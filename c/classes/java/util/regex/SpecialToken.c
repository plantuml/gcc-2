#include "SpecialToken.h"
#include "../../lang/Object.h"
#include "../../../../strings.h"

int32_t supertypeof_jur_SpecialToken(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 383 || tag >= 467) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_SpecialToken_VT jur_SpecialToken_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_SpecialToken), 8),
            .flags = 0,
            .tag = 383,
            .modifiers = 1024,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_SpecialToken,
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
void sysinitclass_jur_SpecialToken() {
}
