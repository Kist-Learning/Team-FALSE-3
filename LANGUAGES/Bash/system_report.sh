#!/usr/bin/env bash
set -euo pipefail
echo "System report"
echo "Date: $(date)"
echo "User: $(whoami)"
echo "Working directory: $PWD"
echo "Kernel: $(uname -sr)"
