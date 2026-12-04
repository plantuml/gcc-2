#pragma once
#include "../../../runtime.h"
#include "../lang/Object.h"
#include "Collections@d5.h"

extern void sysinitclass_ju_Collections_5();
typedef struct cls_ju_Collections_5 {
    struct TeaVM_Object parent;
} cls_ju_Collections_5;
extern int32_t supertypeof_ju_Collections_5(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_Collections_5_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    void* (*virt_next_0)(void*); // 7
    int32_t (*virt_hasNext)(void*); // 8
} ju_Collections_5_VT;
extern ju_Collections_5_VT ju_Collections_5_Cls;
