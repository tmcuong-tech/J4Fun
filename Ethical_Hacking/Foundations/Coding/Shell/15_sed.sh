#!/usr/bin/env bash
set -euo pipefail

printf 'red\ngreen\nblue\n' |
    sed 's/green/emerald/'

printf '\nFilter lines containing "error" (case-insensitive):\n'
printf 'INFO ready\nERROR unavailable\ninfo done\n' |
    sed -n '/error/Ip'
