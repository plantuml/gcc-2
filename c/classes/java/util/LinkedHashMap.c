#include "LinkedHashMap.h"
#include "HashMap.h"
#include "../../../arrayclass.h"
#include "LinkedHashMap@dLinkedHashMapEntry.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "MapEntry.h"
#include "HashMap@dHashEntry.h"
#include "../lang/Object.h"
#include "../../../strings.h"

TeaVM_Array* meth_ju_LinkedHashMap_newElementArray(void* teavm_this_, int32_t teavm_local_1) {
    TeaVM_Array* teavm_local_2;
    TEAVM_ALLOC_STACK(INT32_C(0));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2860, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &ju_LinkedHashMap_LinkedHashMapEntry_Cls), teavm_local_1));
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
void* meth_ju_LinkedHashMap_createHashedEntry(void* teavm_this_, void* teavm_local_1, int32_t teavm_local_2, int32_t teavm_local_3, int32_t teavm_local_4) {
    void* teavm_local_5;
    void* teavm_local_6;
    TeaVM_Array* teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2861, meth_otr_Allocator_allocate(&ju_LinkedHashMap_LinkedHashMapEntry_Cls));
    teavm_local_6 = NULL;
    TEAVM_FIELD(teavm_local_5, cls_ju_MapEntry, fld_key) = teavm_local_1;
    TEAVM_FIELD(teavm_local_5, cls_ju_MapEntry, fld_value) = teavm_local_6;
    TEAVM_FIELD(teavm_local_5, cls_ju_HashMap_HashEntry, fld_origKeyHash) = teavm_local_3;
    TEAVM_FIELD(teavm_local_5, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainForward) = NULL;
    TEAVM_FIELD(teavm_local_5, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainBackward) = NULL;
    teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementData);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2862, teavm_nullCheck(teavm_local_7));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2863, teavm_checkBounds(teavm_local_2, teavm_local_7));
    teavm_local_1 = TEAVM_ARRAY_AT(teavm_local_7, void*, teavm_local_2);
    teavm_gc_writeBarrier(teavm_local_5);
    TEAVM_FIELD(teavm_local_5, cls_ju_HashMap_HashEntry, fld_next) = teavm_local_1;
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2864, teavm_checkUpperBound(teavm_local_2, teavm_local_7));
    teavm_gc_writeBarrier(teavm_local_7);
    TEAVM_ARRAY_AT(teavm_local_7, void*, teavm_local_2) = teavm_local_5;
    if (teavm_local_4) {
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_ju_LinkedHashMap, fld_head);
        if ((teavm_local_1 != NULL)) {
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainBackward) = teavm_local_5;
        } else {
            teavm_gc_writeBarrier(teavm_this_);
            TEAVM_FIELD(teavm_this_, cls_ju_LinkedHashMap, fld_tail) = teavm_local_5;
        }
        teavm_gc_writeBarrier(teavm_local_5);
        TEAVM_FIELD(teavm_local_5, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainForward) = teavm_local_1;
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_ju_LinkedHashMap, fld_head) = teavm_local_5;
    } else {
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_ju_LinkedHashMap, fld_tail);
        if ((teavm_local_1 != NULL)) {
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainForward) = teavm_local_5;
        } else {
            teavm_gc_writeBarrier(teavm_this_);
            TEAVM_FIELD(teavm_this_, cls_ju_LinkedHashMap, fld_head) = teavm_local_5;
        }
        teavm_gc_writeBarrier(teavm_local_5);
        TEAVM_FIELD(teavm_local_5, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainBackward) = teavm_local_1;
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_ju_LinkedHashMap, fld_tail) = teavm_local_5;
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_5;
}
void* meth_ju_LinkedHashMap_put(void* teavm_this_, void* teavm_local_1, void* teavm_local_2) {
    void* teavm_local_3;
    int32_t teavm_local_4;
    void* teavm_local_5;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_3 = teavm_this_;
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2865, teavm_nullCheck(teavm_local_3));
    teavm_local_4 = TEAVM_FIELD(teavm_local_3, cls_ju_HashMap, fld_elementCount);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2866, meth_ju_LinkedHashMap_putImpl(teavm_this_, teavm_local_1, teavm_local_2, INT32_C(0), TEAVM_FIELD(teavm_this_, cls_ju_LinkedHashMap, fld_accessOrder)));
    TEAVM_RELEASE_STACK;
    return teavm_local_5;
}
void* meth_ju_LinkedHashMap_putImpl(void* teavm_this_, void* teavm_local_1, void* teavm_local_2, int32_t teavm_local_3, int32_t teavm_local_4) {
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    TeaVM_Array* teavm_local_7;
    int32_t teavm_local_8;
    void* teavm_local_9;
    void* teavm_local_10;
    void* teavm_local_11;
    int32_t teavm_local_12;
    TEAVM_ALLOC_STACK(INT32_C(3));
    if ((!TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementCount))) {
        TEAVM_FIELD(teavm_this_, cls_ju_LinkedHashMap, fld_head) = NULL;
        TEAVM_FIELD(teavm_this_, cls_ju_LinkedHashMap, fld_tail) = NULL;
    }
    if ((teavm_local_1 != NULL)) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2867, TEAVM_METHOD(teavm_local_1, jl_Object_VT, virt_hashCode)(teavm_local_1));
    } else {
        teavm_local_5 = INT32_C(0);
    }
    teavm_local_6 = (teavm_local_5 & INT32_C(2147483647));
    teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementData);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2868, teavm_nullCheck(teavm_local_7));
    teavm_local_8 = (teavm_local_6 % TEAVM_ARRAY_LENGTH(teavm_local_7));
    if ((teavm_local_1 != NULL)) {
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2869, teavm_checkBounds(teavm_local_8, teavm_local_7));
        teavm_local_9 = TEAVM_ARRAY_AT(teavm_local_7, void*, teavm_local_8);
        while (1) {
            if (!(teavm_local_9 != NULL)) break;
            if ((TEAVM_FIELD(teavm_local_9, cls_ju_HashMap_HashEntry, fld_origKeyHash) == teavm_local_5)) {
                teavm_local_10 = TEAVM_FIELD(teavm_local_9, cls_ju_MapEntry, fld_key);
                if ((teavm_local_1 != teavm_local_10)) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
                    TEAVM_GC_ROOT(INT32_C(2), teavm_local_10);
                    teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2870, teavm_nullCheck(teavm_local_1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_11);
                    if ((!TEAVM_WITH_CALL_SITE_ID(2871, TEAVM_METHOD(teavm_local_11, jl_Object_VT, virt_equals)(teavm_local_11, teavm_local_10)))) {
                        teavm_local_12 = INT32_C(0);
                        goto teavm_label_2;
                    }
                }
                teavm_local_12 = INT32_C(1);
            teavm_label_2:;
                if (teavm_local_12) {
                    goto teavm_label_1;
                }
            }
            teavm_local_9 = TEAVM_FIELD(teavm_local_9, cls_ju_HashMap_HashEntry, fld_next);
        }
    teavm_label_1:;
    } else {
        teavm_local_9 = TEAVM_ARRAY_AT(teavm_local_7, void*, TEAVM_WITH_CALL_SITE_ID(2872, teavm_checkUpperBound(INT32_C(0), teavm_local_7)));
        while (1) {
            if (!((teavm_local_9 != NULL) && (TEAVM_FIELD(teavm_local_9, cls_ju_MapEntry, fld_key) != NULL))) break;
            teavm_local_9 = TEAVM_FIELD(teavm_local_9, cls_ju_HashMap_HashEntry, fld_next);
        }
    }
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_9);
    teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2873, teavm_checkcast(teavm_local_9, &ju_LinkedHashMap_LinkedHashMapEntry_Cls, &supertypeof_ju_LinkedHashMap_LinkedHashMapEntry));
    if ((teavm_local_11 == NULL)) {
        TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_modCount) = (TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_modCount) + INT32_C(1));
        teavm_local_4 = (TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementCount) + INT32_C(1));
        TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementCount) = teavm_local_4;
        if ((teavm_local_4 > TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_threshold))) {
            teavm_local_10 = teavm_this_;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_10);
            teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2874, teavm_nullCheck(teavm_local_10));
            teavm_local_7 = TEAVM_FIELD(teavm_local_10, cls_ju_HashMap, fld_elementData);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
            teavm_local_4 = TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(2875, teavm_nullCheck(teavm_local_7)));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_WITH_CALL_SITE_ID(2876, meth_ju_HashMap_rehash(teavm_local_10, teavm_local_4));
            teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementData);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
            teavm_local_8 = (teavm_local_6 % TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(2877, teavm_nullCheck(teavm_local_7))));
        }
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2878, meth_ju_LinkedHashMap_createHashedEntry(teavm_this_, teavm_local_1, teavm_local_8, teavm_local_5, teavm_local_3));
    } else if (teavm_local_4) {
        TEAVM_WITH_CALL_SITE_ID(2879, meth_ju_LinkedHashMap_linkEntry(teavm_this_, teavm_local_11, teavm_local_3));
    }
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_11);
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2880, teavm_nullCheck(teavm_local_11));
    teavm_local_10 = TEAVM_FIELD(teavm_local_1, cls_ju_MapEntry, fld_value);
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_ju_MapEntry, fld_value) = teavm_local_2;
    TEAVM_RELEASE_STACK;
    return teavm_local_10;
}
void meth_ju_LinkedHashMap_linkEntry(void* teavm_this_, void* teavm_local_1, int32_t teavm_local_2) {
    void* teavm_local_3;
    void* teavm_local_4;
    void* teavm_local_5;
    TEAVM_ALLOC_STACK(INT32_C(0));
    if (teavm_local_2) {
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2881, teavm_nullCheck(teavm_local_1));
        teavm_local_4 = TEAVM_FIELD(teavm_local_3, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainBackward);
        if ((teavm_local_4 != NULL)) {
            teavm_local_5 = TEAVM_FIELD(teavm_local_3, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainForward);
            if ((teavm_local_5 != NULL)) {
                teavm_gc_writeBarrier(teavm_local_5);
                TEAVM_FIELD(teavm_local_5, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainBackward) = teavm_local_4;
            } else {
                teavm_gc_writeBarrier(teavm_this_);
                TEAVM_FIELD(teavm_this_, cls_ju_LinkedHashMap, fld_tail) = teavm_local_4;
            }
            teavm_gc_writeBarrier(teavm_local_4);
            TEAVM_FIELD(teavm_local_4, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainForward) = teavm_local_5;
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_ju_LinkedHashMap, fld_head);
            if ((teavm_local_1 != NULL)) {
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainBackward) = teavm_local_3;
            }
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainForward) = teavm_local_1;
            TEAVM_FIELD(teavm_local_3, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainBackward) = NULL;
            teavm_gc_writeBarrier(teavm_this_);
            TEAVM_FIELD(teavm_this_, cls_ju_LinkedHashMap, fld_head) = teavm_local_3;
            goto teavm_label_2;
        }
        goto teavm_label_1;
    }
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2882, teavm_nullCheck(teavm_local_1));
    teavm_local_5 = TEAVM_FIELD(teavm_local_3, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainForward);
    if ((teavm_local_5 != NULL)) {
        teavm_local_4 = TEAVM_FIELD(teavm_local_3, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainBackward);
        if ((teavm_local_4 != NULL)) {
            teavm_gc_writeBarrier(teavm_local_4);
            TEAVM_FIELD(teavm_local_4, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainForward) = teavm_local_5;
        } else {
            teavm_gc_writeBarrier(teavm_this_);
            TEAVM_FIELD(teavm_this_, cls_ju_LinkedHashMap, fld_head) = teavm_local_5;
        }
        teavm_gc_writeBarrier(teavm_local_5);
        TEAVM_FIELD(teavm_local_5, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainBackward) = teavm_local_4;
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_ju_LinkedHashMap, fld_tail);
        if ((teavm_local_1 != NULL)) {
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainForward) = teavm_local_3;
        }
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainBackward) = teavm_local_1;
        TEAVM_FIELD(teavm_local_3, cls_ju_LinkedHashMap_LinkedHashMapEntry, fld_chainForward) = NULL;
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_ju_LinkedHashMap, fld_tail) = teavm_local_3;
    } else {
        goto teavm_label_1;
    }
teavm_label_2:;
teavm_label_1:;
    TEAVM_RELEASE_STACK;
}
int32_t supertypeof_ju_LinkedHashMap(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 163 || tag >= 165) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_ju_LinkedHashMap_Cls[3];
alignas(8) ju_LinkedHashMap_VT ju_LinkedHashMap_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_LinkedHashMap), 8),
            .flags = 0,
            .tag = 163,
            .modifiers = 1,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_ju_LinkedHashMap,
            .superclass = (TeaVM_Class*) &ju_HashMap_Cls,
            .layout = teavm_classLayouts_ju_LinkedHashMap_Cls,
            .enumValues = NULL
        },
        .virt_put = &meth_ju_LinkedHashMap_put,
        .virt_newElementArray = &meth_ju_LinkedHashMap_newElementArray
    }
};
static int16_t teavm_classLayouts_ju_LinkedHashMap_Cls[3] = {
INT16_C(2), (int16_t) offsetof(cls_ju_LinkedHashMap, fld_head), (int16_t) offsetof(cls_ju_LinkedHashMap, fld_tail)
};
void sysinitclass_ju_LinkedHashMap() {
}
