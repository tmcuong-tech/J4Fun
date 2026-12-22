#!/usr/bin/env bash
set -u

check_value() {
    [[ "$1" =~ ^[0-9]+$ ]]
}

value="${1:-42}"
if check_value "$value"; then
    status=$?
    printf 'Valid whole number: %s (function status %s)\n' "$value" "$status"
else
    status=$?
    printf 'Invalid whole number: %s (function status %s)\n' "$value" "$status"
fi

# Returning zero conventionally means success; nonzero means failure.
exit "$status"
