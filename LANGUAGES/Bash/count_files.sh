#!/usr/bin/env bash
set -euo pipefail
folder="${1:-.}"
find "$folder" -type f | wc -l
