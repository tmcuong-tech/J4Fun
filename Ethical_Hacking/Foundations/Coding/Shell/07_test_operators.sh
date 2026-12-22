#!/usr/bin/env bash
set -u

number=12
text='hello'
optional_file="${1:-/etc/hosts}"

[[ "$number" -gt 10 ]] && printf '%s is greater than 10\n' "$number"
[[ "$text" == 'hello' ]] && printf 'String comparison matched.\n'
if [[ -r "$optional_file" ]]; then
    printf 'Readable file: %s\n' "$optional_file"
else
    printf 'Not a readable file: %s\n' "$optional_file"
fi
