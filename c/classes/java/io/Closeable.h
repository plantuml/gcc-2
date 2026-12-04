#pragma once
#include "../../../runtime.h"
#include "Closeable.h"

extern void sysinitclass_ji_Closeable();
extern int32_t supertypeof_ji_Closeable(TeaVM_Class*, TeaVM_Class*);
typedef struct ji_Closeable_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
} ji_Closeable_VT;
extern TeaVM_Class ji_Closeable_Cls;
