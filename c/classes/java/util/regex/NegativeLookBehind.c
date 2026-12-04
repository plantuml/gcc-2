#include "NegativeLookBehind.h"
#include "AtomicJointSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"
#include "JointSet.h"
#include "AbstractSet.h"

int32_t supertypeof_jur_NegativeLookBehind(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 257 || tag >= 259) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_NegativeLookBehind_VT jur_NegativeLookBehind_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .parent = {
                        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_NegativeLookBehind), 8),
                        .flags = 0,
                        .tag = 257,
                        .modifiers = 0,
                        .name = NULL,
                        .arrayType = NULL,
                        .itemType = NULL,
                        .isSupertypeOf = &supertypeof_jur_NegativeLookBehind,
                        .superclass = (TeaVM_Class*) &jur_AtomicJointSet_Cls,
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
    }
};
void sysinitclass_jur_NegativeLookBehind() {
}
