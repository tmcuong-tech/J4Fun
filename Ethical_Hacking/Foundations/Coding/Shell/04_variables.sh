#!/usr/bin/env bash
set -u

name="Ada Lovelace"
course='Bash scripting'
readonly language='Bash'

printf 'Name: %s\nCourse: %s\nLanguage: %s\n' "$name" "$course" "$language"
printf 'Home directory: %s\n' "${HOME:-unknown}"
