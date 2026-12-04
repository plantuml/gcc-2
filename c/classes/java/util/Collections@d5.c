#include "Collections@d5.h"
#include "../lang/Object.h"
#include "../../../strings.h"

int32_t supertypeof_ju_Collections_5(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 557 || tag >= 559) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) ju_Collections_5_VT ju_Collections_5_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_Collections_5), 8),
        .flags = 0,
        .tag = 557,
        .modifiers = 0,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_ju_Collections_5,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = NULL,
        .enumValues = NULL
    },
    .virt_toString = &meth_jl_Object_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode
};
void sysinitclass_ju_Collections_5() {
}
