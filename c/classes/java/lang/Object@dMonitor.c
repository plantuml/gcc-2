#include "Object@dMonitor.h"
#include "Object.h"
#include "../../../strings.h"

int32_t supertypeof_jl_Object_Monitor(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 597 || tag >= 599) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jl_Object_Monitor_VT jl_Object_Monitor_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jl_Object_Monitor), 8),
            .flags = 0,
            .tag = 597,
            .modifiers = 0,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jl_Object_Monitor,
            .superclass = (TeaVM_Class*) &jl_Object_Cls,
            .layout = NULL,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_Object_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode
    }
};
void sysinitclass_jl_Object_Monitor() {
}
