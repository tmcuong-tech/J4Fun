#!/usr/bin/env bash
set -u

name="${1:-Guest}"
age="${2:-not provided}"

printf 'Script name: %s\n' "$0"
printf 'Argument count: %s\n' "$#"
printf 'Name: %s\nAge: %s\n' "$name" "$age"
printf 'All arguments:'
printf ' <%s>' "$@"
printf '\n'
