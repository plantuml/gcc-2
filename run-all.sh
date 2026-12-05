#!/bin/sh
# ./run-all.sh [Gradle options, e.g. -Popt=AGGRESSIVE -PmainClass=NestedWhileVirtual -PteavmVersion=0.18.0-dev-2]
# Builds the program for the JVM, JavaScript, Wasm GC and C, and prints the output of each.
# Requirements: JDK 17+, Gradle 8, Node.js 22+, a C compiler (cc).
set -e
cd "$(dirname "$0")"
gradle -q "$@" classes generateJavaScript buildWasmGC generateC
echo "JVM:     $(gradle -q "$@" runJvm)"
echo "JS:      $(node run-js.js)"
echo "Wasm GC: $(node run-wasm.js)"
cc -O1 -w -o build/generated/teavm/c/program build/generated/teavm/c/all.c -lm
echo "C:       $(build/generated/teavm/c/program)"
