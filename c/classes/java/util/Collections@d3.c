#include "Collections@d3.h"
#include "TemplateCollections@dAbstractImmutableList.h"
#include "../../../strings.h"
#include "AbstractList.h"
#include "../lang/Object.h"

int32_t supertypeof_ju_Collections_3(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 364 || tag >= 366) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) ju_Collections_3_VT ju_Collections_3_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_Collections_3), 8),
                .flags = 0,
                .tag = 364,
                .modifiers = 0,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_ju_Collections_3,
                .superclass = (TeaVM_Class*) &ju_TemplateCollections_AbstractImmutableList_Cls,
                .layout = NULL,
                .enumValues = NULL
            },
            .virt_equals = &meth_ju_AbstractList_equals,
            .virt_clone = &meth_jl_Object_clone,
            .virt_hashCode = &meth_ju_AbstractList_hashCode,
            .virt_add_0 = &meth_ju_AbstractList_add
        }
    }
};
void sysinitclass_ju_Collections_3() {
}
