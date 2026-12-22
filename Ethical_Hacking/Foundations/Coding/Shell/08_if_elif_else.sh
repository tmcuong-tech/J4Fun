#!/usr/bin/env bash
set -u

score="${1:-75}"
if ! [[ "$score" =~ ^[0-9]+$ ]]; then
    printf 'Provide a whole-number score.\n' >&2
    exit 2
elif (( score >= 90 )); then
    printf 'Grade: A\n'
elif (( score >= 80 )); then
    printf 'Grade: B\n'
elif (( score >= 70 )); then
    printf 'Grade: C\n'
else
    printf 'Keep practicing.\n'
fi
