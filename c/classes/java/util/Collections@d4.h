#pragma once
#include "../../../runtime.h"
#include "../lang/Object.h"
#include "Collections@d4.h"

extern void sysinitclass_ju_Collections_4();
typedef struct cls_ju_Collections_4 {
    struct TeaVM_Object parent;
} cls_ju_Collections_4;
extern int32_t supertypeof_ju_Collections_4(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_Collections_4_VT {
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
} ju_Collections_4_VT;
extern ju_Collections_4_VT ju_Collections_4_Cls;
