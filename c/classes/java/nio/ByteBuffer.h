#pragma once
#include "../../../runtime.h"
#include "Buffer.h"
#include "ByteBuffer.h"

extern void sysinitclass_jn_ByteBuffer();
typedef struct cls_jn_ByteBuffer {
    struct cls_jn_Buffer parent;
    void* fld_order;
} cls_jn_ByteBuffer;
extern void* meth_jn_ByteBuffer_put(void*, TeaVM_Array*, int32_t, int32_t);
extern int32_t supertypeof_jn_ByteBuffer(TeaVM_Class*, TeaVM_Class*);
typedef struct jn_ByteBuffer_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void* (*virt_put_1)(void*, TeaVM_Array*); // 6
    int32_t (*virt_capacity)(void*); // 7
    int32_t (*virt_position_0)(void*); // 8
    void* (*virt_position_1)(void*, int32_t); // 9
    void* (*virt_clear_2)(void*); // 10
    int32_t (*virt_remaining)(void*); // 11
    int32_t (*virt_hasRemaining)(void*); // 12
    void* (*virt_put_2)(void*, TeaVM_Array*, int32_t, int32_t); // 13
    void* (*virt_clear_3)(void*); // 14
} jn_ByteBuffer_VT;
extern jn_ByteBuffer_VT jn_ByteBuffer_Cls;
