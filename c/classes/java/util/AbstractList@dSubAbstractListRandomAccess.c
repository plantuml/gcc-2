#include "AbstractList@dSubAbstractListRandomAccess.h"
#include "AbstractList@dSubAbstractList.h"
#include "../../../strings.h"
#include "AbstractList.h"
#include "../lang/Object.h"

int32_t supertypeof_ju_AbstractList_SubAbstractListRandomAccess(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 370 || tag >= 372) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) ju_AbstractList_SubAbstractListRandomAccess_VT ju_AbstractList_SubAbstractListRandomAccess_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_AbstractList_SubAbstractListRandomAccess), 8),
                .flags = 0,
                .tag = 370,
                .modifiers = 16,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_ju_AbstractList_SubAbstractListRandomAccess,
                .superclass = (TeaVM_Class*) &ju_AbstractList_SubAbstractList_Cls,
                .layout = NULL,
                .enumValues = NULL
            },
            .virt_equals = &meth_ju_AbstractList_equals,
            .virt_clone = &meth_jl_Object_clone,
            .virt_hashCode = &meth_ju_AbstractList_hashCode,
            .virt_add = &meth_ju_AbstractList_SubAbstractList_add,
            .virt_size = &meth_ju_AbstractList_SubAbstractList_size,
            .virt_get_2 = &meth_ju_AbstractList_SubAbstractList_get,
            .virt_iterator = &meth_ju_AbstractList_SubAbstractList_iterator,
            .virt_add_0 = &meth_ju_AbstractList_add
        }
    }
};
void sysinitclass_ju_AbstractList_SubAbstractListRandomAccess() {
}
