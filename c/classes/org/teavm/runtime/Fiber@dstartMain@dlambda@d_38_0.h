#pragma once
#include "../../../../runtime.h"
#include "../../../java/lang/Object.h"
#include "Fiber@dstartMain@dlambda@d_38_0.h"

extern void sysinitclass_otr_Fiber_startMain_lambda__38_0();
typedef struct cls_otr_Fiber_startMain_lambda__38_0 {
    struct TeaVM_Object parent;
    TeaVM_Array* fld__0;
} cls_otr_Fiber_startMain_lambda__38_0;
extern void meth_otr_Fiber_startMain_lambda__38_0__init_(void*, TeaVM_Array*);
extern void meth_otr_Fiber_startMain_lambda__38_0_run(void*);
extern int32_t supertypeof_otr_Fiber_startMain_lambda__38_0(TeaVM_Class*, TeaVM_Class*);
typedef struct otr_Fiber_startMain_lambda__38_0_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    void (*virt_run)(void*); // 7
    void (*pad1)(); // 8
} otr_Fiber_startMain_lambda__38_0_VT;
extern otr_Fiber_startMain_lambda__38_0_VT otr_Fiber_startMain_lambda__38_0_Cls;
