#include "DotAllSet.h"
#include "LeafSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"
#include "AbstractSet.h"

int32_t meth_jur_DotAllSet_getType(void* teavm_this_) {
    return -INT32_C(2147483602);
}
int32_t supertypeof_jur_DotAllSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 231 || tag >= 233) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_DotAllSet_VT jur_DotAllSet_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_DotAllSet), 8),
                .flags = 0,
                .tag = 231,
                .modifiers = 0,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_jur_DotAllSet,
                .superclass = (TeaVM_Class*) &jur_LeafSet_Cls,
                .layout = NULL,
                .enumValues = NULL
            },
            .virt_equals = &meth_jl_Object_equals,
            .virt_clone = &meth_jl_Object_clone,
            .virt_hashCode = &meth_jl_Object_hashCode,
            .virt_processSecondPass = &meth_jur_AbstractSet_processSecondPass,
            .virt_getNext = &meth_jur_AbstractSet_getNext,
            .virt_setNext = &meth_jur_AbstractSet_setNext,
            .virt_getType = &meth_jur_DotAllSet_getType,
            .virt_first = &meth_jur_AbstractSet_first,
            .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
        }
    }
};
void sysinitclass_jur_DotAllSet() {
}
