#pragma once
#include "../../../runtime.h"
#include "RandomAccess.h"

extern void sysinitclass_ju_RandomAccess();
extern int32_t supertypeof_ju_RandomAccess(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_RandomAccess_VT {
    TeaVM_Class parent;
    void (*pad0)(); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
} ju_RandomAccess_VT;
extern TeaVM_Class ju_RandomAccess_Cls;
