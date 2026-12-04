#include "HashMap.h"
#include "AbstractMap.h"
#include "../../../arrayclass.h"
#include "HashMap@dHashEntry.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../lang/Object.h"
#include "../lang/Object@dMonitor.h"
#include "MapEntry.h"
#include "../../../strings.h"

TeaVM_Array* meth_ju_HashMap_newElementArray(void* teavm_this_, int32_t teavm_local_1) {
    TeaVM_Array* teavm_local_2;
    TEAVM_ALLOC_STACK(INT32_C(0));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1803, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &ju_HashMap_HashEntry_Cls), teavm_local_1));
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
int32_t meth_ju_HashMap_calculateCapacity(int32_t teavm_local_1) {
    int32_t teavm_local_2;
    if ((teavm_local_1 < INT32_C(1073741824))) {
        if (teavm_local_1) {
            teavm_local_2 = (teavm_local_1 - INT32_C(1));
            teavm_local_1 = (teavm_local_2 | (teavm_local_2 >> 1));
            teavm_local_1 = (teavm_local_1 | (teavm_local_1 >> 2));
            teavm_local_1 = (teavm_local_1 | (teavm_local_1 >> 4));
            teavm_local_1 = (teavm_local_1 | (teavm_local_1 >> 8));
            return ((teavm_local_1 | (teavm_local_1 >> 16)) + INT32_C(1));
        }
        return INT32_C(16);
    }
    return INT32_C(1073741824);
}
void* meth_ju_HashMap_putImpl(void* teavm_this_, void* teavm_local_1, void* teavm_local_2) {
    void* teavm_local_3;
    int32_t teavm_local_4;
    TeaVM_Array* teavm_local_5;
    int32_t teavm_local_6;
    void* teavm_local_7;
    void* teavm_local_8;
    int32_t teavm_local_9;
    int32_t teavm_tmp_int_0;
    TEAVM_ALLOC_STACK(INT32_C(3));
    if ((teavm_local_1 != NULL)) {
        teavm_local_3 = (teavm_tmp_int_0 = TEAVM_FIELD(teavm_local_1, TeaVM_Object, hash), TEAVM_UNPACK_MONITOR(teavm_tmp_int_0));
        if ((teavm_local_3 == NULL)) {
            teavm_local_4 = meth_jl_Object_hashCodeLowLevel(teavm_local_1);
            if ((!teavm_local_4)) {
                teavm_local_4 = meth_jl_Object_identityLowLevel();
                meth_jl_Object_setHashCodeLowLevel(teavm_local_1, teavm_local_4);
            }
        } else {
            teavm_local_4 = TEAVM_FIELD(teavm_local_3, cls_jl_Object_Monitor, fld_id);
            if ((!teavm_local_4)) {
                teavm_local_4 = meth_jl_Object_identityLowLevel();
                TEAVM_FIELD(teavm_local_3, cls_jl_Object_Monitor, fld_id) = teavm_local_4;
            }
        }
        teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementData);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1804, teavm_nullCheck(teavm_local_5));
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1805, teavm_checkBounds((teavm_local_4 & (TEAVM_ARRAY_LENGTH(teavm_local_5) - INT32_C(1))), teavm_local_5));
        teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_6);
        while (1) {
            if (!(teavm_local_3 != NULL)) break;
            if ((TEAVM_FIELD(teavm_local_3, cls_ju_HashMap_HashEntry, fld_origKeyHash) == teavm_local_4)) {
                teavm_local_7 = TEAVM_FIELD(teavm_local_3, cls_ju_MapEntry, fld_key);
                if ((teavm_local_1 != teavm_local_7)) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                    TEAVM_GC_ROOT(INT32_C(2), teavm_local_7);
                    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1806, teavm_nullCheck(teavm_local_1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_8);
                    if ((!TEAVM_WITH_CALL_SITE_ID(1807, TEAVM_METHOD(teavm_local_8, jl_Object_VT, virt_equals)(teavm_local_8, teavm_local_7)))) {
                        teavm_local_9 = INT32_C(0);
                        goto teavm_label_2;
                    }
                }
                teavm_local_9 = INT32_C(1);
            teavm_label_2:;
                if (teavm_local_9) {
                    goto teavm_label_1;
                }
            }
            teavm_local_3 = TEAVM_FIELD(teavm_local_3, cls_ju_HashMap_HashEntry, fld_next);
        }
    teavm_label_1:;
        if ((teavm_local_3 == NULL)) {
            TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_modCount) = (TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_modCount) + INT32_C(1));
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1808, meth_otr_Allocator_allocate(&ju_HashMap_HashEntry_Cls));
            teavm_local_7 = NULL;
            TEAVM_FIELD(teavm_local_3, cls_ju_MapEntry, fld_key) = teavm_local_1;
            TEAVM_FIELD(teavm_local_3, cls_ju_MapEntry, fld_value) = teavm_local_7;
            TEAVM_FIELD(teavm_local_3, cls_ju_HashMap_HashEntry, fld_origKeyHash) = teavm_local_4;
            teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementData);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1809, teavm_nullCheck(teavm_local_5));
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1810, teavm_checkUpperBound(teavm_local_6, teavm_local_5));
            teavm_local_1 = TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_9);
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_ju_HashMap_HashEntry, fld_next) = teavm_local_1;
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1811, teavm_checkUpperBound(teavm_local_9, teavm_local_5));
            teavm_gc_writeBarrier(teavm_local_5);
            TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_9) = teavm_local_3;
            teavm_local_9 = (TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementCount) + INT32_C(1));
            TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementCount) = teavm_local_9;
            if ((teavm_local_9 > TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_threshold))) {
                teavm_local_4 = TEAVM_ARRAY_LENGTH(teavm_local_5);
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_WITH_CALL_SITE_ID(1812, meth_ju_HashMap_rehash(teavm_this_, teavm_local_4));
            }
        }
    } else {
        teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementData);
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1813, teavm_nullCheck(teavm_local_5));
        teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_5, void*, TEAVM_WITH_CALL_SITE_ID(1814, teavm_checkUpperBound(INT32_C(0), teavm_local_5)));
        while (1) {
            if (!((teavm_local_3 != NULL) && (TEAVM_FIELD(teavm_local_3, cls_ju_MapEntry, fld_key) != NULL))) break;
            teavm_local_3 = TEAVM_FIELD(teavm_local_3, cls_ju_HashMap_HashEntry, fld_next);
        }
        if ((teavm_local_3 == NULL)) {
            TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_modCount) = (TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_modCount) + INT32_C(1));
            teavm_local_1 = NULL;
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1815, meth_otr_Allocator_allocate(&ju_HashMap_HashEntry_Cls));
            teavm_local_7 = NULL;
            TEAVM_FIELD(teavm_local_3, cls_ju_MapEntry, fld_key) = teavm_local_1;
            TEAVM_FIELD(teavm_local_3, cls_ju_MapEntry, fld_value) = teavm_local_7;
            TEAVM_FIELD(teavm_local_3, cls_ju_HashMap_HashEntry, fld_origKeyHash) = INT32_C(0);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1816, teavm_checkUpperBound(INT32_C(0), teavm_local_5));
            teavm_local_1 = TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_9);
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_ju_HashMap_HashEntry, fld_next) = teavm_local_1;
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1817, teavm_checkUpperBound(teavm_local_9, teavm_local_5));
            teavm_gc_writeBarrier(teavm_local_5);
            TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_9) = teavm_local_3;
            teavm_local_9 = (TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementCount) + INT32_C(1));
            TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementCount) = teavm_local_9;
            if ((teavm_local_9 > TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_threshold))) {
                teavm_local_4 = TEAVM_ARRAY_LENGTH(teavm_local_5);
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_WITH_CALL_SITE_ID(1818, meth_ju_HashMap_rehash(teavm_this_, teavm_local_4));
            }
        }
    }
    teavm_local_7 = TEAVM_FIELD(teavm_local_3, cls_ju_MapEntry, fld_value);
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_ju_MapEntry, fld_value) = teavm_local_2;
    TEAVM_RELEASE_STACK;
    return teavm_local_7;
}
void meth_ju_HashMap_rehash(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    TeaVM_Array* teavm_local_5;
    void* teavm_local_6;
    void* teavm_local_7;
    int32_t teavm_local_8;
    void* teavm_local_9;
    TEAVM_ALLOC_STACK(INT32_C(3));
    teavm_local_1 = (teavm_local_1 ? ((int32_t) ((uint32_t) teavm_local_1 << 1)) : INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1819, meth_ju_HashMap_calculateCapacity(teavm_local_1));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1820, TEAVM_METHOD(teavm_this_, ju_HashMap_VT, virt_newElementArray)(teavm_this_, teavm_local_2));
    teavm_local_4 = INT32_C(0);
    teavm_local_1 = (teavm_local_2 - INT32_C(1));
    while (1) {
        teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementData);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1821, teavm_nullCheck(teavm_local_5));
        if ((teavm_local_4 >= TEAVM_ARRAY_LENGTH(teavm_local_5))) {
            goto teavm_label_1;
        }
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1822, teavm_checkBounds(teavm_local_4, teavm_local_5));
        teavm_local_6 = TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_4);
        teavm_local_7 = NULL;
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1823, teavm_checkUpperBound(teavm_local_4, teavm_local_5));
        TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_4) = teavm_local_7;
        while (1) {
            if (!(teavm_local_6 != NULL)) break;
            teavm_local_8 = (TEAVM_FIELD(teavm_local_6, cls_ju_HashMap_HashEntry, fld_origKeyHash) & teavm_local_1);
            teavm_local_7 = TEAVM_FIELD(teavm_local_6, cls_ju_HashMap_HashEntry, fld_next);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1824, teavm_nullCheck(teavm_local_3));
            teavm_local_5 = teavm_local_3;
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1825, teavm_checkBounds(teavm_local_8, teavm_local_5));
            teavm_local_9 = TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_8);
            teavm_gc_writeBarrier(teavm_local_6);
            TEAVM_FIELD(teavm_local_6, cls_ju_HashMap_HashEntry, fld_next) = teavm_local_9;
            teavm_gc_writeBarrier(teavm_local_5);
            TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_8) = teavm_local_6;
            teavm_local_6 = teavm_local_7;
        }
        teavm_local_4 = (teavm_local_4 + INT32_C(1));
    }
teavm_label_1:;
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementData) = teavm_local_3;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_threshold) = teavm_floatToInt((((float) TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(1826, teavm_nullCheck(teavm_local_3)))) * TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_loadFactor)));
    TEAVM_RELEASE_STACK;
}
void meth_ju_HashMap_removeEntry(void* teavm_this_, void* teavm_local_1) {
    int32_t teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    void* teavm_local_5;
    void* teavm_local_6;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1827, teavm_nullCheck(teavm_local_1));
    teavm_local_2 = TEAVM_FIELD(teavm_local_1, cls_ju_HashMap_HashEntry, fld_origKeyHash);
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementData);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1828, teavm_nullCheck(teavm_local_3));
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1829, teavm_checkBounds((teavm_local_2 & (TEAVM_ARRAY_LENGTH(teavm_local_3) - INT32_C(1))), teavm_local_3));
    teavm_local_5 = TEAVM_ARRAY_AT(teavm_local_3, void*, teavm_local_4);
    if ((teavm_local_5 != teavm_local_1)) {
        while (1) {
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1830, teavm_nullCheck(teavm_local_5));
            teavm_local_5 = TEAVM_FIELD(teavm_local_6, cls_ju_HashMap_HashEntry, fld_next);
            if ((teavm_local_5 == teavm_local_1)) {
                goto teavm_label_1;
            }
        }
    teavm_label_1:;
        teavm_local_1 = TEAVM_FIELD(teavm_local_1, cls_ju_HashMap_HashEntry, fld_next);
        teavm_gc_writeBarrier(teavm_local_6);
        TEAVM_FIELD(teavm_local_6, cls_ju_HashMap_HashEntry, fld_next) = teavm_local_1;
    } else {
        teavm_local_1 = TEAVM_FIELD(teavm_local_1, cls_ju_HashMap_HashEntry, fld_next);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1831, teavm_checkUpperBound(teavm_local_4, teavm_local_3));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_ARRAY_AT(teavm_local_3, void*, teavm_local_4) = teavm_local_1;
    }
    TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_modCount) = (TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_modCount) + INT32_C(1));
    TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementCount) = (TEAVM_FIELD(teavm_this_, cls_ju_HashMap, fld_elementCount) - INT32_C(1));
    TEAVM_RELEASE_STACK;
}
int32_t supertypeof_ju_HashMap(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 162 || tag >= 166) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_ju_HashMap_Cls[2];
alignas(8) ju_HashMap_VT ju_HashMap_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_HashMap), 8),
        .flags = 0,
        .tag = 162,
        .modifiers = 1,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_ju_HashMap,
        .superclass = (TeaVM_Class*) &ju_AbstractMap_Cls,
        .layout = teavm_classLayouts_ju_HashMap_Cls,
        .enumValues = NULL
    },
    .virt_newElementArray = &meth_ju_HashMap_newElementArray
};
static int16_t teavm_classLayouts_ju_HashMap_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_ju_HashMap, fld_elementData)
};
void sysinitclass_ju_HashMap() {
}
