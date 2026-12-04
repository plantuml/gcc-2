#include "Collections@d1.h"
#include "TemplateCollections@dAbstractImmutableSet.h"
#include "../../../strings.h"
#include "../lang/Object.h"

int32_t supertypeof_ju_Collections_1(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 376 || tag >= 378) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) ju_Collections_1_VT ju_Collections_1_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_Collections_1), 8),
                    .flags = 0,
                    .tag = 376,
                    .modifiers = 0,
                    .name = NULL,
                    .arrayType = NULL,
                    .itemType = NULL,
                    .isSupertypeOf = &supertypeof_ju_Collections_1,
                    .superclass = (TeaVM_Class*) &ju_TemplateCollections_AbstractImmutableSet_Cls,
                    .layout = NULL,
                    .enumValues = NULL
                },
                .virt_clone = &meth_jl_Object_clone
            }
        }
    }
};
void sysinitclass_ju_Collections_1() {
}
