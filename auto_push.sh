#!/usr/bin/env bash
# Faz commit e push de tudo o que mudou nesta pasta para o GitHub.
# Corre sozinho pelo timer cp-auto-push; à mão: bash auto_push.sh
set -euo pipefail
cd "$(dirname "$(readlink -f "$0")")"

BRANCH=main
export GIT_TERMINAL_PROMPT=0
export GIT_SSH_COMMAND="ssh -o BatchMode=yes -o ConnectTimeout=15"

# Evita duas execuções ao mesmo tempo
exec 9>"$(git rev-parse --git-dir)/auto_push.lock"
flock -n 9 || { echo "Já está a correr."; exit 0; }

# Não mexe se houver outro branch ou um merge/rebase a meio
if [ "$(git branch --show-current)" != "$BRANCH" ]; then
    echo "Não estás no branch $BRANCH; nada foi enviado." >&2
    exit 1
fi
if [ -e "$(git rev-parse --git-path MERGE_HEAD)" ]; then
    echo "Há um merge por terminar; nada foi enviado." >&2
    exit 1
fi

git add -A
if ! git diff --cached --quiet; then
    total=$(git diff --cached --name-only | wc -l)
    git commit -q -m "Auto: $(date '+%Y-%m-%d %H:%M') ($total ficheiros)"
fi

git fetch -q origin "$BRANCH"
if ! git rebase -q --autostash FETCH_HEAD; then
    git rebase --abort || true
    echo "Conflito com o GitHub: resolve com 'git pull --rebase'." >&2
    exit 1
fi

if [ "$(git rev-parse HEAD)" = "$(git rev-parse FETCH_HEAD)" ]; then
    echo "Nada novo para enviar."
else
    git push -q origin "HEAD:$BRANCH"
    echo "Enviado: $(git log -1 --format='%h %s')"
fi
