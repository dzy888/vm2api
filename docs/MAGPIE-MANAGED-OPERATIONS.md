# 托管 Magpie 槽运营检查

## 注册与登录

每个账号应有独立的浏览器配置和稳定的 SOCKS5 出口。注册前先确定该账号后续槽位使用的出口、时区和语言，并在注册环境中采用相同设置。注册和登录使用与推理相同的出口。

记录账号来源、出口代理、注册时间和负责人。错开新账号注册与首次使用时间，避免多个账号共享浏览器配置或集中执行相同操作。

槽位创建后先完成出口校准，再执行 Magpie 登录。只有登录 IP 与校准后的推理 IP 相同、账号验证成功且隔离检查通过时，槽位才可调度。更换代理后重新校准并再次验证登录出口。

## 出口分配

托管槽使用独立 SOCKS5 出口。系统会拒绝 HTTP 代理、未授权代理、容量已满的代理以及与其他托管槽重复的测量出口。住宅或移动出口可优先评估，代理供应商、ASN 和网段应分散。

启用前检查槽位的出口 IP、地区、时区、ASN、/24 网段、代理绑定和最近探测时间。不要把共享出口的单次成功探测视为持续可用。持续探测出现 IP 漂移、出口重复或身份检查失败时，先暂停调度，再确认代理和槽位绑定。

## 版本发布与恢复

发布新 Magpie store 版本时保留最近三个版本。清理过程会读取项目 VM 记录，继续保留被槽位引用的 Magpie 和 AgY 版本；无法读取 VM 记录时会跳过清理。新版本通过单槽版本操作切换，重载失败会恢复原版本。

备份包括托管槽密钥、VM 记录、身份文件和 Magpie/AgY 版本清单。二进制文件由本机 store 管理。恢复后系统会校验身份、出口、模型、并发和本机 payload。校验未通过的槽位会保持不可调度，面板返回每个槽位的错误码。

## 用量记录

用量按上游实际返回的模型、输入 token 和输出 token 计价。缺少完整 token 用量时，请求记录会标记 `usage_unavailable`，费用保持未知，不能当作零费用统计。

## Magpie CLI 升级

发布前固定 Magpie CLI 版本，并运行 `npm run test:magpie`、`(cd magpie-kernel && go test -race ./...)` 和 Linux 上的 `node scripts/protocol-baseline/replay-baseline.mjs --verify scripts/protocol-baseline/corpus/standard-baseline.json`。GitHub Actions 的 `workflow_dispatch` full 模式会运行全量单测、KVM dry-run 与协议基线回放。`test:magpie` 包含外部 Magpie manifest 同步兼容用例。CLI 无法报告可解析版本时，托管 worker 会以 `magpie_cli_incompatible` 停止启动。provider 原生限流命令不兼容时会记录 `magpie_provider_limit_skipped`，adapter 的限流仍然生效。
