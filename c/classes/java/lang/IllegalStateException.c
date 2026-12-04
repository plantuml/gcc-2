#include "IllegalStateException.h"
#include "RuntimeException.h"
#include "../../../strings.h"
#include "Throwable.h"
#include "Object.h"

int32_t supertypeof_jl_IllegalStateException(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 78 || tag >= 80) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jl_IllegalStateException_VT jl_IllegalStateException_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jl_IllegalStateException), 8),
                    .flags = 0,
                    .tag = 78,
                    .modifiers = 1,
                    .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(277),
                    .arrayType = NULL,
                    .itemType = NULL,
                    .isSupertypeOf = &supertypeof_jl_IllegalStateException,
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
void sysinitclass_jl_IllegalStateException() {
}
