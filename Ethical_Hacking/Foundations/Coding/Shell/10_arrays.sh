#!/usr/bin/env bash
set -u

fruits=('apple' 'green tea' 'mango')
fruits+=(orange)

printf 'First item: %s\n' "${fruits[0]}"
printf 'Item count: %s\n' "${#fruits[@]}"
printf 'All items:\n'
for fruit in "${fruits[@]}"; do
    printf -- '- %s\n' "$fruit"
done
