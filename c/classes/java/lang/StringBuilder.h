#pragma once
#include "../../../runtime.h"
#include "AbstractStringBuilder.h"
#include "StringBuilder.h"

extern void sysinitclass_jl_StringBuilder();
typedef struct cls_jl_StringBuilder {
    struct cls_jl_AbstractStringBuilder parent;
} cls_jl_StringBuilder;
extern void meth_jl_StringBuilder__init_(void*);
extern void* meth_jl_StringBuilder_append(void*, void*);
extern void* meth_jl_StringBuilder_delete(void*, int32_t, int32_t);
extern void* meth_jl_StringBuilder_insert(void*, int32_t, TeaVM_Array*, int32_t, int32_t);
extern void* meth_jl_StringBuilder_append_0(void*, TeaVM_Array*, int32_t, int32_t);
extern int32_t meth_jl_StringBuilder_length(void*);
extern void* meth_jl_StringBuilder_toString(void*);
extern void meth_jl_StringBuilder_ensureCapacity(void*, int32_t);
extern void* meth_jl_StringBuilder_insert_0(void*, int32_t, int32_t);
extern int32_t supertypeof_jl_StringBuilder(TeaVM_Class*, TeaVM_Class*);
typedef struct jl_StringBuilder_VT {
    jl_AbstractStringBuilder_VT parent;
    void* (*virt_append)(void*, void*); // 25
    void* (*virt_append_0)(void*, void*); // 26
    void* (*virt_append_1)(void*, int32_t); // 27
    void* (*virt_append_2)(void*, int32_t); // 28
    void* (*virt_append_3)(void*, TeaVM_Array*, int32_t, int32_t); // 29
    void* (*virt_append_4)(void*, TeaVM_Array*); // 30
    void* (*virt_insert_0)(void*, int32_t, TeaVM_Array*, int32_t, int32_t); // 31
    void* (*virt_insert_1)(void*, int32_t, void*); // 32
    void* (*virt_insert_2)(void*, int32_t, int32_t); // 33
    void* (*virt_delete)(void*, int32_t, int32_t); // 34
    void* (*virt_deleteCharAt)(void*, int32_t); // 35
    void* (*virt_insert_3)(void*, int32_t, void*); // 36
} jl_StringBuilder_VT;
extern jl_StringBuilder_VT jl_StringBuilder_Cls;
