#pragma once
#include "../../../../../runtime.h"
#include "../CharsetEncoder.h"
#include "BufferedEncoder.h"

extern void sysinitclass_jnci_BufferedEncoder();
typedef struct cls_jnci_BufferedEncoder {
    struct cls_jnc_CharsetEncoder parent;
    TeaVM_Array* fld_inArray;
    TeaVM_Array* fld_outArray;
} cls_jnci_BufferedEncoder;
extern void* meth_jnci_BufferedEncoder_encodeLoop(void*, void*, void*);
extern int32_t supertypeof_jnci_BufferedEncoder(TeaVM_Class*, TeaVM_Class*);
typedef struct jnci_BufferedEncoder_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void* (*virt_encodeLoop)(void*, void*, void*); // 6
    void* (*virt_onMalformedInput)(void*, void*); // 7
    void (*virt_implOnMalformedInput)(void*, void*); // 8
    void* (*virt_onUnmappableCharacter)(void*, void*); // 9
    void (*virt_implOnUnmappableCharacter)(void*, void*); // 10
    void* (*virt_encode)(void*, void*, void*, int32_t); // 11
    void* (*virt_flush)(void*, void*); // 12
    void* (*virt_implFlush)(void*, void*); // 13
} jnci_BufferedEncoder_VT;
extern jnci_BufferedEncoder_VT jnci_BufferedEncoder_Cls;
