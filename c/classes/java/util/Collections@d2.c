#include "Collections@d2.h"
#include "TemplateCollections@dAbstractImmutableMap.h"
#include "../../../strings.h"

int32_t supertypeof_ju_Collections_2(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 169 || tag >= 171) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) ju_Collections_2_VT ju_Collections_2_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_Collections_2), 8),
                    .flags = 0,
                    .tag = 169,
                    .modifiers = 0,
                    .name = NULL,
                    .arrayType = NULL,
                    .itemType = NULL,
                    .isSupertypeOf = &supertypeof_ju_Collections_2,
                    .superclass = (TeaVM_Class*) &ju_TemplateCollections_AbstractImmutableMap_Cls,
                    .layout = NULL,
                    .enumValues = NULL
                }
            },
            .virt_put = &meth_ju_TemplateCollections_AbstractImmutableMap_put
        }
    }
};
void sysinitclass_ju_Collections_2() {
}
