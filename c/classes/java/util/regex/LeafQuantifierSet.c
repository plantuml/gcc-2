#include "LeafQuantifierSet.h"
#include "QuantifierSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"
#include "AbstractSet.h"

int32_t supertypeof_jur_LeafQuantifierSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 281 || tag >= 301) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_LeafQuantifierSet_Cls[2];
alignas(8) jur_LeafQuantifierSet_VT jur_LeafQuantifierSet_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_LeafQuantifierSet), 8),
            .flags = 0,
            .tag = 281,
            .modifiers = 0,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_LeafQuantifierSet,
            .superclass = (TeaVM_Class*) &jur_QuantifierSet_Cls,
            .layout = teavm_classLayouts_jur_LeafQuantifierSet_Cls,
            .enumValues = NULL
        },
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode,
        .virt_processSecondPass = &meth_jur_QuantifierSet_processSecondPass,
        .virt_getNext = &meth_jur_AbstractSet_getNext,
        .virt_setNext = &meth_jur_AbstractSet_setNext,
        .virt_getType = &meth_jur_AbstractSet_getType,
        .virt_first = &meth_jur_QuantifierSet_first,
        .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
    }
};
static int16_t teavm_classLayouts_jur_LeafQuantifierSet_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_jur_LeafQuantifierSet, fld_leaf)
};
void sysinitclass_jur_LeafQuantifierSet() {
}
