#include "CharFlow.h"
#include "../../../../java/lang/Object.h"
#include "../../../../../strings.h"

int32_t supertypeof_otci_CharFlow(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 573 || tag >= 575) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_otci_CharFlow_Cls[2];
alignas(8) otci_CharFlow_VT otci_CharFlow_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_otci_CharFlow), 8),
            .flags = 0,
            .tag = 573,
            .modifiers = 1,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_otci_CharFlow,
            .superclass = (TeaVM_Class*) &jl_Object_Cls,
            .layout = teavm_classLayouts_otci_CharFlow_Cls,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_Object_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode
    }
};
static int16_t teavm_classLayouts_otci_CharFlow_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_otci_CharFlow, fld_characters)
};
void sysinitclass_otci_CharFlow() {
}
