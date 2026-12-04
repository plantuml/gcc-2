#pragma once
#include "../../../runtime.h"
#include "Object.h"

extern void sysinitclass_jl_Object();
extern void meth_jl_Object__init_(void*);
extern void* meth_jl_Object_getClass(void*);
extern int32_t meth_jl_Object_hashCode(void*);
extern int32_t meth_jl_Object_equals(void*, void*);
extern void* meth_jl_Object_toString(void*);
extern int32_t meth_jl_Object_hashCodeLowLevel(void*);
extern int32_t meth_jl_Object_hashCodeLowLevelImpl(void*);
extern void meth_jl_Object_setHashCodeLowLevel(void*, int32_t);
extern void meth_jl_Object_setHashCodeLowLevelImpl(void*, int32_t);
extern int32_t meth_jl_Object_identityLowLevel();
extern void* meth_jl_Object_clone(void*);
extern void* meth_jl_Object_cloneLowLevel(void*);
extern int32_t supertypeof_jl_Object(TeaVM_Class*, TeaVM_Class*);
typedef struct jl_Object_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    void (*pad1)(); // 7
    void (*pad2)(); // 8
} jl_Object_VT;
extern jl_Object_VT jl_Object_Cls;
