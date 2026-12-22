#!/usr/bin/env bash
# A few safe shell commands and builtins.
set -u

printf 'Current directory: '
pwd
printf '\nDate and time: '
date
printf '\nFiles in the current directory:\n'
ls -la
printf '\nCurrent user: %s\n' "$(whoami)"
