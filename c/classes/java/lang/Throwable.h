#pragma once
#include "../../../runtime.h"
#include "Object.h"
#include "Throwable.h"

extern void sysinitclass_jl_Throwable();
typedef struct cls_jl_Throwable {
    struct TeaVM_Object parent;
    void* fld_message;
    void* fld_cause;
    int8_t fld_suppressionEnabled;
    int8_t fld_writableStackTrace;
    TeaVM_Array* fld_suppressed;
    TeaVM_Array* fld_stackTrace;
} cls_jl_Throwable;
extern void meth_jl_Throwable__init_(void*);
extern void* meth_jl_Throwable_fillInStackTrace(void*);
extern void meth_jl_Throwable_initNativeException(void*);
extern void* meth_jl_Throwable_getMessage(void*);
extern void* meth_jl_Throwable_getLocalizedMessage(void*);
extern void* meth_jl_Throwable_toString(void*);
extern int32_t supertypeof_jl_Throwable(TeaVM_Class*, TeaVM_Class*);
typedef struct jl_Throwable_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    void* (*virt_getMessage)(void*); // 7
    void* (*virt_fillInStackTrace)(void*); // 8
    void* (*virt_getLocalizedMessage)(void*); // 9
} jl_Throwable_VT;
extern jl_Throwable_VT jl_Throwable_Cls;
