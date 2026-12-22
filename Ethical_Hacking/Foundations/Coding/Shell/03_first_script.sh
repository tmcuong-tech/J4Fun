#!/usr/bin/env bash
# A minimal Bash script: shebang, commands, variables, and output.
set -u

name="Bash learner"
printf 'Hello, %s!\n' "$name"
printf 'This script is running with Bash %s.\n' "$BASH_VERSION"
