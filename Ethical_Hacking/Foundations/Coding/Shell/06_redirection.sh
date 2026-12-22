#!/usr/bin/env bash
set -euo pipefail

tmp_file="$(mktemp)"
trap 'rm -f "$tmp_file"' EXIT

printf 'first line\nsecond line\n' > "$tmp_file"   # stdout to file
printf 'third line\n' >> "$tmp_file"                 # append stdout
printf '%s\n' '--- Read redirected output ---'
cat < "$tmp_file"                                    # file to stdin
printf '%s\n' '--- Count lines ---'
wc -l < "$tmp_file"
printf '%s\n' '--- Send an error message to stderr ---' >&2
