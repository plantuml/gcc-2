#pragma once
#include "../../../../runtime.h"
#include "../../lang/Object.h"
#include "CharsetEncoder.h"

extern void sysinitclass_jnc_CharsetEncoder();
typedef struct cls_jnc_CharsetEncoder {
    struct TeaVM_Object parent;
    void* fld_charset;
    TeaVM_Array* fld_replacement;
    float fld_averageBytesPerChar;
    float fld_maxBytesPerChar;
    void* fld_malformedAction;
    void* fld_unmappableAction;
    int32_t fld_status;
} cls_jnc_CharsetEncoder;
extern void* meth_jnc_CharsetEncoder_encode(void*, void*, void*, int32_t);
extern int32_t supertypeof_jnc_CharsetEncoder(TeaVM_Class*, TeaVM_Class*);
typedef struct jnc_CharsetEncoder_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    void* (*virt_onMalformedInput)(void*, void*); // 7
    void (*virt_implOnMalformedInput)(void*, void*); // 8
    void* (*virt_onUnmappableCharacter)(void*, void*); // 9
    void (*virt_implOnUnmappableCharacter)(void*, void*); // 10
    void* (*virt_encode)(void*, void*, void*, int32_t); // 11
    void* (*virt_flush)(void*, void*); // 12
    void* (*virt_implFlush)(void*, void*); // 13
} jnc_CharsetEncoder_VT;
extern jnc_CharsetEncoder_VT jnc_CharsetEncoder_Cls;
