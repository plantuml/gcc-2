#include "LinkedHashMap@dLinkedHashMapEntry.h"
#include "HashMap@dHashEntry.h"
#include "../../../strings.h"

int32_t supertypeof_ju_LinkedHashMap_LinkedHashMapEntry(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 579 || tag >= 581) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_ju_LinkedHashMap_LinkedHashMapEntry_Cls[3];
alignas(8) ju_LinkedHashMap_LinkedHashMapEntry_VT ju_LinkedHashMap_LinkedHashMapEntry_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_LinkedHashMap_LinkedHashMapEntry), 8),
                    .flags = 0,
                    .tag = 579,
                    .modifiers = 16,
                    .name = NULL,
                    .arrayType = NULL,
                    .itemType = NULL,
                    .isSupertypeOf = &supertypeof_ju_LinkedHashMap_LinkedHashMapEntry,
                    .superclass = (TeaVM_Class*) &ju_HashMap_HashEntry_Cls,
                    .layout = teavm_classLayouts_ju_LinkedHashMap_LinkedHashMapEntry_Cls,
                    .enumValues = NULL
                }
            }
        }
    }
};
static int16_t teavm_classLayouts_ju_LinkedHashMap_LinkedHashMapEntry_Cls[3] = {
INT16_C(2), (int16_t) offsetof(cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainForward), (int16_t) offsetof(cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainBackward)
};
void sysinitclass_ju_LinkedHashMap_LinkedHashMapEntry() {
}
