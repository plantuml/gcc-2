#!/bin/sh
# ./run-all.sh [Gradle options, e.g. -Popt=AGGRESSIVE -PteavmVersion=0.18.0-dev-2]
# Builds the program for the JVM, JavaScript, Wasm GC and C, and prints the output of each.
# The C is compiled twice: for 64-bit (cc) and for 32-bit (cc -m32, gcc-multilib on Debian/Ubuntu).
# Requirements: JDK 17+, Gradle 8, Node.js 22+, a C compiler (cc) able to build for 32-bit.
set -e
cd "$(dirname "$0")"
gradle -q "$@" classes generateJavaScript buildWasmGC generateC
c=build/generated/teavm/c
echo "--- JVM";        gradle -q "$@" runJvm
echo "--- JavaScript"; node run-js.js
echo "--- Wasm GC";    node run-wasm.js
cc -O1 -w -o $c/program64 $c/all.c -lm
echo "--- C, 64-bit";  $c/program64
cc -m32 -O1 -w -o $c/program32 $c/all.c -lm
echo "--- C, 32-bit";  $c/program32
