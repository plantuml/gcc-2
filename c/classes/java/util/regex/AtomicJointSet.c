#include "AtomicJointSet.h"
#include "NonCapJointSet.h"
#include "AbstractSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"
#include "JointSet.h"

void meth_jur_AtomicJointSet_setNext(void* teavm_this_, void* teavm_local_1) {
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next) = teavm_local_1;
}
void* meth_jur_AtomicJointSet_getNext(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next);
}
int32_t supertypeof_jur_AtomicJointSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 250 || tag >= 260) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_AtomicJointSet_VT jur_AtomicJointSet_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_AtomicJointSet), 8),
                    .flags = 0,
                    .tag = 250,
                    .modifiers = 0,
                    .name = NULL,
                    .arrayType = NULL,
                    .itemType = NULL,
                    .isSupertypeOf = &supertypeof_jur_AtomicJointSet,
                    .superclass = (TeaVM_Class*) &jur_NonCapJointSet_Cls,
                    .layout = NULL,
                    .enumValues = NULL
                },
                .virt_equals = &meth_jl_Object_equals,
                .virt_clone = &meth_jl_Object_clone,
                .virt_hashCode = &meth_jl_Object_hashCode,
                .virt_processSecondPass = &meth_jur_JointSet_processSecondPass,
                .virt_getNext = &meth_jur_AtomicJointSet_getNext,
                .virt_setNext = &meth_jur_AtomicJointSet_setNext,
                .virt_getType = &meth_jur_AbstractSet_getType,
                .virt_first = &meth_jur_JointSet_first,
                .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
            }
        }
    }
};
void sysinitclass_jur_AtomicJointSet() {
}
