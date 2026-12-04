#include "TemplateCollections@dAbstractImmutableSet.h"
#include "AbstractSet.h"
#include "../../../strings.h"
#include "../lang/Object.h"

int32_t supertypeof_ju_TemplateCollections_AbstractImmutableSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 375 || tag >= 379) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) ju_TemplateCollections_AbstractImmutableSet_VT ju_TemplateCollections_AbstractImmutableSet_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_TemplateCollections_AbstractImmutableSet), 8),
                .flags = 0,
                .tag = 375,
                .modifiers = 1024,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_ju_TemplateCollections_AbstractImmutableSet,
                .superclass = (TeaVM_Class*) &ju_AbstractSet_Cls,
                .layout = NULL,
                .enumValues = NULL
            },
            .virt_clone = &meth_jl_Object_clone
        }
    }
};
void sysinitclass_ju_TemplateCollections_AbstractImmutableSet() {
}
