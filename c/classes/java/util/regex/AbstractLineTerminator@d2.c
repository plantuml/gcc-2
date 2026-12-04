#include "AbstractLineTerminator@d2.h"
#include "AbstractLineTerminator.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

int32_t supertypeof_jur_AbstractLineTerminator_2(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 552 || tag >= 554) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_AbstractLineTerminator_2_VT jur_AbstractLineTerminator_2_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_AbstractLineTerminator_2), 8),
                .flags = 0,
                .tag = 552,
                .modifiers = 0,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_jur_AbstractLineTerminator_2,
                .superclass = (TeaVM_Class*) &jur_AbstractLineTerminator_Cls,
                .layout = NULL,
                .enumValues = NULL
            },
            .virt_toString = &meth_jl_Object_toString,
            .virt_equals = &meth_jl_Object_equals,
            .virt_clone = &meth_jl_Object_clone,
            .virt_hashCode = &meth_jl_Object_hashCode
        }
    }
};
void sysinitclass_jur_AbstractLineTerminator_2() {
}
