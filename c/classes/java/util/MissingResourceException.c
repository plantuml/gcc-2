#include "MissingResourceException.h"
#include "../lang/RuntimeException.h"
#include "../../../strings.h"
#include "../lang/Throwable.h"
#include "../lang/Object.h"

int32_t supertypeof_ju_MissingResourceException(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 70 || tag >= 72) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_ju_MissingResourceException_Cls[3];
alignas(8) ju_MissingResourceException_VT ju_MissingResourceException_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_MissingResourceException), 8),
                    .flags = 0,
                    .tag = 70,
                    .modifiers = 1,
                    .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(54),
                    .arrayType = NULL,
                    .itemType = NULL,
                    .isSupertypeOf = &supertypeof_ju_MissingResourceException,
                    .superclass = (TeaVM_Class*) &jl_RuntimeException_Cls,
                    .layout = teavm_classLayouts_ju_MissingResourceException_Cls,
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
static int16_t teavm_classLayouts_ju_MissingResourceException_Cls[3] = {
INT16_C(2), (int16_t) offsetof(cls_ju_MissingResourceException, fld_className), (int16_t) offsetof(cls_ju_MissingResourceException, fld_key)
};
void sysinitclass_ju_MissingResourceException() {
}
