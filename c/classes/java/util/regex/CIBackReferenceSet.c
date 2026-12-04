#include "CIBackReferenceSet.h"
#include "JointSet.h"
#include "AbstractSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

void* meth_jur_CIBackReferenceSet_getNext(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next);
}
void meth_jur_CIBackReferenceSet_setNext(void* teavm_this_, void* teavm_local_1) {
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next) = teavm_local_1;
}
int32_t supertypeof_jur_CIBackReferenceSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 273 || tag >= 279) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_CIBackReferenceSet_VT jur_CIBackReferenceSet_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_CIBackReferenceSet), 8),
                .flags = 0,
                .tag = 273,
                .modifiers = 0,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_jur_CIBackReferenceSet,
                .superclass = (TeaVM_Class*) &jur_JointSet_Cls,
                .layout = NULL,
                .enumValues = NULL
            },
            .virt_equals = &meth_jl_Object_equals,
            .virt_clone = &meth_jl_Object_clone,
            .virt_hashCode = &meth_jl_Object_hashCode,
            .virt_processSecondPass = &meth_jur_JointSet_processSecondPass,
            .virt_getNext = &meth_jur_CIBackReferenceSet_getNext,
            .virt_setNext = &meth_jur_CIBackReferenceSet_setNext,
            .virt_getType = &meth_jur_AbstractSet_getType,
            .virt_first = &meth_jur_JointSet_first,
            .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
        }
    }
};
void sysinitclass_jur_CIBackReferenceSet() {
}
