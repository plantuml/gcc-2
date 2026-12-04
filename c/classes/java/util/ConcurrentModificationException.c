#include "ConcurrentModificationException.h"
#include "../lang/RuntimeException.h"
#include "../../../strings.h"
#include "../lang/Throwable.h"
#include "../lang/Object.h"

int32_t supertypeof_ju_ConcurrentModificationException(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 76 || tag >= 78) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) ju_ConcurrentModificationException_VT ju_ConcurrentModificationException_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_ConcurrentModificationException), 8),
                    .flags = 0,
                    .tag = 76,
                    .modifiers = 1,
                    .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(276),
                    .arrayType = NULL,
                    .itemType = NULL,
                    .isSupertypeOf = &supertypeof_ju_ConcurrentModificationException,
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
void sysinitclass_ju_ConcurrentModificationException() {
}
