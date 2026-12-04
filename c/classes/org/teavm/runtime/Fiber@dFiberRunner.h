#pragma once
#include "../../../../runtime.h"
#include "Fiber@dFiberRunner.h"

extern void sysinitclass_otr_Fiber_FiberRunner();
extern int32_t supertypeof_otr_Fiber_FiberRunner(TeaVM_Class*, TeaVM_Class*);
typedef struct otr_Fiber_FiberRunner_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
} otr_Fiber_FiberRunner_VT;
extern TeaVM_Class otr_Fiber_FiberRunner_Cls;
