#pragma once
#include "../../../runtime.h"
#include "Set.h"

extern void sysinitclass_ju_Set();
extern int32_t supertypeof_ju_Set(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_Set_VT {
    TeaVM_Class parent;
    void (*pad0)(); // 0
    void (*pad1)(); // 1
    void* (*virt_clone)(void*); // 2
} ju_Set_VT;
extern TeaVM_Class ju_Set_Cls;
