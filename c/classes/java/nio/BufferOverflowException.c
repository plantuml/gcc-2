#include "BufferOverflowException.h"
#include "../lang/RuntimeException.h"
#include "../../../strings.h"
#include "../lang/Throwable.h"
#include "../lang/Object.h"

int32_t supertypeof_jn_BufferOverflowException(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 80 || tag >= 82) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jn_BufferOverflowException_VT jn_BufferOverflowException_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jn_BufferOverflowException), 8),
                    .flags = 0,
                    .tag = 80,
                    .modifiers = 1,
                    .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(280),
                    .arrayType = NULL,
                    .itemType = NULL,
                    .isSupertypeOf = &supertypeof_jn_BufferOverflowException,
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
void sysinitclass_jn_BufferOverflowException() {
}
