#pragma once
#include "../../../../runtime.h"
#include "../../lang/Object.h"
#include "CoderResult.h"

extern void sysinitclass_jnc_CoderResult();
typedef struct cls_jnc_CoderResult {
    struct TeaVM_Object parent;
    int8_t fld_kind;
    int32_t fld_length;
} cls_jnc_CoderResult;
extern void* sfld_jnc_CoderResult_UNDERFLOW;
extern void* sfld_jnc_CoderResult_OVERFLOW;
extern void meth_jnc_CoderResult__clinit_();
extern int32_t supertypeof_jnc_CoderResult(TeaVM_Class*, TeaVM_Class*);
typedef struct jnc_CoderResult_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    int32_t (*virt_isUnderflow)(void*); // 7
    int32_t (*virt_isOverflow)(void*); // 8
    int32_t (*virt_isError)(void*); // 9
    int32_t (*virt_isMalformed)(void*); // 10
    int32_t (*virt_isUnmappable)(void*); // 11
    int32_t (*virt_length)(void*); // 12
} jnc_CoderResult_VT;
extern jnc_CoderResult_VT jnc_CoderResult_Cls;
