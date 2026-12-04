#include "Collections@d@lclinit@g@dlambda@d_59_0.h"
#include "../lang/Object.h"
#include "../../../strings.h"

int32_t supertypeof_ju_Collections__clinit__lambda__59_0(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 559 || tag >= 561) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) ju_Collections__clinit__lambda__59_0_VT ju_Collections__clinit__lambda__59_0_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_Collections__clinit__lambda__59_0), 8),
            .flags = 0,
            .tag = 559,
            .modifiers = 1,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_ju_Collections__clinit__lambda__59_0,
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
void sysinitclass_ju_Collections__clinit__lambda__59_0() {
}
