#pragma once
#include "../../../runtime.h"
#include "AbstractStringBuilder.h"
#include "StringBuffer.h"

extern void sysinitclass_jl_StringBuffer();
typedef struct cls_jl_StringBuffer {
    struct cls_jl_AbstractStringBuilder parent;
} cls_jl_StringBuffer;
extern void* meth_jl_StringBuffer_insert(void*, int32_t, TeaVM_Array*, int32_t, int32_t);
extern void* meth_jl_StringBuffer_append(void*, TeaVM_Array*, int32_t, int32_t);
extern void meth_jl_StringBuffer_ensureCapacity(void*, int32_t);
extern void* meth_jl_StringBuffer_insert_0(void*, int32_t, int32_t);
extern int32_t supertypeof_jl_StringBuffer(TeaVM_Class*, TeaVM_Class*);
typedef struct jl_StringBuffer_VT {
    jl_AbstractStringBuilder_VT parent;
    void* (*virt_append_12)(void*, int32_t); // 25
    void* (*virt_append_13)(void*, TeaVM_Array*, int32_t, int32_t); // 26
    void* (*virt_append_14)(void*, TeaVM_Array*); // 27
    void* (*virt_insert_8)(void*, int32_t, TeaVM_Array*, int32_t, int32_t); // 28
    void* (*virt_insert_9)(void*, int32_t, int32_t); // 29
} jl_StringBuffer_VT;
extern jl_StringBuffer_VT jl_StringBuffer_Cls;
