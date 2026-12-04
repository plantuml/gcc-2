#pragma once
#include "../../../runtime.h"
#include "Number.h"
#include "Integer.h"

extern void sysinitclass_jl_Integer();
typedef struct cls_jl_Integer {
    struct cls_jl_Number parent;
    int32_t fld_value;
} cls_jl_Integer;
extern void* sfld_jl_Integer_TYPE;
extern TeaVM_Array* sfld_jl_Integer_integerCache;
extern int32_t meth_jl_Integer_parseInt(void*, int32_t);
extern int32_t meth_jl_Integer_parseIntImpl(void*, int32_t, int32_t, int32_t);
extern void meth_jl_Integer_ensureIntegerCache();
extern int32_t meth_jl_Integer_hashCode(void*);
extern int32_t meth_jl_Integer_equals(void*, void*);
extern int32_t meth_jl_Integer_decodeDigit(int32_t);
extern int32_t meth_jl_Integer_numberOfLeadingZeros(int32_t);
extern int32_t meth_jl_Integer_numberOfTrailingZeros(int32_t);
extern int32_t meth_jl_Integer_bitCount(int32_t);
extern void meth_jl_Integer__clinit_();
extern int32_t supertypeof_jl_Integer(TeaVM_Class*, TeaVM_Class*);
typedef struct jl_Integer_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    int32_t (*virt_intValue)(void*); // 7
    void (*pad1)(); // 8
} jl_Integer_VT;
extern jl_Integer_VT jl_Integer_Cls;
