#include "ArrayIndexOutOfBoundsException.h"
#include "IndexOutOfBoundsException.h"
#include "../../../arrayclass.h"
#include "Throwable.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../../org/teavm/runtime/ExceptionHandling.h"
#include "../../../strings.h"
#include "Object.h"

void meth_jl_ArrayIndexOutOfBoundsException__init_(void* teavm_this_) {
    TeaVM_Array* teavm_local_1;
    TEAVM_ALLOC_STACK(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(99, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jl_Throwable, fld_suppressed) = teavm_local_1;
    TEAVM_FIELD(teavm_this_, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_this_, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(100, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jl_Throwable, fld_stackTrace) = teavm_local_1;
    TEAVM_RELEASE_STACK;
}
int32_t supertypeof_jl_ArrayIndexOutOfBoundsException(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 51 || tag >= 53) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jl_ArrayIndexOutOfBoundsException_VT jl_ArrayIndexOutOfBoundsException_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .parent = {
                        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jl_ArrayIndexOutOfBoundsException), 8),
                        .flags = 0,
                        .tag = 51,
                        .modifiers = 1,
                        .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(9),
                        .arrayType = NULL,
                        .itemType = NULL,
                        .isSupertypeOf = &supertypeof_jl_ArrayIndexOutOfBoundsException,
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
void sysinitclass_jl_ArrayIndexOutOfBoundsException() {
}
