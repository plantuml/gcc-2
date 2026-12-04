#include "IOException.h"
#include "../lang/Exception.h"
#include "../../../strings.h"
#include "../lang/Throwable.h"
#include "../lang/Object.h"

int32_t supertypeof_ji_IOException(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 87 || tag >= 89) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) ji_IOException_VT ji_IOException_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ji_IOException), 8),
                .flags = 0,
                .tag = 87,
                .modifiers = 1,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_ji_IOException,
                .superclass = (TeaVM_Class*) &jl_Exception_Cls,
                .layout = NULL,
                .enumValues = NULL
            },
            .virt_toString = &meth_jl_Throwable_toString,
            .virt_equals = &meth_jl_Object_equals,
            .virt_clone = &meth_jl_Object_clone,
            .virt_hashCode = &meth_jl_Object_hashCode,
            .virt_getMessage = &meth_jl_Throwable_getMessage
        }
    }
};
void sysinitclass_ji_IOException() {
}
