#!/usr/bin/env bash
set -euo pipefail
df -h
echo
du -sh "${1:-.}"
