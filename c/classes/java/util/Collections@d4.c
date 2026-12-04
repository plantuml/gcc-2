#include "Collections@d4.h"
#include "../lang/Object.h"
#include "../../../strings.h"

int32_t supertypeof_ju_Collections_4(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 555 || tag >= 557) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) ju_Collections_4_VT ju_Collections_4_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_Collections_4), 8),
        .flags = 0,
        .tag = 555,
        .modifiers = 0,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_ju_Collections_4,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = NULL,
        .enumValues = NULL
    },
    .virt_toString = &meth_jl_Object_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode
};
void sysinitclass_ju_Collections_4() {
}
