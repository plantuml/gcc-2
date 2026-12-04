#include "AbstractSet.h"
#include "AbstractCollection.h"
#include "../../../strings.h"
#include "../lang/Object.h"

int32_t supertypeof_ju_AbstractSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 374 || tag >= 380) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) ju_AbstractSet_VT ju_AbstractSet_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_AbstractSet), 8),
            .flags = 0,
            .tag = 374,
            .modifiers = 1025,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_ju_AbstractSet,
            .superclass = (TeaVM_Class*) &ju_AbstractCollection_Cls,
            .layout = NULL,
            .enumValues = NULL
        },
        .virt_clone = &meth_jl_Object_clone
    }
};
void sysinitclass_ju_AbstractSet() {
}
