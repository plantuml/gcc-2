#include "CompositeRangeSet.h"
#include "LeafSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"
#include "AbstractSet.h"

int32_t meth_jur_CompositeRangeSet_first(void* teavm_this_, void* teavm_local_1) {
    return INT32_C(1);
}
int32_t supertypeof_jur_CompositeRangeSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 213 || tag >= 215) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_CompositeRangeSet_Cls[3];
alignas(8) jur_CompositeRangeSet_VT jur_CompositeRangeSet_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_CompositeRangeSet), 8),
        .flags = 0,
        .tag = 213,
        .modifiers = 0,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jur_CompositeRangeSet,
        .superclass = (TeaVM_Class*) &jur_LeafSet_Cls,
        .layout = teavm_classLayouts_jur_CompositeRangeSet_Cls,
        .enumValues = NULL
    },
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode,
    .virt_processSecondPass = &meth_jur_AbstractSet_processSecondPass,
    .virt_getNext = &meth_jur_AbstractSet_getNext,
    .virt_setNext = &meth_jur_AbstractSet_setNext,
    .virt_getType = &meth_jur_AbstractSet_getType,
    .virt_first = &meth_jur_CompositeRangeSet_first,
    .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
};
static int16_t teavm_classLayouts_jur_CompositeRangeSet_Cls[3] = {
INT16_C(2), (int16_t) offsetof(cls_jur_CompositeRangeSet, fld_withoutSurrogates), (int16_t) offsetof(cls_jur_CompositeRangeSet, fld_withSurrogates)
};
void sysinitclass_jur_CompositeRangeSet() {
}
