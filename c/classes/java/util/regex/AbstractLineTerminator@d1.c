#include "AbstractLineTerminator@d1.h"
#include "AbstractLineTerminator.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

int32_t supertypeof_jur_AbstractLineTerminator_1(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 550 || tag >= 552) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_AbstractLineTerminator_1_VT jur_AbstractLineTerminator_1_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_AbstractLineTerminator_1), 8),
                .flags = 0,
                .tag = 550,
                .modifiers = 0,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_jur_AbstractLineTerminator_1,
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
void sysinitclass_jur_AbstractLineTerminator_1() {
}
