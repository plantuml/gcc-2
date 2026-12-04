#include "CompositeQuantifierSet.h"
#include "LeafQuantifierSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"
#include "QuantifierSet.h"
#include "AbstractSet.h"

int32_t supertypeof_jur_CompositeQuantifierSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 282 || tag >= 288) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_CompositeQuantifierSet_Cls[2];
alignas(8) jur_CompositeQuantifierSet_VT jur_CompositeQuantifierSet_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_CompositeQuantifierSet), 8),
                .flags = 0,
                .tag = 282,
                .modifiers = 0,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_jur_CompositeQuantifierSet,
                .superclass = (TeaVM_Class*) &jur_LeafQuantifierSet_Cls,
                .layout = teavm_classLayouts_jur_CompositeQuantifierSet_Cls,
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
    }
};
static int16_t teavm_classLayouts_jur_CompositeQuantifierSet_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_jur_CompositeQuantifierSet, fld_quantifier)
};
void sysinitclass_jur_CompositeQuantifierSet() {
}
