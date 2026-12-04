#include "UnmodifiableMap.h"
#include "AbstractMap.h"
#include "../../../strings.h"

int32_t supertypeof_ju_UnmodifiableMap(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 166 || tag >= 168) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_ju_UnmodifiableMap_Cls[2];
alignas(8) ju_UnmodifiableMap_VT ju_UnmodifiableMap_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_UnmodifiableMap), 8),
                .flags = 0,
                .tag = 166,
                .modifiers = 0,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_ju_UnmodifiableMap,
                .superclass = (TeaVM_Class*) &ju_AbstractMap_Cls,
                .layout = teavm_classLayouts_ju_UnmodifiableMap_Cls,
                .enumValues = NULL
            }
        },
        .virt_put = &meth_ju_AbstractMap_put
    }
};
static int16_t teavm_classLayouts_ju_UnmodifiableMap_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_ju_UnmodifiableMap, fld_underlyingMap)
};
void sysinitclass_ju_UnmodifiableMap() {
}
