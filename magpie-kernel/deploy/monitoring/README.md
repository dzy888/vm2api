# Magpie slot monitoring

The generated Compose stack exposes only the adapter's scrape endpoint on host loopback at `127.0.0.1:9465`. A host-side Prometheus can scrape it with:

```yaml
scrape_configs:
  - job_name: vm2api-magpie-kernel
    static_configs:
      - targets: [127.0.0.1:9465]
    bearer_token_file: /etc/prometheus/secrets/magpie-metrics-token
```

Load `magpie-slot-alerts.yml` into Prometheus rule files. Import `magpie-slot-dashboard.json` into Grafana and select the Prometheus datasource variable. The dashboard reports slot health, isolation checks, request rate, failed turns, upstream 429s, queue pressure and the egress IP reported by the Magpie container or VM.

The scrape listener serves only authenticated `GET /metrics`. Keep its host binding on loopback. The rules expect generated configuration with startup egress verification enabled.
