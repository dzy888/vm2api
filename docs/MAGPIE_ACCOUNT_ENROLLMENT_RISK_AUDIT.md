# Magpie 内核「造号池」风险审计

审计范围：`magpie-kernel/`（Go 内核 + managed adapter + gateway worker）、`src/lib/**` 中 Magpie 相关 Node 调用链、以及上游 `magpie-upstream/internal/{gateway,gui,access,provider}` 的管理面语义。
审计日期：2026-12-04。

## 0. 术语与判定口径

「造号池」在本项目里有三层含义，风险等级依次递增：

| 层级 | 行为 | 判定 |
| --- | --- | --- |
| L1 | 内核主动向 Magpie 管理面写入配置（provider 代理、gateway key 的 accounts 绑定） | 配置面自动改写，可回滚，但属于「未经操作者确认的自愈」 |
| L2 | 内核把「当前 Magpie 实例里已登录的那个账号」自动固化到槽位（写入 `account.pin`、`gateway key.accounts`、VM 记录 `magpie_account`） | **这就是造号池**：一个没配账号的槽位被自动"长出"一个账号，并进入可调度序列 |
| L3 | 每个槽位 / 每次重置都自动绑定一个新账号，从而在无人操作下积累账号池 | 规模化的造号池 |

内核里真正能触发 L2/L3 的唯一开关是 `allowEnrollment`（`managed.go`）。它的实参只有两种来源，全部来自 HTTP 方法：

```go
// magpie-kernel/managed.go:161
identity, err := kernel.verifyManagedAccount(r.Context(), id, r.Method == http.MethodGet)
```

即 **GET → allowEnrollment=true；POST → false**。除 `/internal/magpie/quotas` 显式写死 `false`（managed.go:149）外，没有任何配置项、没有环境变量、没有面板开关可以关掉这条规则。这是本审计最重要的结构性结论。

---

## 1. 已封闭项（确认不可触发）

逐项核对后，以下路径当前**不会**造号：

1. **推理热路径**（`POST /internal/v1/messages`）— `allowEnrollment=false`，`managed.go:160` 的条件命中后传入 Method=="GET" 为 false。即使 gateway key 的 accounts 为空，`checkManagedAccount` 走到 `managed.go:498` 也会因为 `allowEnrollment` 为 false 而直接返回 `gateway key account binding has drifted`，不会写 pin、不会写 key 绑定。
2. **配额轮询**（`/internal/magpie/quotas`）— 显式 `false`（`managed.go:149`）。
3. **`loadConfig` 阶段** — 只做静态校验（`kernel.go:445-537`），其中 `accounts` map 与 `duplicate account` 检查仅在同一次加载的 slot 之间查重，不触达管理面。
4. **`create`（external 模式）** — `magpie-slots-service.mjs:66` 强制 `account is required`；`assertAccountAvailable` 在写 manifest 前就做全局查重（同 manifest、同 VM、同 Gemini 账号三方）。空账号进不来。
5. **`create`（managed 模式）** — `account` 允许为空（`magpie-slots-service.mjs:293-296` 只在 `mode === 'external'` 时强制），但空账号不进入 `assertAccountAvailable`，且 `createManaged` 之后必须先走 `login` 动作 + `probeManagedMagpieEgress` 才会写 `magpie_account_verified`（`server.mjs:2426-2476`）。这个动作是人工在面板上点出来的，不属于自动造号。
6. **`assertAccountAvailable` → `listAccounts()`** — 只读，`server.mjs:2532`。
7. **`reconcile()` 定时器（60s）** — 只比对 manifest / kernel inventory / VM 记录三者一致性，`drift` 时**关闭** `schedulable`，不写账号字段（`magpie-slots-service.mjs:567-597`）。
8. **`discover()`** — 只把 kernel 已存在的 slot 导入 VM 记录，`providerOf` + `modelMatches` + `record.account` 三者齐备才导入（`magpie-slots-service.mjs:261`）。不会凭空造。
9. **`gateway_worker.go` 的 `configureGateway`** — 只创建/轮换 `vm2api-admin`、`vm2api-slot` 两个 key 并设 `mcp none`、`models`、`admin local`；**不调用 `accounts-key`**，不碰 provider 账号（`gateway_worker.go:428-489`）。managed 与 gateway-worker 两条启动路径都在 `newKernel` 之后挂 `kernel.managed`（`gateway_worker.go:653`、`managed.go:215`），enrollment 逻辑一致。
10. **调度资格门禁** — `evaluateSlotGate` 对 managed 槽要求 `magpie_account_verified === true` 且 `magpie_login_egress_verified !== false` 且 `magpie_egress_ready`（`schedule-eligibility.mjs:158-161`）。即使某条路径偷偷写了账号，没走 login+egress 也进不了号池。

---

## 2. 仍开放的造号池风险点

按实际可利用性排序。全部集中在「GET 请求被当成自愈探针」这一条设计上。

### R1（高）看门狗 20s 一次 GET /internal/health → 自动绑定 pin

- 触发链：`kernel-watchdog.mjs:276-291` → `health({vmId, vm, homeDir})` → `rustKernelHealth` → `workerHealth` → `GET /internal/health` → `managed.go:160`（`r.URL.Path == "/internal/health"` 恒真）→ `verifyManagedAccount(ctx, id, true)`。
- 条件：托管槽 `status === 'running'`、`magpie_egress_ready`、非 `magpie_auth_failed`、`checkPinnedMagpieProxy` 通过。**不要求 `magpie_account_verified`**。
- 默认周期 20s（`DEFAULT_KERNEL_WATCHDOG.interval_sec = 20`）。
- 后果：只要容器里 Magpie Web 端登录了某个账号、而 `account.pin` 文件不存在（首次启动、`delete` 后重建 stateDir、或 pin 被清），**20 秒内**内核就会自己把这个账号写进 `account.pin`，并调用 `accounts-key` 把 gateway key 绑到 `<backend>/<email>`。
- 这条路径的特殊危险：它发生在**运维没做任何操作**的情况下。操作者以为槽位是「未绑定」状态，实际已经被自动绑定，且这层绑定会通过 `health.account_pin` 回传给 `recordManagedMagpieVerification`（`kernel-watchdog.mjs:288`），把 `magpie_account_verified` 置真——同时绕开了 login 动作里的 `findManagedMagpieAccountOwner` 跨槽查重（`server.mjs:2454`）。
- 结论：**这是当前最现实的造号池路径**，且是唯一一条能绕过跨槽账号占用检查的。

### R2（高）同一 GET 语义扩散到所有「探测」入口

`allowEnrollment` 只看 HTTP 方法，因此凡是 GET 打 `/internal/health` 的地方都是 enrollment 入口。已确认的调用点：

| 调用点 | 路径 | 方法 | enrollment |
| --- | --- | --- | --- |
| `magpie-slots-service.mjs:666`（`action('probe')`） | `/internal/health?slot=` | GET | **开** |
| `magpie-slots-service.mjs:393`（external create 后探测） | `/internal/health?slot=` | GET | 开（external 不挂 managed，实际无效） |
| `magpie-slots-service.mjs:635`（`action('enable')` 的 pending_enable 复检） | `/internal/health?slot=` | GET | 开 |
| `magpie-managed.mjs:663`（`waitManagedMagpie`，每次 reload/start 后轮询） | `/internal/health?gateway=1&slot=` | GET | **开**，且 `managed.go:156` 分支直接透传给 `kernel.ServeHTTP`，**跳过 verifyManagedAccount**——即 `?gateway=1` 反而更安全 |
| `panel-routes.mjs:7620`（面板「探测」按钮） | `/internal/health` | GET | 开 |
| `kernel-router.mjs:278`（推理前置健康检查） | `/internal/health` | GET | 开 |
| `panel-live-credentials.mjs:111`（面板凭据展示） | `/internal/health` | GET | 开 |
| `fleet-update.mjs:97`（fleet 更新前后观测） | `/internal/health` | GET | 开 |

其中 `magpie-managed.mjs:663` 用的 `?gateway=1` 走的是 `managed.go:156` 分支，**不触发** enrollment；其余全部触发。这说明代码里已经存在正确写法，只是没有统一。

`reloadManagedMagpie`（`magpie-managed.mjs:677`）在版本切换、并发变更、热加载、login 成功后的 reload 都会走 `waitManagedMagpie`，而它带 `gateway=1`，所以 reload 路径安全。但 `action('probe')` 和面板探测按钮不安全。

### R3（中）`?gateway=1` 分支不校验账号，返回的 `account_pin` 为空

- `managed.go:156-158`：带 `gateway=1` 时直接 `kernel.ServeHTTP`，`/internal/health` 里的 `identity := managedIdentityFromContext(r.Context())` 取不到值（context 未注入），于是 `account_pin` 恒为空串。
- 后果：`waitManagedMagpie` 拿到 `health.account_pin === ""`，`recordManagedMagpieVerification(...{pin: ""})` 在 `vm-registry.mjs:767` 因 `!validPin` 直接 return false——即**reload 后不会刷新账号验证状态**。这本身不造号，但会让「账号已验证」状态长期停留在旧值，掩盖 R1 造成的绑定漂移。

### R4（中）enrollment 与「账号唯一性」检查的顺序倒置

- `checkManagedAccount` 里，enrollment 写 `accounts-key`（`managed.go:498-508`）发生在 **任何跨槽查重之前**。跨槽查重只存在于 `login` 动作（`server.mjs:2454` `findManagedMagpieAccountOwner`）和 external `create`（`server.mjs:2532` `listAccounts`）。
- 后果：GET 触发的自动绑定完全不查「这个邮箱是否已被别的槽占用」。两个槽位如果都登了同一个 Magpie 账号（例如共享 store / 同一个 Web 实例），R1 会让它们同时绑定到同一邮箱，且都通过 `account_pin` 回写。`evaluateSlotGate` 只校验 `magpie_account_verified`，不校验唯一性，两个槽都会进号池。

### R5（中）`reset {mode:'traits'}` 清掉 pin，但保留账号，下一次 GET 立即重绑

- `recreateVmFiles` → `wipeSlotHome`（`vm-recreate.mjs:80-95`）在 `mode==='traits'` 时 `rm -rf vms/<id>`，**`run/adapter/account.pin` 随之消失**。
- 但 `buildRecreatedVmRecord`（`vm-recreate.mjs:330-360`）把 `magpie_account`、`magpie_slot`、`magpie_model`、`email`、`account_uuid` 全部从 `prev` 拷贝过来，只把 `magpie_account_verified` 置 false、删掉 `magpie_account_pin`。
- 后果：重置语义上应视为「换一台新设备重新登录」，但实际是 **同一个账号被原样带着走**，且新 stateDir 里没有 pin，于是 R1 的健康探测会立刻把它重新绑定。`traits` 重置因此不产生新账号——它只是把旧账号重新"造"一遍。这既是隔离语义漏洞，也是账号池单调不减的原因。

### R6（低-中）`account.pin` 无失效跟随

- `checkManagedAccount` 在 `identity.Pin != enrolledPin` 时覆盖写 pin（`managed.go:512-516`），但**从不删除**。当 Magpie 侧账号被登出/切换后：
  - `activeAccounts` 变空 → `managed.go:377` 返回 `sign in to the Magpie account, then probe the slot`，此时 pin 文件仍留着旧值；
  - 操作者手动登录新账号后，`enrolledPin != ""` 会让 `managed.go:423` 的代理自动修复被拒绝（`managed Magpie account proxy is not explicitly direct`），`managed.go:498` 的自动绑定也被拒绝——**旧 pin 会一直卡住新账号的绑定**，逼操作者删 stateDir，而删 stateDir 又回到 R5 的路径。
- 这是「反向」风险：不是多造号，而是制造一次「删目录 + 重探」的运维动作，而该动作恰好会触发 R1。

### R7（低）external 模式 `syncLegacy` 的账号查重只看 VM 记录，不看 kernel 实际登录

- `magpie-slots-service.mjs:502-507` 用 `vm.magpie_account` 与 `nativeAccounts` 判重，但 `syncLegacy` 允许直接写 manifest（`magpie-slots-service.mjs:515`）而不经过 `assertAccountAvailable`。
- 后果：调用方只要在 `slots[].account` 里填一个「kernel 里确实登录着、但 VM 记录里没占用」的邮箱，就能通过校验；随后 `reloadKernel` 后 external 槽以该账号进入 `registered`。这不算自动造号，但属于**绕过唯一性检查的人工造号通道**。

### R8（低）`verifyIsolatedSlot` 与 `checkManagedAccount` 使用不同的账号判据

- `kernel.go:743-749`：`ok := providerFound && pinned && len(accounts) == 1`，其中 `pinned` 用 `slot.Account`（来自 kernel.json 静态配置）。
- `managed.go:387`：`slot.Account != "" && !strings.EqualFold(slot.Account, email)`。
- 托管槽的 `slot.Account` 来自 `panel-routes.mjs:2957`，创建时可为 `null`。此时 `verifyIsolatedSlot` 的 `pinned` 为 false → `isolation_ok=false` → `legal` 槽位在 `strict_isolation` 下被 `kernel.go:1018-1024` 拒服务。
- 不直接造号，但会让操作者为了「让隔离通过」去补 `slot.Account`，而补的动作是 `repair`/`syncLegacy`——R7 的入口。

---

## 3. 建议的最小修复集

按「改一处、消一类」排序。

### F1 把 enrollment 从 HTTP 方法上摘下来（根因）

`managed.go:161` 改为显式白名单，只有 panel `login` 动作对应的端点才允许 enrollment：

```go
// managed.go
enrollAllowed := r.Method == http.MethodPost && r.URL.Path == "/internal/v1/account/enroll"
identity, err := kernel.verifyManagedAccount(r.Context(), id, enrollAllowed)
```

并把 `server.mjs` 的 login 流程改为 `POST /internal/v1/account/enroll`（走 `magpie-managed.mjs` 的 `request()`），其余 GET `/internal/health` 一律 `allowEnrollment=false`。这一改直接关闭 R1、R2、R5 的自动触发面。

若不想新增端点，最小改动是：`allowEnrollment := r.URL.Query().Get("enroll") == "1" && r.Method == http.MethodPost`。

### F2 健康探测统一带 `gateway=1`（且补 identity）

`kernel-watchdog.mjs:285`、`panel-routes.mjs:7620`、`panel-live-credentials.mjs:111`、`fleet-update.mjs:97`、`kernel-router.mjs:278` 全部改为 `?gateway=1&slot=<id>`。同时在 `managed.go:156` 分支里先做一次只读 `verifyManagedAccount(ctx, id, false)` 并把 identity 注入 context，修掉 R3 的 `account_pin` 为空。

### F3 跨槽唯一性检查前置到内核

在 `checkManagedAccount` 完成 `activeAccounts` 归一之后、写 `accounts-key` 之前，把「该 email 是否已被其它 slot 的 `account.pin` / gateway key 占用」通过一次只读 `/v1/magpie/admin/gateway-keys` 比对完成；命中即返回 `duplicate_magpie_account` 而不是绑定。关闭 R4。

### F4 `traits` 重置清空 `magpie_account*`

`vm-recreate.mjs:330-360`：`mode !== 'keep'` 时不要拷贝 `magpie_account` / `email` / `account_uuid` / `magpie_account_pin`，只保留 `magpie_slot` / `magpie_backend` / `magpie_model`。真正让 traits 重置等价于「新设备 + 重新登录」。关闭 R5 的语义漏洞。

### F5 pin 失效跟随

`checkManagedAccount` 在 `len(activeAccounts)==0` 或 `slot.Account != email` 的分支里，若 `enrolledPin != ""`，删除 `a.pinPath` 并返回「需重新登录」。避免旧 pin 卡死新账号。关闭 R6。

### F6 `syncLegacy` 走 `assertAccountAvailable`

`magpie-slots-service.mjs:504` 循环里补一次 `await assertAccountAvailable(slot.account, slot.id)`（它已包含 manifest + VM + Gemini 三方查重）。关闭 R7。

### F7 `verifyIsolatedSlot` 对空 `slot.Account` 的判据

`kernel.go:743` 在 `slot.Account == ""` 时改为「`len(accounts)==1` 即视为 pinned」，与 `managed.go:387` 的「空 account 不校验邮箱」保持一致。避免为过隔离而补配置。关闭 R8。

---

## 4. 一句话结论

内核把 `GET /internal/health` 当作「允许自动绑定账号」的信号，而看门狗、面板探测、推理前置检查、fleet 观测全部用 GET 打这个端点——**每 20 秒就有一次自动造号机会**；`traits` 重置清 pin 不清账号，让同一个账号被反复"重造"；跨槽唯一性只在 login 动作里检查，自动绑定路径完全绕开。修 F1 + F2 可关闭绝大部分面，F3–F7 是收尾。
