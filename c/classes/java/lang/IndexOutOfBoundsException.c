#include "IndexOutOfBoundsException.h"
#include "RuntimeException.h"
#include "../../../strings.h"
#include "Throwable.h"
#include "Object.h"

int32_t supertypeof_jl_IndexOutOfBoundsException(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 50 || tag >= 56) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jl_IndexOutOfBoundsException_VT jl_IndexOutOfBoundsException_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jl_IndexOutOfBoundsException), 8),
                    .flags = 0,
                    .tag = 50,
                    .modifiers = 1,
                    .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(10),
                    .arrayType = NULL,
                    .itemType = NULL,
                    .isSupertypeOf = &supertypeof_jl_IndexOutOfBoundsException,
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
void sysinitclass_jl_IndexOutOfBoundsException() {
}
