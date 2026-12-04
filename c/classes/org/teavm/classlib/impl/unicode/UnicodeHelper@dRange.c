#include "UnicodeHelper@dRange.h"
#include "../../../../../java/lang/Object.h"
#include "../../../../../../strings.h"

int32_t supertypeof_otciu_UnicodeHelper_Range(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 571 || tag >= 573) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_otciu_UnicodeHelper_Range_Cls[2];
alignas(8) otciu_UnicodeHelper_Range_VT otciu_UnicodeHelper_Range_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_otciu_UnicodeHelper_Range), 8),
            .flags = 0,
            .tag = 571,
            .modifiers = 1,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_otciu_UnicodeHelper_Range,
            .superclass = (TeaVM_Class*) &jl_Object_Cls,
            .layout = teavm_classLayouts_otciu_UnicodeHelper_Range_Cls,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_Object_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode
    }
};
static int16_t teavm_classLayouts_otciu_UnicodeHelper_Range_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_otciu_UnicodeHelper_Range, fld_data)
};
void sysinitclass_otciu_UnicodeHelper_Range() {
}
