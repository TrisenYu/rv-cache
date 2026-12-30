#!/bin/sh

cd "$(git rev-parse --show-toplevel)" || exit 1

require_tool() {
    if ! command -v "$1" >/dev/null 2>&1; then
        echo "pre-commit: $1 not found in PATH" >&2
        exit 1
    fi
}

STAGED=$(git diff --cached --name-only --diff-filter=ACM)
if [ -z "$STAGED" ]; then
    exit 0
fi

C_FILES=$(printf '%s\n' "$STAGED" | grep -E '\.(c|h)$')

if [ -n "$C_FILES" ]; then
    require_tool clang-format
    echo "==> clang-format ..."
    for f in $C_FILES; do
        if [ ! -f "$f" ]; then
            continue
        fi
        clang-format -i "$f"
        if [ $? -ne 0 ]; then
            echo ""
            echo "clang-format failed on $f."
            exit 1
        fi
    done
fi

for f in $C_FILES; do
    if [ -f "$f" ]; then
        git add -- "$f"
    fi
done
echo "==> pre-commit OK"
