#!/usr/bin/env bash
set -euo pipefail
folder="${1:-.}"
find "$folder" -type f -size +10M -print
