#include "RelAltGroupQuantifierSet.h"
#include "AltGroupQuantifierSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"
#include "QuantifierSet.h"
#include "AbstractSet.h"

int32_t supertypeof_jur_RelAltGroupQuantifierSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 309 || tag >= 311) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_RelAltGroupQuantifierSet_VT jur_RelAltGroupQuantifierSet_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_RelAltGroupQuantifierSet), 8),
                    .flags = 0,
                    .tag = 309,
                    .modifiers = 0,
                    .name = NULL,
                    .arrayType = NULL,
                    .itemType = NULL,
                    .isSupertypeOf = &supertypeof_jur_RelAltGroupQuantifierSet,
                    .superclass = (TeaVM_Class*) &jur_AltGroupQuantifierSet_Cls,
                    .layout = NULL,
                    .enumValues = NULL
                },
                .virt_equals = &meth_jl_Object_equals,
                .virt_clone = &meth_jl_Object_clone,
                .virt_hashCode = &meth_jl_Object_hashCode,
                .virt_processSecondPass = &meth_jur_QuantifierSet_processSecondPass,
                .virt_getNext = &meth_jur_AbstractSet_getNext,
                .virt_setNext = &meth_jur_AltGroupQuantifierSet_setNext,
                .virt_getType = &meth_jur_AbstractSet_getType,
                .virt_first = &meth_jur_QuantifierSet_first,
                .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
            }
        }
    }
};
void sysinitclass_jur_RelAltGroupQuantifierSet() {
}
