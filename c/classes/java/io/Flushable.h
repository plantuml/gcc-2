#pragma once
#include "../../../runtime.h"
#include "Flushable.h"

extern void sysinitclass_ji_Flushable();
extern int32_t supertypeof_ji_Flushable(TeaVM_Class*, TeaVM_Class*);
typedef struct ji_Flushable_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
} ji_Flushable_VT;
extern TeaVM_Class ji_Flushable_Cls;
