#include "AbstractList@dTListIteratorImpl.h"
#include "../lang/Object.h"
#include "../../../strings.h"

int32_t supertypeof_ju_AbstractList_TListIteratorImpl(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 617 || tag >= 619) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_ju_AbstractList_TListIteratorImpl_Cls[2];
alignas(8) ju_AbstractList_TListIteratorImpl_VT ju_AbstractList_TListIteratorImpl_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_AbstractList_TListIteratorImpl), 8),
        .flags = 0,
        .tag = 617,
        .modifiers = 0,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_ju_AbstractList_TListIteratorImpl,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = teavm_classLayouts_ju_AbstractList_TListIteratorImpl_Cls,
        .enumValues = NULL
    },
    .virt_toString = &meth_jl_Object_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode
};
static int16_t teavm_classLayouts_ju_AbstractList_TListIteratorImpl_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_ju_AbstractList_TListIteratorImpl, fld_this_0)
};
void sysinitclass_ju_AbstractList_TListIteratorImpl() {
}
