#!/usr/bin/env bash
set -euo pipefail
if [[ $# -ne 2 ]]; then echo "Usage: $0 SOURCE_DIR OUTPUT.tar.gz"; exit 1; fi
tar -czf "$2" -C "$(dirname "$1")" "$(basename "$1")"
echo "Created $2"
