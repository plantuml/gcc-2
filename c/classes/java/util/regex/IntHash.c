#include "IntHash.h"
#include "../../lang/Object.h"
#include "../../../../strings.h"

int32_t supertypeof_jur_IntHash(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 563 || tag >= 565) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_IntHash_VT jur_IntHash_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_IntHash), 8),
        .flags = 0,
        .tag = 563,
        .modifiers = 0,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jur_IntHash,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = NULL,
        .enumValues = NULL
    },
    .virt_toString = &meth_jl_Object_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode
};
void sysinitclass_jur_IntHash() {
}
