#include "String@d@lclinit@g@dlambda@d_123_0.h"
#include "Object.h"
#include "../../../strings.h"

int32_t supertypeof_jl_String__clinit__lambda__123_0(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 347 || tag >= 349) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jl_String__clinit__lambda__123_0_VT jl_String__clinit__lambda__123_0_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jl_String__clinit__lambda__123_0), 8),
            .flags = 0,
            .tag = 347,
            .modifiers = 1,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jl_String__clinit__lambda__123_0,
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
void sysinitclass_jl_String__clinit__lambda__123_0() {
}
