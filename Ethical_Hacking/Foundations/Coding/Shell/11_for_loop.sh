#!/usr/bin/env bash
set -u

printf 'Count from 1 to 5:\n'
for number in {1..5}; do
    printf '%s ' "$number"
done
printf '\n\nLoop through words safely:\n'
for item in 'one word' 'two words' 'three'; do
    printf '[%s]\n' "$item"
done
