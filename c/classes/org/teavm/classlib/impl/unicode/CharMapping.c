#include "CharMapping.h"
#include "../../../../../java/lang/Object.h"
#include "../../../../../../strings.h"

int32_t supertypeof_otciu_CharMapping(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 569 || tag >= 571) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_otciu_CharMapping_Cls[3];
alignas(8) otciu_CharMapping_VT otciu_CharMapping_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_otciu_CharMapping), 8),
            .flags = 0,
            .tag = 569,
            .modifiers = 1,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_otciu_CharMapping,
            .superclass = (TeaVM_Class*) &jl_Object_Cls,
            .layout = teavm_classLayouts_otciu_CharMapping_Cls,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_Object_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode
    }
};
static int16_t teavm_classLayouts_otciu_CharMapping_Cls[3] = {
INT16_C(2), (int16_t) offsetof(cls_otciu_CharMapping, fld_binarySearchTable), (int16_t) offsetof(cls_otciu_CharMapping, fld_fastTable)
};
void sysinitclass_otciu_CharMapping() {
}
