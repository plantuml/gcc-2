#include "boolean.h"
#include "../../classes/java/lang/Object.h"
#include "../../primitives/boolean.h"
#include "../../strings.h"

int32_t supertypeof_Arr_Z(TeaVM_Class* supercls, TeaVM_Class* cls) {
    TeaVM_Class* itemType = cls->itemType;
    if (itemType == NULL) return INT32_C(0);
    return itemType == &Z_Cls;
}
alignas(8) jl_Object_VT Arr_Z_Cls = {
    .parent = {
        .size = sizeof(int8_t),
        .flags = 0,
        .tag = 0,
        .modifiers = 0,
        .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(299),
        .arrayType = NULL,
        .itemType = (TeaVM_Class*) &Z_Cls,
        .isSupertypeOf = &supertypeof_Arr_Z,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = NULL,
        .enumValues = NULL
    },
    .virt_toString = &meth_jl_Object_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode
};
void sysinitclass_Arr_Z() {
}
