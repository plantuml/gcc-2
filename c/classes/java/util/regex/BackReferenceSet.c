#include "BackReferenceSet.h"
#include "CIBackReferenceSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"
#include "JointSet.h"
#include "AbstractSet.h"

int32_t meth_jur_BackReferenceSet_first(void* teavm_this_, void* teavm_local_1) {
    return INT32_C(1);
}
int32_t supertypeof_jur_BackReferenceSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 274 || tag >= 276) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_BackReferenceSet_VT jur_BackReferenceSet_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_BackReferenceSet), 8),
                    .flags = 0,
                    .tag = 274,
                    .modifiers = 0,
                    .name = NULL,
                    .arrayType = NULL,
                    .itemType = NULL,
                    .isSupertypeOf = &supertypeof_jur_BackReferenceSet,
                    .superclass = (TeaVM_Class*) &jur_CIBackReferenceSet_Cls,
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
                .virt_first = &meth_jur_BackReferenceSet_first,
                .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
            }
        }
    }
};
void sysinitclass_jur_BackReferenceSet() {
}
