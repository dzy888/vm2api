ARG MAGPIE_BASE
ARG MAGPIE_GO_IMAGE=golang:1.25-bookworm
FROM --platform=$BUILDPLATFORM ${MAGPIE_GO_IMAGE} AS adapter
ARG TARGETARCH
WORKDIR /src
COPY magpie-kernel/go.mod magpie-kernel/*.go ./
RUN CGO_ENABLED=0 GOOS=linux GOARCH="$TARGETARCH" go build -trimpath -ldflags="-s -w" -o /out/magpie-kernel .

FROM ${MAGPIE_BASE}
ARG TARGETARCH
ARG CLAUDE_CODE_VERSION=2.1.332
ARG CLAUDE_CODE_BASE=https://downloads.claude.ai/claude-code-releases
USER root
RUN apt-get update \
    && DEBIAN_FRONTEND=noninteractive apt-get install -y --no-install-recommends tzdata iproute2 nginx-light bash jq locales passwd \
    && cp -L /etc/localtime /tmp/localtime \
    && mv -f /tmp/localtime /etc/localtime \
    && cp -L /etc/os-release /tmp/os-release \
    && mv -f /tmp/os-release /etc/os-release \
    && localedef -i en_US -f UTF-8 en_US.UTF-8 \
    && localedef -i zh_CN -f UTF-8 zh_CN.UTF-8 \
    && localedef -i ja_JP -f UTF-8 ja_JP.UTF-8 \
    && groupadd -g 987 dev \
    && useradd -u 10001 -g dev -d /config/home -s /bin/bash dev \
    && touch /etc/timezone /etc/machine-id \
    && mkdir -p /var/lib/dbus \
    && rm -rf /var/lib/apt/lists/*
LABEL org.vm2api.regular-etc-targets="1"
COPY docker/kin-magpie/install-claude-code.sh /usr/local/bin/install-vm2api-claude
RUN /bin/sh /usr/local/bin/install-vm2api-claude
ENV VM2API_CLAUDE_CODE_VERSION=${CLAUDE_CODE_VERSION} \
    DISABLE_AUTOUPDATER=1 DISABLE_TELEMETRY=1 DISABLE_ERROR_REPORTING=1 DO_NOT_TRACK=1
COPY --from=adapter /out/magpie-kernel /usr/local/bin/magpie-kernel
COPY docker/kin-magpie/entrypoint.sh /usr/local/bin/vm2api-magpie
COPY docker/kin-magpie/web-nginx.conf /etc/vm2api-magpie-web.conf
RUN chown -R 10001:987 /config
ENV HOME=/config/home USER=dev LOGNAME=dev SHELL=/bin/bash TERM=xterm-256color LANG=C.UTF-8
USER dev
ENTRYPOINT ["/bin/bash", "/usr/local/bin/vm2api-magpie"]
CMD ["serve", "--web=127.0.0.1:3431"]
