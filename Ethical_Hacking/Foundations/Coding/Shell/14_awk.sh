#!/usr/bin/env bash
set -euo pipefail

printf 'name score\nAn 82\nBinh 95\nChi 74\n' |
    awk 'NR == 1 { print "Student results:"; next }
         { printf "%-8s score=%d\n", $1, $2 }
         END { printf "Students: %d\n", NR - 1 }'
