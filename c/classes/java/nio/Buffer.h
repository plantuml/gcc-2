#pragma once
#include "../../../runtime.h"
#include "../lang/Object.h"
#include "Buffer.h"

extern void sysinitclass_jn_Buffer();
typedef struct cls_jn_Buffer {
    struct TeaVM_Object parent;
    void* fld_nextRef;
    int32_t fld_position;
    int32_t fld_limit;
    int32_t fld_mark;
} cls_jn_Buffer;
extern void* meth_jn_Buffer_position(void*, int32_t);
extern int32_t supertypeof_jn_Buffer(TeaVM_Class*, TeaVM_Class*);
typedef struct jn_Buffer_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    int32_t (*virt_capacity)(void*); // 7
    int32_t (*virt_position_0)(void*); // 8
    void* (*virt_position_1)(void*, int32_t); // 9
    void* (*virt_clear_2)(void*); // 10
    int32_t (*virt_remaining)(void*); // 11
    int32_t (*virt_hasRemaining)(void*); // 12
} jn_Buffer_VT;
extern jn_Buffer_VT jn_Buffer_Cls;
