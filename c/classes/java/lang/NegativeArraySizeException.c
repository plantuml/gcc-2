#include "NegativeArraySizeException.h"
#include "RuntimeException.h"
#include "../../../strings.h"
#include "Throwable.h"
#include "Object.h"

int32_t supertypeof_jl_NegativeArraySizeException(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 66 || tag >= 68) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jl_NegativeArraySizeException_VT jl_NegativeArraySizeException_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jl_NegativeArraySizeException), 8),
                    .flags = 0,
                    .tag = 66,
                    .modifiers = 1,
                    .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(39),
                    .arrayType = NULL,
                    .itemType = NULL,
                    .isSupertypeOf = &supertypeof_jl_NegativeArraySizeException,
                    .superclass = (TeaVM_Class*) &jl_RuntimeException_Cls,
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
    }
};
void sysinitclass_jl_NegativeArraySizeException() {
}
