#include "TemplateCollections@dAbstractImmutableList.h"
#include "AbstractList.h"
#include "../../../strings.h"
#include "../lang/Object.h"

int32_t supertypeof_ju_TemplateCollections_AbstractImmutableList(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 363 || tag >= 369) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) ju_TemplateCollections_AbstractImmutableList_VT ju_TemplateCollections_AbstractImmutableList_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_TemplateCollections_AbstractImmutableList), 8),
            .flags = 0,
            .tag = 363,
            .modifiers = 1024,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_ju_TemplateCollections_AbstractImmutableList,
            .superclass = (TeaVM_Class*) &ju_AbstractList_Cls,
            .layout = NULL,
            .enumValues = NULL
        },
        .virt_equals = &meth_ju_AbstractList_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_ju_AbstractList_hashCode,
        .virt_iterator = &meth_ju_AbstractList_iterator,
        .virt_add_0 = &meth_ju_AbstractList_add
    }
};
void sysinitclass_ju_TemplateCollections_AbstractImmutableList() {
}
