/*
 * Integer.bitCount as TeaVM 0.17.0 writes it in C (c/classes/java/lang/Integer.c), copied
 * as it is, with a main that calls it on values the compiler cannot know.
 *
 * The first addition is (x & 0xAAAAAAAA) >>> 1, at most 0x55555555, plus x & 0x55555555, at
 * most 0x55555555: up to 0xAAAAAAAA, more than INT32_MAX. In Java it wraps around (and the
 * algorithm is right because the result is then read as 32 bits); in C a signed overflow is
 * undefined behaviour, and clang -O1 and above assume it does not happen.
 *
 *   clang -O2 bitcount.c -o bitcount && ./bitcount          # wrong for bit 31 and bit 30 set
 *   clang -O2 -fwrapv bitcount.c -o bitcount && ./bitcount  # right
 *   clang -O2 -fsanitize=signed-integer-overflow bitcount.c -o bitcount && ./bitcount
 *
 * The exit code is the number of wrong values.
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int32_t meth_jl_Integer_bitCount(int32_t teavm_local_1) {
    teavm_local_1 = (((int32_t) ((uint32_t) (teavm_local_1 & -INT32_C(1431655766)) >> 1)) + (teavm_local_1 & INT32_C(1431655765)));
    teavm_local_1 = (((int32_t) ((uint32_t) (teavm_local_1 & -INT32_C(858993460)) >> 2)) + (teavm_local_1 & INT32_C(858993459)));
    teavm_local_1 = (((int32_t) ((uint32_t) (teavm_local_1 & INT32_C(1886417008)) >> 4)) + (teavm_local_1 & INT32_C(117901063)));
    teavm_local_1 = (((int32_t) ((uint32_t) (teavm_local_1 & INT32_C(251662080)) >> 8)) + (teavm_local_1 & INT32_C(983055)));
    return (((int32_t) ((uint32_t) (teavm_local_1 & INT32_C(2031616)) >> 16)) + (teavm_local_1 & INT32_C(31)));
}

static int naive(uint32_t v) {
    int n = 0;
    for (; v != 0; v >>= 1)
        n += v & 1;
    return n;
}

int main(int argc, char **argv) {
    /* argc is 1: the compiler does not know it, nothing is folded */
    const uint32_t zero = (uint32_t) argc - 1;
    const uint32_t values[] = { 0xFFFFFFFF, 0xFFFF0000, 0xC0000000, 0x80000000, 0x7FFFFFFF, 0x55555555, 0 };
    int wrong = 0;
    for (size_t i = 0; i < sizeof values / sizeof values[0]; i++) {
        const uint32_t v = values[i] + zero;
        const int got = meth_jl_Integer_bitCount((int32_t) v);
        const int expected = naive(v);
        printf("bitCount(0x%08x) = %2d, expected %2d%s\n", v, got, expected, got == expected ? "" : "  WRONG");
        if (got != expected)
            wrong++;
    }
    printf("%d wrong value(s)\n", wrong);
    return wrong;
}
