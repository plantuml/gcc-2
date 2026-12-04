#include "AbstractCollection.h"
#include "../lang/Object.h"
#include "../../../strings.h"

int32_t supertypeof_ju_AbstractCollection(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 359 || tag >= 381) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) ju_AbstractCollection_VT ju_AbstractCollection_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_AbstractCollection), 8),
        .flags = 0,
        .tag = 359,
        .modifiers = 1025,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_ju_AbstractCollection,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = NULL,
        .enumValues = NULL
    },
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode
};
void sysinitclass_ju_AbstractCollection() {
}
