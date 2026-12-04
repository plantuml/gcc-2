#pragma once
#include "../../../runtime.h"
#include "Buffer.h"
#include "CharBuffer.h"

extern void sysinitclass_jn_CharBuffer();
typedef struct cls_jn_CharBuffer {
    struct cls_jn_Buffer parent;
} cls_jn_CharBuffer;
extern void* meth_jn_CharBuffer_wrap(TeaVM_Array*, int32_t, int32_t);
extern void* meth_jn_CharBuffer_get(void*, TeaVM_Array*, int32_t, int32_t);
extern int32_t supertypeof_jn_CharBuffer(TeaVM_Class*, TeaVM_Class*);
typedef struct jn_CharBuffer_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void* (*virt_position)(void*, int32_t); // 6
    int32_t (*virt_capacity)(void*); // 7
    int32_t (*virt_position_0)(void*); // 8
    void* (*virt_position_1)(void*, int32_t); // 9
    void* (*virt_clear_2)(void*); // 10
    int32_t (*virt_remaining)(void*); // 11
    int32_t (*virt_hasRemaining)(void*); // 12
    void* (*virt_get_3)(void*, TeaVM_Array*, int32_t, int32_t); // 13
} jn_CharBuffer_VT;
extern jn_CharBuffer_VT jn_CharBuffer_Cls;
