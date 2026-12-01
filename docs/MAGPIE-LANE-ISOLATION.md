# Magpie 槽位完全隔离方案（一槽一 Magpie 一 CLI 一账号）

状态：P0、P1、P2、P3 槽位隔离、故障转移与监控已实施；宿主多 socket 为可选项
范围：`magpie-kernel`、部署模板、配置校验
目标：一个槽位独占一台 Magpie、一个 CLI 运行环境、一个账号、一个出口；任一槽位出问题不牵连任何其它槽位

## 1. 硬约束

本方案按“完全隔离”执行，下面几条是硬约束，不做可选降级：

1. **一槽一 Magpie 实例**。每槽独立容器或独立 VM，不共用 Magpie 进程、配置卷、HOME。
2. **一槽一 CLI**。agy 或 Claude Code 由该槽位的容器/VM 自己决定并登录，不跨槽复用。
3. **一槽一账号**。该 Magpie 里只签入一个账号，槽位固定 pin 它。
4. **一槽一出口**。每槽独立代理，或 VM 独立公网 IP。同宿主多容器必须各自绑代理。
5. **一槽一 gateway key**，key 的 `Accounts` 只放该槽位账号。
6. **槽位 ID 就是隔离域 ID**。配置以槽位 ID 为键，不存在“车道”这层间接；一个槽位只能对应一个 Magpie，天然一对一。
7. **Magpie 路由不再使用动态槽位**。动态槽位没有独占实例，会破坏隔离；未配置的槽位直接 `404`。

## 2. 架构

```
公开 API
  └─ vm2api 调度器：选槽位；槽位被限/挂掉时换到另一个槽位
       └─ 宿主（单 socket、单内部 token，无改动）
            └─ magpie-kernel：按槽位 ID 查配置，直连该槽位的 Magpie
                 ├─ slot-1 → Magpie-1 (agy)  → 代理 1 / IP 1 → 账号 1
                 ├─ slot-2 → Magpie-2 (agy)  → 代理 2 / IP 2 → 账号 2
                 └─ slot-3 → Magpie-3 (claude)→ 代理 3 / IP 3 → 账号 3
```

槽位之间唯一的耦合是调度器：槽位 A 的账号休息时，这一轮可以转移到槽位 B（另一台 Magpie、另一个账号、另一个 IP）。这是可用性手段，不破坏隔离——每次转移都落到一个完整独立的隔离域。

仍然是共享项，且可以接受：内核进程、Unix socket、内部 token、宿主进程、vm2api 调度。内核无状态（只有限流计数），崩溃重启不丢账号数据；如需连内核也隔离，见 P3。

## 3. 配置模型

配置顶层不再有 `magpie_base_url`/`magpie_api_key_file`/`default_lane`。每个槽位自带完整定义：

```json
{
  "socket": "/run/vm2api-magpie/kernel.sock",
  "internal_token_file": "/run/secrets/internal-token",
  "first_byte_timeout_seconds": 90,
  "stream_idle_timeout_seconds": 120,
  "default_max_concurrency": 2,
  "default_max_rpm": 30,
  "default_queue_limit": 2,
  "default_min_interval_ms": 250,
  "slots": {
    "slot-1": {
      "base_url": "http://magpie-slot-1:3425",
      "api_key_file": "/run/secrets/slot-1-key",
      "backend": "agy-cli",
      "model": "agy-cli/gemini-4-flash",
      "account": "a1@example.test",
      "max_concurrency": 2,
      "max_rpm": 30,
      "min_interval_ms": 250
    },
    "slot-2": {
      "base_url": "http://magpie-slot-2:3425",
      "api_key_file": "/run/secrets/slot-2-key",
      "backend": "claude",
      "model": "claude/claude-sonnet-5-5",
      "account": "b1@example.test"
    }
  }
}
```

槽位字段：

| 字段 | 必填 | 说明 |
| --- | --- | --- |
| `base_url` | 是 | 该槽位 Magpie 的私网地址，http(s)，无内嵌凭证 |
| `api_key_file` | 是 | 该槽位专属 key 文件，绝对路径 |
| `backend` | 是 | `agy-cli` 或 `claude`，由该容器的 CLI 决定 |
| `model` | 是 | 该后端下的完整路由模型 |
| `account` | 是 | 该槽位唯一账号，固定下发 `X-Magpie-Account` |
| `max_concurrency` / `max_rpm` / `queue_wait_seconds` / `min_interval_ms` | 否 | 槽位级覆盖 |

### 3.1 启动校验（全部为致命错误）

- 槽位 ID 合法、`backend`/`model` 命名空间匹配。
- `account` 非空且合法；**跨槽位重复的 `account` 报错**。
- **跨槽位重复的 `base_url` 报错**（两台槽位指向同一 Magpie 说明没隔离）。
- **跨槽位重复的 `api_key_file` 报错**（key 必须一槽一把）。
- 缺失或为 `null` 的 `slots`、槽位 backend/model 不匹配、账号/URL/key 路径重复、key 不可读时启动失败。显式 `slots: {}` 允许启动空内核，并用于删除最后一个外部槽；管理接口仍保留。
- 运行期收到未配置槽位 → `404 magpie_slot_not_configured`。
- 每槽 key 文件必须绝对路径、存在、非空；由独立容器秘密卷提供。

### 3.2 限流与冷却

- 作用域固定为 `slot:<id>`。每槽默认 2 并发、30 RPM、2 个等待、30 秒等待上限、250 ms 最小间隔（单账号 2 并发偏保守，可按号调整）。
- 429 + `Retry-After` 直接让该槽位进入 rest；等待超预算回 `429 magpie_account_resting`，随后由调度器转移到其它槽位。
- 因为一槽一号，rest 没有“同 key 其它账号”需要考虑，冷却语义干净。

## 4. 隔离矩阵

| 维度 | 落实 |
| --- | --- |
| Magpie 进程 / 配置卷 / HOME | 每槽独立容器或 VM，独立卷与登录 |
| CLI 与版本 | 每槽容器内固定镜像 digest；升级分批 |
| 出口 IP | 托管 Claude 启动时从容器内实测并对照绑定的 SOCKS5，同出口 IP 告警。外部 VM 可报告独立公网 IP。 |
| gateway key | 每槽独立 key，Magpie key `Accounts` 只含该账号 |
| 账号 | 每槽唯一，配置与 Magpie 双侧一致，pin 固定 |
| 并发 / RPM / 冷却 | 每槽独立作用域 |
| 健康 | 每槽独立探活与状态，槽位挂只影响自己 |
| 指标 / 日志 | `slot` 标签与字段；容器日志独立 |
| 资源 | 每容器独立 `mem_limit`/`cpus`，独立重启 |

## 5. 代码改动

### 5.1 `magpie-kernel/kernel.go`

- `Config` 删除 `MagpieBaseURL`、`MagpieAPIKeyFile`、`MagpieAPIKeyFiles`、`DefaultLane`、`AllowDynamicSlots`、`DefaultAllowedBackends`。
- `Slot` 增加 `BaseURL`、`APIKeyFile`、`Account`；保留 `Backend`、`Model`、限额覆盖；删除 `MagpieAccount`、`MagpieKeyID`、`AllowedBackends`（默认单后端）。
- 槽位查找改为按 `x-craggemini-account` 精确匹配；未命中 404。
- 每请求：解析 `slot` → 校验 → 用该槽 `base_url` 与 key → 下发 `X-Magpie-Account` + `X-Magpie-Session`。
- 限流键改 `slot:<id>`。
- 健康改为逐槽探活（`/v1/models`，10 秒缓存，并发）；`/internal/health` 汇总 + `?slot=` 明细，`magpie_kernel_slot_up{slot}`。
- 槽级指标：`magpie_kernel_slot_requests_total`、`magpie_kernel_slot_inflight`、`magpie_kernel_slot_turns_total`、`magpie_kernel_slot_up`、`magpie_kernel_slot_upstream_responses_total`、`magpie_kernel_slot_queue_full_total`、`magpie_kernel_slot_queue_timeouts_total`、`magpie_kernel_slot_rest_rejections_total`、`magpie_kernel_slot_config_invalid_total`、`magpie_kernel_slot_isolation_rejected_total`、`magpie_kernel_slot_egress_check`、`magpie_kernel_slot_egress_ip_info`、`magpie_kernel_slot_isolation_ok`。
- 错误码：`magpie_slot_not_configured`(404)、`magpie_slot_unavailable`(503)、`magpie_slot_key_unavailable`(503)、`magpie_slot_config_invalid`(500)、`magpie_slot_isolation_failed`(503)、`magpie_protocol_mismatch`(400)。
- 协议跟随导入的账号类型，且端到端不转换：
  - Claude Code OAuth（`backend: claude`）走 Anthropic Messages：请求体含 `messages` 时投递 Magpie `/v1/messages`，认证 `Authorization: Bearer <槽 key>`，流以 `message_stop` 结束，提前结束回 `magpie_stream_incomplete`。Anthropic 请求打到非 `claude` 槽返回 400 `magpie_protocol_mismatch`。
  - Gemini OAuth（`backend: agy-cli`）走 Gemini API：请求体含 `contents` 时投递 `/v1beta/models/<model>:generateContent`（流式加 `alt=sse`）。
  - Gemini body 仍可用于 `claude` 槽（兼容现有 Gemini 车道），迁移期不中断；Claude 账号应改由 `/v1/messages` 调用。
- vm2api 侧：Magpie 槽位在 `runtime.kernel_socket` 和 `runtime.worker_socket` 都指向内核 socket，`runtime.worker_token_file` 指向内部 token，并在槽记录上带 `magpie_slot`；Rust hop 与 `go-worker-client` 会下发 `x-craggemini-account`，内核据此选槽。
- 面板同步按 `runtime.kernel_socket` 分组，POST 清单是该内核的完整 Claude 槽集合；空清单必须显式带 `replace: true`。不同 kernel socket 的同步互不停用，已移除槽须重新同步后才能重新调度。
- 同账号跨 kernel socket 重复登记默认返回 409；仅传 `strict_accounts: false` 才会以 warning 放行。原生 Claude 槽即使处于 stopped 状态，仍视为已占用账号且始终拒绝重复；请先移除或禁用该原生槽，再把同一账号登记到 Magpie。部署清单仍应保持账号全局唯一。
- `/internal/health?slot=` 检查的是 Magpie `/v1/models` 可达性，不证明 CLI 账号仍登录。账号登出时该端点可能继续返回 200；真实推理遇到 401 后，vm2api 按槽冷却 60 秒、5 分钟、30 分钟递增，验证成功或管理员清除冷却会重置退避。
- Claude 上游返回的 `anthropic-ratelimit-*` 响应头会透传并写入 vm2api 的窗口准入；没有可用头时，页面把额度显示为“未知”。队列等待超时会对对应槽短暂冷却 10 秒。
- Magpie 内核只解码 `request_id`、`stream`、`body` 和 `headers`，不实现 cli-node 的顶层 `prompt_spec` 编译，也不读取顶层 `cache_ttl`。因此 Magpie 槽不会应用 vm2api 的 `official`、`official_full`、`zero`、`custom` persona、环境注入段或缓存 TTL；请求 body 中已有的 system 文本仍会转发，其余提示词行为由 Magpie CLI/provider 默认值决定。当前不能视为与原生 cli-node persona/缓存行为等价。
- `verify_isolated_slots` + 每槽 `admin_key_file`、`gateway_key_id`：启动时及每 3 分钟确认 provider 只启用固定账号、该 gateway key 的 Accounts 白名单只含该 provider 的一个启用账号（Magpie 存的是稳定 id，不是邮箱），且 provider/账号代理与槽位出口一致。明确不匹配与管理接口不可达分别计数。
- `strict_isolation` 开启后有默认 10 分钟首启宽限；确认账号/key/proxy 不匹配连续两次后拒绝该槽新请求。管理 API 不可达默认只告警，可用 `strict_isolation_fail_on_unavailable` 选择 fail closed。失败后 30 秒复检并指数退避，最长 5 分钟；校验恢复自动放行。可用 manifest 的 `isolation_startup_grace_seconds`、`isolation_retry_initial_seconds`、`isolation_retry_max_seconds` 调整。
- 出口可由内核经代理检查，或由 Magpie 容器/VM 自己报告实际公网 IP。VM 的独立公网出口可将槽位 proxy 设为 `direct`，systemd 启动时及每 2 分钟的 timer 会通过 WireGuard 上报该 VM 实测 IP；仍需每槽独立 egress reporter token。读数 10 分钟内有效，停止上报会转为 `egress_check=0`；重复出口 IP 会告警。reporter 需要非空 `metrics_addr`。
- 面板仅编辑后端和模型；账号 pin、gateway key ID 只以内核槽位配置为准。旧 slot preferences 中的这两项会被忽略，PATCH 尝试写入会返回 400。
- 后端/模型偏好与内核配置不一致按 500 失败关闭；Key 文件每请求重读，可热轮换。
- 账号配置漂移会先将该 vm2api 环境标为不可调度，再对本轮请求故障转移；5 分钟后自动清除停用并重试，失败会重新进入冷却。
- 生成器重跑保留 `internal-token`、metrics token 与已生成 web key，`--rotate-secrets` 才轮换。
- 每槽上游状态码、队列拒绝和出口校验作为 Prometheus 指标暴露；生成 Compose 默认将 scrape 端口绑定到宿主机回环地址，VM 模式绑定内核的 WireGuard IPv4。
- Prometheus scrape endpoint 要求独立 bearer token；egress reporter 使用每槽独立 token，共用该端口。

### 5.2 `magpie-kernel/main.go`

- `-healthcheck` 只做适配器存活探活；`-healthcheck-slots` 才并发探所有槽位。单槽故障用槽级告警，不把整个容器判死。后台每 20 秒刷新槽健康、每 3 分钟刷新隔离与出口，不依赖抓取或健康检查触发。

### 5.3 配置与部署模板

- `config.example.json` 改为两槽示例。
- 新增 `magpie-kernel/scripts/generate-magpie-slots.mjs`：从 manifest（槽位 ID、backend、model、账号、key、代理）生成 `config.json`、`secrets/`、socket 目录、独立 Compose 网络/卷/服务，并在生成阶段校验账号、地址、key 和代理唯一性。
- 生成的 `docker-compose.slots.yml` 为每槽启动独立 Magpie 服务、配置卷、代理环境和桥接网络；内核分别接入每个网络，Magpie 容器之间不共享网络。示例 manifest 位于 `magpie-kernel/slots.manifest.example.json`。
- 新增 `magpie-kernel/deploy/slot/` VM 模板：每 VM 独立 `magpie` 用户/HOME、WireGuard 对端配置和单个 `magpie.service`。该服务以 `magpie serve --web` 同时提供网关与管理页，启动前通过该 VM 的代理检查出口连通性。

### 5.4 宿主 `gemini-host.py`

- 无需改动：仍用 `x-craggemini-account` = 槽位 ID、路径 `/accounts/<slot>/messages`，内核按槽位路由。
- 若要更早报错，可加“内核已配置槽位”预热缓存，属 P2 优化。

### 5.5 调度器 `scheduler.mjs`

- Claude Code 槽从 VM 列表的“创建 Magpie 槽”入口登记；Gemini 环境在新建表单选择 `Magpie / agy CLI` 或 `Magpie / Claude Code` 并指定模型。Gemini 环境 ID 必须作为 Magpie kernel manifest 的 slot ID，backend/model 也要一致，再开启调度。

- 保持 Magpie 槽位不要求 Google 授权/代理，且跨槽位故障转移：
  `magpie_slot_unavailable`、`magpie_slot_key_unavailable`、`magpie_queue_full`、`magpie_queue_timeout`、`magpie_account_resting`、`magpie_unavailable` 进入 `FAILOVER_ERRORS`。
- 转移前按目标槽位是否支持该模型过滤，回归测试覆盖不兼容槽位排除。
- 不把环境标成不可调度（除配置漂移）；`excludedNodeKeys` 防止回跳同一槽位。冷却只存在于调度器进程内存，不写槽位偏好。
- `magpie_queue_full` / `magpie_account_resting` 的 Retry-After 不超过 5 秒时，先在同槽重试一次；队列等待超时触发 10 秒槽冷却；其他持续错误触发 60 秒起步、最长 5 分钟的槽级内存冷却，成功请求解除。冷却过期后计数归 1，孤立的一次失败重新从 60 秒起算。
- 全部槽位都在冷却时，仍从冷却槽里挑一个探测（`cooldown_fallback`），而不是整池直接 429。只有确实没有任何可用槽位时才 `429 gemini_pool_overloaded`（Retry-After 5）。

### 5.6 测试

- 配置：缺账号、重复账号、重复 base_url、重复 key 文件、跨槽重复全部报错。
- 路由：两假 Magpie，断言请求只到自己的 URL、只带自己的 key/账号、互不串。
- 限流：两槽同并发互不影响；一槽 rest 另一槽照常。
- 健康：一槽挂，`/internal/health` 标记该槽不可用，其它槽 `up`。
- 故障转移：一槽 429，短 Retry-After 先同槽重试一次，再落到另一槽；持续错误进入短冷却，全冷却时仍探测一个冷却槽。
- Key 故障：`magpie_slot_key_unavailable` 转移到兼容槽，失败只作用于当前请求。
- 模型不匹配的槽位不能作为转移目标。
- 未配置槽位 404。
- Compose 与生成脚本校验。

## 6. 迁移

1. 先升级内核到“按槽位配置”版本，同时保留一段兼容期：有顶层旧字段且无 `slots` 时合成单槽（仅限过渡）。
2. 用生成脚本为现有环境生成每槽配置、key、容器/VM；逐槽验证出口、登录、限额。
3. 逐槽切流；全部切完后关闭动态槽位。
4. 回滚：保留旧配置文件和 VM 到稳定期结束。

## 7. 阶段与验收

| 阶段 | 内容 | 验收 |
| --- | --- | --- |
| P0 | 内核按槽路由、唯一性校验、槽级限流/健康/指标/错误码 | 两假 Magpie 不串；重复账号/地址/key 被拒；未配置槽 404；旧配置过渡可用 |
| P1 | 生成脚本 + Compose 多实例模板 | 一条命令生成 N 槽；Magpie 网络隔离；每槽配置唯一代理端点 |
| P2 | VM 模板、出口校验、Magpie 侧账号集合核验 | 每 VM 一槽一账号；账号集合不一致有告警；重复出口 IP 有告警 |
| P3 | 调度器转移测试、Prometheus 告警与 Grafana 面板、（可选）宿主多 socket | 单槽故障只影响当前请求；失败不触发账号级冷却；重复出口和单槽异常可告警 |

## 8. 风险与缓解

| 风险 | 缓解 |
| --- | --- |
| 实例多、运维重 | 生成脚本、统一镜像 digest、manifest 单一事实源 |
| 容器同 IP | 托管槽记录实测 IP 并标记同项目的重复出口，容器仍需独占 SOCKS5。 |
| 新 IP 触发验证 | 预热轮、低价值号先接 |
| 配置漂移（槽位与 Magpie 账号不一致） | 启动核验账号集合；面板显示不一致 |
| 一槽一号后 Magpie 内部轮换失效 | 跨槽故障转移承担可用性；rest 语义按槽冷却 |
| 槽位挂掉没有可用目标 | 槽位数 ≥ 并发上限；调度器按模型过滤后仍有候选；不足时明确 429 |
| 内核成为单点 | 无状态可多副本；多副本时限流下沉到各槽 Magpie key 限额 |

### 8.1 DNS 泄漏

推理路径不本地解析厂商域名：内核探活用 Go transport（`socks5` 等同 `socks5h`），Magpie 的 SOCKS 桥把目标域名原样交给代理解析，HTTP(S) 代理走 CONNECT 带域名，生成器把 curl reporter 统一为 `socks5h`。仍会本地解析的是**代理主机名本身**，以及 `direct` VM 模式下的目标域名。

缓解：

- 生成器要求代理 URL 用 IPv4 字面量，或提供 IPv4 `proxy_ip` 并注入 Magpie/内核容器 `/etc/hosts` 固定映射；IPv6 代理端点会被拒绝（容器与 VM unit 都只有 IPv4 路由）；
- SOCKS 代理保持 `socks5h`（`socks5://` 会让 curl 本地解析）；
- Compose 容器与网络显式禁用 IPv6；VM systemd 限制到 IPv4/Unix sockets。这只挡住 QUIC 的 IPv6 一半，IPv4 的 UDP/443 仍须由 VM/宿主防火墙封锁；
- `direct` VM 若要求 DNS 隐私，把 resolver 指向经同一路径可达的解析器；
- 不要给厂商域名配 `NO_PROXY` 或解析到私网的 split-DNS（Magpie 对 LAN 目标会绕过代理）。
- 可用 `https://edns.ip-api.com/json` 之类解析器回显端点经代理做自检，对比 `magpie_kernel_slot_egress_ip_info` 的出口 IP。

## 9. 非目标

- 不实现自动建号、自动登录、自动绑代理。
- 不实现一槽多账号或槽内轮换。
- 不实现宿主多 socket 轮询（P3 可选）。
- 不改公开 API 与计费。

## 10. 一句话

槽位 ID 就是隔离域：一槽一容器/VM、一 Magpie、一 CLI、一账号、一代理、一 key；内核只多一张“槽位 → 地址”表，可用性靠调度器换槽，不靠共享账号。
