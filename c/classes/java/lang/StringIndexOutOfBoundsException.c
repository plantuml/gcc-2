#include "StringIndexOutOfBoundsException.h"
#include "IndexOutOfBoundsException.h"
#include "../../../strings.h"
#include "Throwable.h"
#include "Object.h"

int32_t supertypeof_jl_StringIndexOutOfBoundsException(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 53 || tag >= 55) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jl_StringIndexOutOfBoundsException_VT jl_StringIndexOutOfBoundsException_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .parent = {
                        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jl_StringIndexOutOfBoundsException), 8),
                        .flags = 0,
                        .tag = 53,
                        .modifiers = 1,
                        .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(251),
                        .arrayType = NULL,
                        .itemType = NULL,
                        .isSupertypeOf = &supertypeof_jl_StringIndexOutOfBoundsException,
                        .superclass = (TeaVM_Class*) &jl_IndexOutOfBoundsException_Cls,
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
    }
};
void sysinitclass_jl_StringIndexOutOfBoundsException() {
}
