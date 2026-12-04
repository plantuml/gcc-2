#pragma once
#include "../../../runtime.h"
#include "Cloneable.h"

extern void sysinitclass_jl_Cloneable();
extern int32_t supertypeof_jl_Cloneable(TeaVM_Class*, TeaVM_Class*);
typedef struct jl_Cloneable_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void (*pad0)(); // 2
    int32_t (*virt_hashCode)(void*); // 3
} jl_Cloneable_VT;
extern TeaVM_Class jl_Cloneable_Cls;
