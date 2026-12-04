#include "BackReferencedSingleSet.h"
#include "SingleSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"
#include "JointSet.h"
#include "AbstractSet.h"

void* meth_jur_BackReferencedSingleSet_processBackRefReplacement(void* teavm_this_) {
    return NULL;
}
int32_t supertypeof_jur_BackReferencedSingleSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 262 || tag >= 264) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_BackReferencedSingleSet_VT jur_BackReferencedSingleSet_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_BackReferencedSingleSet), 8),
                    .flags = 0,
                    .tag = 262,
                    .modifiers = 0,
                    .name = NULL,
                    .arrayType = NULL,
                    .itemType = NULL,
                    .isSupertypeOf = &supertypeof_jur_BackReferencedSingleSet,
                    .superclass = (TeaVM_Class*) &jur_SingleSet_Cls,
                    .layout = NULL,
                    .enumValues = NULL
                },
                .virt_equals = &meth_jl_Object_equals,
                .virt_clone = &meth_jl_Object_clone,
                .virt_hashCode = &meth_jl_Object_hashCode,
                .virt_processSecondPass = &meth_jur_SingleSet_processSecondPass,
                .virt_getNext = &meth_jur_JointSet_getNext,
                .virt_setNext = &meth_jur_JointSet_setNext,
                .virt_getType = &meth_jur_AbstractSet_getType,
                .virt_first = &meth_jur_SingleSet_first,
                .virt_processBackRefReplacement = &meth_jur_BackReferencedSingleSet_processBackRefReplacement
            }
        }
    }
};
void sysinitclass_jur_BackReferencedSingleSet() {
}
