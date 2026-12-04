#pragma once
#include "../../../runtime.h"
#include "Iterable.h"

extern void sysinitclass_jl_Iterable();
extern int32_t supertypeof_jl_Iterable(TeaVM_Class*, TeaVM_Class*);
typedef struct jl_Iterable_VT {
    TeaVM_Class parent;
    void (*pad0)(); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
} jl_Iterable_VT;
extern TeaVM_Class jl_Iterable_Cls;
