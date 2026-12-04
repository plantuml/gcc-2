#pragma once
#include "../../../runtime.h"
#include "Object.h"
#include "AbstractStringBuilder.h"

extern void sysinitclass_jl_AbstractStringBuilder();
typedef struct cls_jl_AbstractStringBuilder {
    struct TeaVM_Object parent;
    TeaVM_Array* fld_buffer;
    int32_t fld_length;
} cls_jl_AbstractStringBuilder;
extern void* meth_jl_AbstractStringBuilder_insert(void*, int32_t, void*);
extern void* meth_jl_AbstractStringBuilder_insert_0(void*, int32_t, int32_t, int32_t);
extern void meth_jl_AbstractStringBuilder_ensureCapacity(void*, int32_t);
extern void* meth_jl_AbstractStringBuilder_toString(void*);
extern void meth_jl_AbstractStringBuilder_getChars(void*, int32_t, int32_t, TeaVM_Array*, int32_t);
extern void* meth_jl_AbstractStringBuilder_deleteCharAt(void*, int32_t);
extern void* meth_jl_AbstractStringBuilder_delete(void*, int32_t, int32_t);
extern void meth_jl_AbstractStringBuilder_insertSpace(void*, int32_t, int32_t);
extern int32_t supertypeof_jl_AbstractStringBuilder(TeaVM_Class*, TeaVM_Class*);
typedef struct jl_AbstractStringBuilder_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void* (*virt_append_6)(void*, TeaVM_Array*); // 6
    void* (*virt_insert)(void*, int32_t, int32_t); // 7
    void (*virt_ensureCapacity)(void*, int32_t); // 8
    void* (*virt_append_5)(void*, TeaVM_Array*, int32_t, int32_t); // 9
    void* (*virt_append_7)(void*, void*); // 10
    void* (*virt_append_8)(void*, void*); // 11
    void* (*virt_insert_5)(void*, int32_t, void*); // 12
    void* (*virt_append_9)(void*, int32_t); // 13
    void* (*virt_append_10)(void*, int32_t, int32_t); // 14
    void* (*virt_insert_6)(void*, int32_t, int32_t, int32_t); // 15
    void* (*virt_append_11)(void*, int32_t); // 16
    void* (*virt_insert_7)(void*, int32_t, void*); // 17
    int32_t (*virt_length)(void*); // 18
    int32_t (*virt_charAt)(void*, int32_t); // 19
    void* (*virt_insert_4)(void*, int32_t, TeaVM_Array*, int32_t, int32_t); // 20
    void (*virt_getChars)(void*, int32_t, int32_t, TeaVM_Array*, int32_t); // 21
    void (*virt_setLength)(void*, int32_t); // 22
    void* (*virt_deleteCharAt_0)(void*, int32_t); // 23
    void* (*virt_delete_0)(void*, int32_t, int32_t); // 24
} jl_AbstractStringBuilder_VT;
extern jl_AbstractStringBuilder_VT jl_AbstractStringBuilder_Cls;
