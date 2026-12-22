#!/usr/bin/env bash
set -u

greet() {
    local name="${1:-friend}"
    printf 'Hello, %s!\n' "$name"
}

add() {
    local left="$1" right="$2"
    printf '%s\n' "$((left + right))"
}

greet "${1:-learner}"
printf '3 + 4 = %s\n' "$(add 3 4)"
