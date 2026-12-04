#include "CoderMalfunctionError.h"
#include "../../lang/Error.h"
#include "../../../../strings.h"
#include "../../lang/Throwable.h"
#include "../../lang/Object.h"

int32_t supertypeof_jnc_CoderMalfunctionError(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 91 || tag >= 93) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jnc_CoderMalfunctionError_VT jnc_CoderMalfunctionError_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jnc_CoderMalfunctionError), 8),
                .flags = 0,
                .tag = 91,
                .modifiers = 1,
                .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(278),
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_jnc_CoderMalfunctionError,
                .superclass = (TeaVM_Class*) &jl_Error_Cls,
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
void sysinitclass_jnc_CoderMalfunctionError() {
}
