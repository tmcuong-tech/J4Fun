#!/usr/bin/env bash
# Introduction: Bash is both a command interpreter and a scripting language.
set -u

printf 'Bash version: %s\n' "$BASH_VERSION"
printf 'Script path: %s\n' "${BASH_SOURCE[0]}"
printf 'Current directory: %s\n' "$PWD"
printf 'Try: help, man bash, or help printf\n'
