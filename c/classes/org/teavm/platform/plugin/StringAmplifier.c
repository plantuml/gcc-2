#include "StringAmplifier.h"
#include "../../../../java/lang/Object.h"
#include "../../../../../strings.h"

int32_t supertypeof_otpp_StringAmplifier(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 565 || tag >= 567) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) otpp_StringAmplifier_VT otpp_StringAmplifier_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_otpp_StringAmplifier), 8),
            .flags = 0,
            .tag = 565,
            .modifiers = 16,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_otpp_StringAmplifier,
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
void sysinitclass_otpp_StringAmplifier() {
}
