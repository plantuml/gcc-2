#include "MultiLineSOLSet.h"
#include "AbstractSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

int32_t supertypeof_jur_MultiLineSOLSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 338 || tag >= 340) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_MultiLineSOLSet_Cls[2];
alignas(8) jur_MultiLineSOLSet_VT jur_MultiLineSOLSet_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_MultiLineSOLSet), 8),
            .flags = 0,
            .tag = 338,
            .modifiers = 0,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_MultiLineSOLSet,
            .superclass = (TeaVM_Class*) &jur_AbstractSet_Cls,
            .layout = teavm_classLayouts_jur_MultiLineSOLSet_Cls,
            .enumValues = NULL
        },
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode,
        .virt_processSecondPass = &meth_jur_AbstractSet_processSecondPass,
        .virt_getNext = &meth_jur_AbstractSet_getNext,
        .virt_setNext = &meth_jur_AbstractSet_setNext,
        .virt_getType = &meth_jur_AbstractSet_getType,
        .virt_first = &meth_jur_AbstractSet_first,
        .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
    }
};
static int16_t teavm_classLayouts_jur_MultiLineSOLSet_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_jur_MultiLineSOLSet, fld_lt)
};
void sysinitclass_jur_MultiLineSOLSet() {
}
