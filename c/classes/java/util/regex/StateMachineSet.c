#include "StateMachineSet.h"
#include "AbstractSet.h"
#include "../../lang/AbstractStringBuilder.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../../../../arrays/primitives/char.h"
#include "../../../../core.h"
#include "CharSet.h"
#include "SequenceSet.h"
#include "UnifiedQuantifierSet.h"
#include "../ArrayList.h"
#include "../../../../arrayclass.h"
#include "../../lang/Object.h"
#include "../../lang/Integer.h"
#include "../AbstractList.h"
#include "../TemplateCollections@dSingleElementList.h"
#include "../AbstractList@d1.h"
#include "StateMachineSet@dItem.h"
#include "StateMachineSet@dPosition.h"
#include "../HashMap.h"
#include "../BitSet.h"
#include "../../../../arrays/primitives/int.h"
#include "../HashMap@dHashEntry.h"
#include "../MapEntry.h"
#include "../../../../arrays/primitives/boolean.h"
#include "../List.h"
#include "../Iterator.h"
#include "../../lang/IndexOutOfBoundsException.h"
#include "../../lang/Throwable.h"
#include "../../../org/teavm/runtime/ExceptionHandling.h"
#include "LeafQuantifierSet.h"
#include "ReluctantQuantifierSet.h"
#include "PossessiveQuantifierSet.h"
#include "AltQuantifierSet.h"
#include "ReluctantAltQuantifierSet.h"
#include "PossessiveAltQuantifierSet.h"
#include "CompositeQuantifierSet.h"
#include "ReluctantCompositeQuantifierSet.h"
#include "PossessiveCompositeQuantifierSet.h"
#include "../../lang/String.h"
#include "../../lang/StringIndexOutOfBoundsException.h"
#include "Quantifier.h"
#include "QuantifierSet.h"
#include "CompositeRangeSet.h"
#include "SupplRangeSet.h"
#include "RangeSet.h"
#include "AbstractCharClass@dWithoutSurrogatesCharClass.h"
#include "CharClass@dBitSetCharClass.h"
#include "CharClass.h"
#include "AbstractCharClass.h"
#include "../../../../strings.h"

void meth_jur_StateMachineSet__init_(void* teavm_this_, TeaVM_Array* teavm_local_1, TeaVM_Array* teavm_local_2, int32_t teavm_local_3, int32_t teavm_local_4, int32_t teavm_local_5, void* teavm_local_6) {
    int32_t teavm_local_7;
    void* teavm_local_8;
    TeaVM_Array* teavm_local_9;
    int32_t teavm_local_10;
    int32_t teavm_local_11;
    int32_t teavm_local_12;
    int32_t teavm_local_13;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_7 = sfld_jur_AbstractSet_counter;
    sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2349, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_8);
    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(2350, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
    teavm_gc_writeBarrier(teavm_local_8);
    TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2351, meth_jl_AbstractStringBuilder_insert_0(teavm_local_8, TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_8);
    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2352, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(2353, teavm_nullCheck(teavm_local_8))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_index) = teavm_local_8;
    TEAVM_FIELD(teavm_this_, cls_jur_StateMachineSet, fld_bounds) = teavm_local_1;
    TEAVM_FIELD(teavm_this_, cls_jur_StateMachineSet, fld_transitions) = teavm_local_2;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_10 = (TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(2354, teavm_nullCheck(teavm_local_1))) + INT32_C(1));
    TEAVM_FIELD(teavm_this_, cls_jur_StateMachineSet, fld_segmentCount) = teavm_local_10;
    TEAVM_FIELD(teavm_this_, cls_jur_StateMachineSet, fld_startState) = teavm_local_3;
    TEAVM_FIELD(teavm_this_, cls_jur_StateMachineSet, fld_firstAccepting) = teavm_local_4;
    TEAVM_FIELD(teavm_this_, cls_jur_StateMachineSet, fld_mode) = teavm_local_5;
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_StateMachineSet, fld_fallback) = teavm_local_6;
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2355, teavm_nullCheck(teavm_local_2));
    teavm_local_10 = (TEAVM_ARRAY_LENGTH(teavm_local_1) / teavm_local_10);
    teavm_local_3 = ((int32_t) ((uint32_t) teavm_local_10 << 7));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2356, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_3));
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_StateMachineSet, fld_asciiTransitions) = teavm_local_2;
    teavm_local_11 = INT32_C(0);
    while (1) {
        if (!(teavm_local_11 < INT32_C(128))) break;
        teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(2357, meth_jur_StateMachineSet_findSegment(teavm_this_, TEAVM_TO_CHAR(teavm_local_11)));
        teavm_local_13 = INT32_C(0);
        while (1) {
            if (!(teavm_local_13 < teavm_local_10)) break;
            teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_StateMachineSet, fld_asciiTransitions);
            teavm_local_4 = (((int32_t) ((uint32_t) teavm_local_13 << 7)) + teavm_local_11);
            teavm_local_5 = ((teavm_local_13 * TEAVM_FIELD(teavm_this_, cls_jur_StateMachineSet, fld_segmentCount)) + teavm_local_12);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            teavm_local_5 = TEAVM_ARRAY_AT(teavm_local_1, char16_t, TEAVM_WITH_CALL_SITE_ID(2358, teavm_checkBounds(teavm_local_5, teavm_local_1)));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2359, teavm_nullCheck(teavm_local_2));
            TEAVM_ARRAY_AT(teavm_local_2, char16_t, TEAVM_WITH_CALL_SITE_ID(2360, teavm_checkBounds(teavm_local_4, teavm_local_2))) = teavm_local_5;
            teavm_local_13 = (teavm_local_13 + INT32_C(1));
        }
        teavm_local_11 = (teavm_local_11 + INT32_C(1));
    }
    TEAVM_RELEASE_STACK;
}
int32_t meth_jur_StateMachineSet_findSegment(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_2 = INT32_C(0);
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_StateMachineSet, fld_bounds);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2361, teavm_nullCheck(teavm_local_3));
    teavm_local_4 = TEAVM_ARRAY_LENGTH(teavm_local_3);
    while (1) {
        if (!(teavm_local_2 < teavm_local_4)) break;
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2362, teavm_checkBounds(((int32_t) ((uint32_t) (teavm_local_2 + teavm_local_4) >> 1)), teavm_local_3));
        if ((TEAVM_ARRAY_AT(teavm_local_3, char16_t, teavm_local_5) <= teavm_local_1)) {
            teavm_local_2 = (teavm_local_5 + INT32_C(1));
            teavm_local_5 = teavm_local_4;
        }
        teavm_local_4 = teavm_local_5;
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
void* meth_jur_StateMachineSet_create(void* teavm_local_1, void* teavm_local_2) {
    void* teavm_local_3;
    void* teavm_local_4;
    TeaVM_Array* teavm_local_5;
    void* teavm_local_6;
    void* teavm_local_7;
    void* teavm_local_8;
    int32_t teavm_local_9;
    int32_t teavm_local_10;
    int32_t teavm_local_11;
    void* teavm_local_12;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(7));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
    TEAVM_GC_ROOT_RELEASE(INT32_C(5));
    TEAVM_GC_ROOT_RELEASE(INT32_C(6));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2363, teavm_nullCheck(teavm_local_1));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    if (((TEAVM_WITH_CALL_SITE_ID(2364, teavm_getClassObject((TeaVM_Class*) TEAVM_WITH_CALL_SITE_ID(2365, TEAVM_CLASS_OF(teavm_local_3)))) != teavm_getClassObject((TeaVM_Class*) &jur_CharSet_Cls)) && ((TEAVM_WITH_CALL_SITE_ID(2366, teavm_getClassObject((TeaVM_Class*) TEAVM_WITH_CALL_SITE_ID(2367, TEAVM_CLASS_OF(teavm_local_3)))) != teavm_getClassObject((TeaVM_Class*) &jur_SequenceSet_Cls)) && (TEAVM_WITH_CALL_SITE_ID(2368, teavm_getClassObject((TeaVM_Class*) TEAVM_WITH_CALL_SITE_ID(2369, TEAVM_CLASS_OF(teavm_local_3)))) != teavm_getClassObject((TeaVM_Class*) &jur_UnifiedQuantifierSet_Cls))))) {
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2370, meth_otr_Allocator_allocate(&ju_ArrayList_Cls));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2371, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Object_Cls), INT32_C(10)));
        teavm_gc_writeBarrier(teavm_local_4);
        TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_array) = teavm_local_5;
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2372, meth_otr_Allocator_allocate(&ju_ArrayList_Cls));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2373, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Object_Cls), INT32_C(10)));
        teavm_gc_writeBarrier(teavm_local_6);
        TEAVM_FIELD(teavm_local_6, cls_ju_ArrayList, fld_array) = teavm_local_5;
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2374, meth_otr_Allocator_allocate(&ju_ArrayList_Cls));
        TEAVM_GC_ROOT(INT32_C(3), teavm_local_7);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2375, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Object_Cls), INT32_C(10)));
        teavm_gc_writeBarrier(teavm_local_7);
        TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_array) = teavm_local_5;
        teavm_local_8 = teavm_local_3;
        while (1) {
            if (!(teavm_local_8 != teavm_local_2)) break;
            TEAVM_GC_ROOT(INT32_C(4), teavm_local_8);
            if ((!TEAVM_WITH_CALL_SITE_ID(2376, meth_jur_StateMachineSet_addItems(teavm_local_8, teavm_local_4)))) {
                goto teavm_label_2;
            }
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2377, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(2378, teavm_nullCheck(teavm_local_8))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractSet_VT, virt_getNext)(teavm_tmp_ptr_0)));
            teavm_local_9 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size);
            if (((teavm_local_9 >= -INT32_C(128)) && (teavm_local_9 <= INT32_C(127)))) {
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_8);
                TEAVM_WITH_CALL_SITE_ID(2379, meth_jl_Integer_ensureIntegerCache());
                teavm_local_5 = sfld_jl_Integer_integerCache;
                teavm_local_9 = (teavm_local_9 + INT32_C(128));
                TEAVM_GC_ROOT(INT32_C(5), teavm_local_5);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2380, teavm_nullCheck(teavm_local_5));
                teavm_local_1 = TEAVM_ARRAY_AT(teavm_local_5, void*, TEAVM_WITH_CALL_SITE_ID(2381, teavm_checkBounds(teavm_local_9, teavm_local_5)));
            } else {
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_8);
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2382, meth_otr_Allocator_allocate(&jl_Integer_Cls));
                TEAVM_FIELD(teavm_local_1, cls_jl_Integer, fld_value) = teavm_local_9;
            }
            teavm_local_9 = (TEAVM_FIELD(teavm_local_6, cls_ju_ArrayList, fld_size) + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(4), teavm_local_8);
            TEAVM_GC_ROOT(INT32_C(5), teavm_local_1);
            TEAVM_WITH_CALL_SITE_ID(2383, meth_ju_ArrayList_ensureCapacity(teavm_local_6, teavm_local_9));
            teavm_local_5 = TEAVM_FIELD(teavm_local_6, cls_ju_ArrayList, fld_array);
            teavm_local_9 = TEAVM_FIELD(teavm_local_6, cls_ju_ArrayList, fld_size);
            TEAVM_FIELD(teavm_local_6, cls_ju_ArrayList, fld_size) = (teavm_local_9 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(6), teavm_local_5);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2384, teavm_nullCheck(teavm_local_5));
            teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2385, teavm_checkBounds(teavm_local_9, teavm_local_5));
            teavm_gc_writeBarrier(teavm_local_5);
            TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_10) = teavm_local_1;
            TEAVM_FIELD(teavm_local_6, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_6, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
            teavm_local_9 = (TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_size) + INT32_C(1));
            TEAVM_GC_ROOT_RELEASE(INT32_C(5));
            TEAVM_GC_ROOT_RELEASE(INT32_C(6));
            TEAVM_WITH_CALL_SITE_ID(2386, meth_ju_ArrayList_ensureCapacity(teavm_local_7, teavm_local_9));
            teavm_local_5 = TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_array);
            teavm_local_9 = TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_size);
            TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_size) = (teavm_local_9 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(5), teavm_local_5);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2387, teavm_nullCheck(teavm_local_5));
            teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2388, teavm_checkBounds(teavm_local_9, teavm_local_5));
            teavm_gc_writeBarrier(teavm_local_5);
            TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_10) = teavm_local_8;
            TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
        }
    teavm_label_2:;
        teavm_local_9 = TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_size);
        while (1) {
            if (!(teavm_local_9 >= INT32_C(2))) break;
            teavm_local_11 = (teavm_local_9 - INT32_C(1));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2389, meth_ju_ArrayList_get(teavm_local_6, teavm_local_11));
            TEAVM_GC_ROOT(INT32_C(4), teavm_local_1);
            teavm_local_10 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2390, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2391, teavm_checkcast(teavm_local_1, &jl_Integer_Cls, &supertypeof_jl_Integer)))), cls_jl_Integer, fld_value);
            teavm_local_1 = teavm_local_4;
            TEAVM_GC_ROOT_RELEASE(INT32_C(4));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2392, meth_ju_AbstractList_subList(TEAVM_WITH_CALL_SITE_ID(2393, teavm_nullCheck(teavm_local_1)), INT32_C(0), teavm_local_10));
            TEAVM_GC_ROOT(INT32_C(4), teavm_local_2);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2394, meth_otr_Allocator_allocate(&ju_TemplateCollections_SingleElementList_Cls));
            TEAVM_FIELD(teavm_local_1, cls_ju_TemplateCollections_SingleElementList, fld_value) = teavm_local_2;
            TEAVM_GC_ROOT(INT32_C(4), teavm_local_1);
            teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(2395, meth_jur_StateMachineSet_build(teavm_local_1, teavm_local_3));
            if ((teavm_local_12 != NULL)) {
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_12);
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_GC_ROOT_RELEASE(INT32_C(4));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2396, meth_ju_ArrayList_get(teavm_local_7, teavm_local_11));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2397, teavm_checkcast(teavm_local_1, &jur_AbstractSet_Cls, &supertypeof_jur_AbstractSet));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2398, teavm_nullCheck(teavm_local_12));
                teavm_gc_writeBarrier(teavm_local_2);
                TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                goto teavm_label_1;
            }
            teavm_local_9 = (teavm_local_9 + -INT32_C(1));
        }
        teavm_local_12 = NULL;
    } else {
        teavm_local_12 = NULL;
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_12;
}
void* meth_jur_StateMachineSet_createAlternatives(void* teavm_local_1, void* teavm_local_2) {
    void* teavm_local_3;
    TeaVM_Array* teavm_local_4;
    void* teavm_local_5;
    void* teavm_local_6;
    void* teavm_local_7;
    int32_t teavm_local_8;
    int32_t teavm_local_9;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(5));
    teavm_local_3 = teavm_local_1;
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
    if ((TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2399, teavm_nullCheck(teavm_local_3)), cls_ju_ArrayList, fld_size) >= INT32_C(2))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2400, meth_otr_Allocator_allocate(&ju_ArrayList_Cls));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2401, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Object_Cls), INT32_C(10)));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_ju_ArrayList, fld_array) = teavm_local_4;
        teavm_local_1 = teavm_local_1;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2402, teavm_nullCheck(teavm_local_1));
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2403, meth_otr_Allocator_allocate(&ju_AbstractList_1_Cls));
        TEAVM_FIELD(teavm_local_5, cls_ju_AbstractList_1, fld_this_0) = teavm_local_1;
        TEAVM_FIELD(teavm_local_5, cls_ju_AbstractList_1, fld_modCount) = TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList, fld_modCount);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_5);
        TEAVM_FIELD(teavm_local_5, cls_ju_AbstractList_1, fld_size) = TEAVM_WITH_CALL_SITE_ID(2404, TEAVM_METHOD(teavm_local_1, ju_AbstractList_VT, virt_size)(teavm_local_1));
        TEAVM_FIELD(teavm_local_5, cls_ju_AbstractList_1, fld_removeIndex) = -INT32_C(1);
        teavm_local_1 = teavm_local_5;
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2405, teavm_nullCheck(teavm_local_1));
        while (1) {
            if ((!((TEAVM_FIELD(teavm_local_5, cls_ju_AbstractList_1, fld_index) < TEAVM_FIELD(teavm_local_5, cls_ju_AbstractList_1, fld_size)) ? INT32_C(1) : INT32_C(0)))) {
                teavm_local_1 = NULL;
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2406, meth_jur_StateMachineSet_build(teavm_local_3, teavm_local_1));
                if ((teavm_local_5 != NULL)) {
                    teavm_local_1 = teavm_local_5;
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2407, teavm_nullCheck(teavm_local_1));
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_next) = teavm_local_2;
                }
                goto teavm_label_1;
            }
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2408, meth_ju_AbstractList_1_next(teavm_local_5));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2409, teavm_checkcast(teavm_local_1, &jur_AbstractSet_Cls, &supertypeof_jur_AbstractSet));
            teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2410, meth_otr_Allocator_allocate(&ju_ArrayList_Cls));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_7);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2411, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Object_Cls), INT32_C(10)));
            teavm_gc_writeBarrier(teavm_local_7);
            TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_array) = teavm_local_4;
            while (1) {
                if (!(teavm_local_6 != teavm_local_2)) break;
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                if ((!TEAVM_WITH_CALL_SITE_ID(2412, meth_jur_StateMachineSet_addItems(teavm_local_6, teavm_local_7)))) {
                    teavm_local_5 = NULL;
                    goto teavm_label_1;
                }
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2413, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(2414, teavm_nullCheck(teavm_local_6))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractSet_VT, virt_getNext)(teavm_tmp_ptr_0)));
            }
            teavm_local_1 = teavm_local_7;
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2415, teavm_nullCheck(teavm_local_1));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2416, meth_otr_Allocator_allocate(&ju_AbstractList_1_Cls));
            TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_this_0) = teavm_local_6;
            TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_modCount) = TEAVM_FIELD(teavm_local_6, cls_ju_AbstractList, fld_modCount);
            TEAVM_GC_ROOT(INT32_C(4), teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_size) = TEAVM_WITH_CALL_SITE_ID(2417, TEAVM_METHOD(teavm_local_6, ju_AbstractList_VT, virt_size)(teavm_local_6));
            TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_removeIndex) = -INT32_C(1);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2418, teavm_nullCheck(teavm_local_1));
            while (1) {
                if (!((TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_index) < TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_size)) ? INT32_C(1) : INT32_C(0))) break;
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2419, meth_ju_AbstractList_1_next(teavm_local_1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                if (TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2420, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2421, teavm_checkcast(teavm_local_6, &jur_StateMachineSet_Item_Cls, &supertypeof_jur_StateMachineSet_Item)))), cls_jur_StateMachineSet_Item, fld_codePoints)) {
                    goto teavm_label_2;
                }
            }
            teavm_local_8 = (TEAVM_FIELD(teavm_local_3, cls_ju_ArrayList, fld_size) + INT32_C(1));
            TEAVM_GC_ROOT_RELEASE(INT32_C(4));
            TEAVM_WITH_CALL_SITE_ID(2422, meth_ju_ArrayList_ensureCapacity(teavm_local_3, teavm_local_8));
            teavm_local_4 = TEAVM_FIELD(teavm_local_3, cls_ju_ArrayList, fld_array);
            teavm_local_9 = TEAVM_FIELD(teavm_local_3, cls_ju_ArrayList, fld_size);
            TEAVM_FIELD(teavm_local_3, cls_ju_ArrayList, fld_size) = (teavm_local_9 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2423, teavm_nullCheck(teavm_local_4));
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2424, teavm_checkBounds(teavm_local_9, teavm_local_4));
            teavm_gc_writeBarrier(teavm_local_4);
            TEAVM_ARRAY_AT(teavm_local_4, void*, teavm_local_8) = teavm_local_7;
            TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
        }
    teavm_label_2:;
        teavm_local_5 = NULL;
    } else {
        teavm_local_5 = NULL;
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_5;
}
void* meth_jur_StateMachineSet_build(void* teavm_local_1, void* teavm_local_2) {
    void* teavm_local_3;
    void* teavm_local_4;
    void* teavm_local_5;
    TeaVM_Array* teavm_local_6;
    void* teavm_local_7;
    int32_t teavm_local_8;
    void* teavm_local_9;
    int32_t teavm_local_10;
    void* teavm_local_11;
    void* teavm_local_12;
    int32_t teavm_local_13;
    int32_t teavm_local_14;
    void* teavm_local_15;
    void* teavm_local_16;
    void* teavm_local_17;
    void* teavm_local_18;
    void* teavm_local_19;
    void* teavm_local_20;
    int32_t teavm_local_21;
    int32_t teavm_local_22;
    TeaVM_Array* teavm_local_23;
    int32_t teavm_local_24;
    int32_t teavm_local_25;
    int32_t teavm_local_26;
    int32_t teavm_local_27;
    TeaVM_Array* teavm_local_28;
    void* teavm_local_29;
    int32_t teavm_local_30;
    TeaVM_Array* teavm_local_31;
    TeaVM_Array* teavm_local_32;
    int32_t teavm_local_33;
    int32_t teavm_local_34;
    TeaVM_Array* teavm_local_35;
    int32_t teavm_local_36;
    void* teavm_local_37;
    int32_t teavm_local_38;
    int32_t teavm_local_39;
    int32_t teavm_local_40;
    void* teavm_local_41;
    int32_t teavm_local_42;
    int32_t teavm_local_43;
    int32_t teavm_local_44;
    int32_t teavm_local_45;
    int32_t teavm_local_46;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(12));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
    TEAVM_GC_ROOT_RELEASE(INT32_C(5));
    TEAVM_GC_ROOT_RELEASE(INT32_C(6));
    TEAVM_GC_ROOT_RELEASE(INT32_C(7));
    TEAVM_GC_ROOT_RELEASE(INT32_C(8));
    TEAVM_GC_ROOT_RELEASE(INT32_C(9));
    TEAVM_GC_ROOT_RELEASE(INT32_C(10));
    TEAVM_GC_ROOT_RELEASE(INT32_C(11));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2425, meth_otr_Allocator_allocate(&jur_StateMachineSet_Position_Cls));
    TEAVM_FIELD(teavm_local_3, cls_jur_StateMachineSet_Position, fld_kind) = INT32_C(4);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2426, meth_jur_StateMachineSet_alternatives(teavm_local_1, INT32_C(0), teavm_local_3));
    TEAVM_GC_ROOT(INT32_C(4), teavm_local_4);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2427, meth_otr_Allocator_allocate(&ju_ArrayList_Cls));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2428, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Object_Cls), INT32_C(10)));
    teavm_gc_writeBarrier(teavm_local_5);
    TEAVM_FIELD(teavm_local_5, cls_ju_ArrayList, fld_array) = teavm_local_6;
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2429, meth_otr_Allocator_allocate(&ju_HashMap_Cls));
    TEAVM_GC_ROOT(INT32_C(2), teavm_local_7);
    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2430, meth_ju_HashMap_calculateCapacity(INT32_C(16)));
    TEAVM_FIELD(teavm_local_7, cls_ju_HashMap, fld_elementCount) = INT32_C(0);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2431, TEAVM_METHOD(teavm_local_7, ju_HashMap_VT, virt_newElementArray)(teavm_local_7, teavm_local_8));
    teavm_gc_writeBarrier(teavm_local_7);
    TEAVM_FIELD(teavm_local_7, cls_ju_HashMap, fld_elementData) = teavm_local_6;
    TEAVM_FIELD(teavm_local_7, cls_ju_HashMap, fld_loadFactor) = 0x1.8p-1f;
    TEAVM_GC_ROOT(INT32_C(3), teavm_local_6);
    TEAVM_FIELD(teavm_local_7, cls_ju_HashMap, fld_threshold) = teavm_floatToInt((((float) TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(2432, teavm_nullCheck(teavm_local_6)))) * 0x1.8p-1f));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(2433, meth_otr_Allocator_allocate(&ju_HashMap_Cls));
    TEAVM_GC_ROOT(INT32_C(3), teavm_local_9);
    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2434, meth_ju_HashMap_calculateCapacity(INT32_C(16)));
    TEAVM_FIELD(teavm_local_9, cls_ju_HashMap, fld_elementCount) = INT32_C(0);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2435, TEAVM_METHOD(teavm_local_9, ju_HashMap_VT, virt_newElementArray)(teavm_local_9, teavm_local_8));
    teavm_gc_writeBarrier(teavm_local_9);
    TEAVM_FIELD(teavm_local_9, cls_ju_HashMap, fld_elementData) = teavm_local_6;
    TEAVM_FIELD(teavm_local_9, cls_ju_HashMap, fld_loadFactor) = 0x1.8p-1f;
    TEAVM_GC_ROOT(INT32_C(5), teavm_local_6);
    TEAVM_FIELD(teavm_local_9, cls_ju_HashMap, fld_threshold) = teavm_floatToInt((((float) TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(2436, teavm_nullCheck(teavm_local_6)))) * 0x1.8p-1f));
    teavm_local_8 = (TEAVM_FIELD(teavm_local_5, cls_ju_ArrayList, fld_size) + INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(5));
    TEAVM_WITH_CALL_SITE_ID(2437, meth_ju_ArrayList_ensureCapacity(teavm_local_5, teavm_local_8));
    teavm_local_6 = TEAVM_FIELD(teavm_local_5, cls_ju_ArrayList, fld_array);
    teavm_local_10 = TEAVM_FIELD(teavm_local_5, cls_ju_ArrayList, fld_size);
    TEAVM_FIELD(teavm_local_5, cls_ju_ArrayList, fld_size) = (teavm_local_10 + INT32_C(1));
    TEAVM_GC_ROOT(INT32_C(5), teavm_local_6);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2438, teavm_nullCheck(teavm_local_6));
    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2439, teavm_checkBounds(teavm_local_10, teavm_local_6));
    teavm_gc_writeBarrier(teavm_local_6);
    TEAVM_ARRAY_AT(teavm_local_6, void*, teavm_local_8) = teavm_local_4;
    TEAVM_FIELD(teavm_local_5, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_5, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(5));
    TEAVM_WITH_CALL_SITE_ID(2440, meth_jl_Integer_ensureIntegerCache());
    teavm_local_6 = sfld_jl_Integer_integerCache;
    TEAVM_GC_ROOT(INT32_C(5), teavm_local_6);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2441, teavm_nullCheck(teavm_local_6));
    teavm_local_11 = TEAVM_ARRAY_AT(teavm_local_6, void*, TEAVM_WITH_CALL_SITE_ID(2442, teavm_checkUpperBound(INT32_C(128), teavm_local_6)));
    TEAVM_GC_ROOT(INT32_C(5), teavm_local_11);
    TEAVM_WITH_CALL_SITE_ID(2443, meth_ju_HashMap_putImpl(teavm_local_9, teavm_local_4, teavm_local_11));
    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
    TEAVM_GC_ROOT_RELEASE(INT32_C(5));
    teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(2444, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
    TEAVM_GC_ROOT(INT32_C(5), teavm_local_12);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2445, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(2)));
    teavm_gc_writeBarrier(teavm_local_12);
    TEAVM_FIELD(teavm_local_12, cls_ju_BitSet, fld_data) = teavm_local_6;
    teavm_local_13 = INT32_C(0);
    teavm_local_14 = INT32_C(0);
    while (1) {
        if (!(teavm_local_14 < TEAVM_FIELD(teavm_local_5, cls_ju_ArrayList, fld_size))) break;
        teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2446, meth_ju_ArrayList_get(teavm_local_5, teavm_local_14));
        TEAVM_GC_ROOT(INT32_C(4), teavm_local_11);
        teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2447, meth_jur_StateMachineSet_closure(TEAVM_WITH_CALL_SITE_ID(2448, teavm_checkcast(teavm_local_11, &jur_StateMachineSet_Position_Cls, &supertypeof_jur_StateMachineSet_Position)), teavm_local_7));
        TEAVM_GC_ROOT(INT32_C(4), teavm_local_11);
        teavm_local_15 = TEAVM_WITH_CALL_SITE_ID(2449, teavm_nullCheck(teavm_local_11));
        teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2450, meth_otr_Allocator_allocate(&ju_AbstractList_1_Cls));
        TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList_1, fld_this_0) = teavm_local_15;
        TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList_1, fld_modCount) = TEAVM_FIELD(teavm_local_15, cls_ju_AbstractList, fld_modCount);
        TEAVM_GC_ROOT(INT32_C(8), teavm_local_11);
        TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList_1, fld_size) = TEAVM_WITH_CALL_SITE_ID(2451, TEAVM_METHOD(teavm_local_15, ju_AbstractList_VT, virt_size)(teavm_local_15));
        TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList_1, fld_removeIndex) = -INT32_C(1);
        teavm_local_11 = teavm_local_11;
        TEAVM_GC_ROOT_RELEASE(INT32_C(4));
        teavm_local_16 = TEAVM_WITH_CALL_SITE_ID(2452, teavm_nullCheck(teavm_local_11));
        while (1) {
            if (!((TEAVM_FIELD(teavm_local_16, cls_ju_AbstractList_1, fld_index) < TEAVM_FIELD(teavm_local_16, cls_ju_AbstractList_1, fld_size)) ? INT32_C(1) : INT32_C(0))) break;
            teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2453, meth_ju_AbstractList_1_next(teavm_local_16));
            TEAVM_GC_ROOT(INT32_C(4), teavm_local_11);
            teavm_local_17 = TEAVM_WITH_CALL_SITE_ID(2454, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2455, teavm_checkcast(teavm_local_11, &jur_StateMachineSet_Position_Cls, &supertypeof_jur_StateMachineSet_Position))));
            teavm_local_8 = TEAVM_FIELD(teavm_local_17, cls_jur_StateMachineSet_Position, fld_kind);
            if ((teavm_local_8 != INT32_C(4))) {
                teavm_local_18 = ((teavm_local_8 == INT32_C(2)) ? teavm_local_17 : TEAVM_FIELD(teavm_local_17, cls_jur_StateMachineSet_Position, fld_next));
                if ((teavm_local_18 != NULL)) {
                    TEAVM_GC_ROOT(INT32_C(6), teavm_local_18);
                    teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2456, TEAVM_METHOD(teavm_local_18, jl_Object_VT, virt_hashCode)(teavm_local_18));
                    teavm_local_6 = TEAVM_FIELD(teavm_local_9, cls_ju_HashMap, fld_elementData);
                    TEAVM_GC_ROOT(INT32_C(7), teavm_local_6);
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2457, teavm_nullCheck(teavm_local_6));
                    teavm_local_11 = TEAVM_ARRAY_AT(teavm_local_6, void*, TEAVM_WITH_CALL_SITE_ID(2458, teavm_checkBounds((teavm_local_10 & (TEAVM_ARRAY_LENGTH(teavm_local_6) - INT32_C(1))), teavm_local_6)));
                    while (1) {
                        if (!(teavm_local_11 != NULL)) break;
                        if ((TEAVM_FIELD(teavm_local_11, cls_ju_HashMap_HashEntry, fld_origKeyHash) == teavm_local_10)) {
                            teavm_local_15 = TEAVM_FIELD(teavm_local_11, cls_ju_MapEntry, fld_key);
                            if ((teavm_local_18 != teavm_local_15)) {
                                TEAVM_GC_ROOT(INT32_C(7), teavm_local_11);
                                TEAVM_GC_ROOT(INT32_C(9), teavm_local_15);
                                if ((!TEAVM_WITH_CALL_SITE_ID(2459, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(2460, teavm_nullCheck(teavm_local_18))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_Object_VT, virt_equals)(teavm_tmp_ptr_0, teavm_local_15))))) {
                                    teavm_local_8 = INT32_C(0);
                                    goto teavm_label_4;
                                }
                            }
                            teavm_local_8 = INT32_C(1);
                        teavm_label_4:;
                            if (teavm_local_8) {
                                goto teavm_label_3;
                            }
                        }
                        teavm_local_11 = TEAVM_FIELD(teavm_local_11, cls_ju_HashMap_HashEntry, fld_next);
                    }
                teavm_label_3:;
                } else {
                    teavm_local_6 = TEAVM_FIELD(teavm_local_9, cls_ju_HashMap, fld_elementData);
                    TEAVM_GC_ROOT(INT32_C(6), teavm_local_18);
                    TEAVM_GC_ROOT(INT32_C(7), teavm_local_6);
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2461, teavm_nullCheck(teavm_local_6));
                    teavm_local_11 = TEAVM_ARRAY_AT(teavm_local_6, void*, TEAVM_WITH_CALL_SITE_ID(2462, teavm_checkUpperBound(INT32_C(0), teavm_local_6)));
                    while (1) {
                        if (!((teavm_local_11 != NULL) && (TEAVM_FIELD(teavm_local_11, cls_ju_MapEntry, fld_key) != NULL))) break;
                        teavm_local_11 = TEAVM_FIELD(teavm_local_11, cls_ju_HashMap_HashEntry, fld_next);
                    }
                }
                if ((!((teavm_local_11 != NULL) ? INT32_C(1) : INT32_C(0)))) {
                    teavm_local_10 = TEAVM_FIELD(teavm_local_5, cls_ju_ArrayList, fld_size);
                    if (((teavm_local_10 >= -INT32_C(128)) && (teavm_local_10 <= INT32_C(127)))) {
                        TEAVM_GC_ROOT(INT32_C(6), teavm_local_18);
                        TEAVM_WITH_CALL_SITE_ID(2463, meth_jl_Integer_ensureIntegerCache());
                        teavm_local_6 = sfld_jl_Integer_integerCache;
                        teavm_local_8 = (teavm_local_10 + INT32_C(128));
                        TEAVM_GC_ROOT(INT32_C(7), teavm_local_6);
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2464, teavm_nullCheck(teavm_local_6));
                        teavm_local_11 = TEAVM_ARRAY_AT(teavm_local_6, void*, TEAVM_WITH_CALL_SITE_ID(2465, teavm_checkBounds(teavm_local_8, teavm_local_6)));
                    } else {
                        TEAVM_GC_ROOT(INT32_C(6), teavm_local_18);
                        teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2466, meth_otr_Allocator_allocate(&jl_Integer_Cls));
                        TEAVM_FIELD(teavm_local_11, cls_jl_Integer, fld_value) = teavm_local_10;
                    }
                    TEAVM_GC_ROOT(INT32_C(6), teavm_local_18);
                    TEAVM_GC_ROOT(INT32_C(7), teavm_local_11);
                    TEAVM_WITH_CALL_SITE_ID(2467, meth_ju_HashMap_putImpl(teavm_local_9, teavm_local_18, teavm_local_11));
                    teavm_local_8 = (TEAVM_FIELD(teavm_local_5, cls_ju_ArrayList, fld_size) + INT32_C(1));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(7));
                    TEAVM_WITH_CALL_SITE_ID(2468, meth_ju_ArrayList_ensureCapacity(teavm_local_5, teavm_local_8));
                    teavm_local_6 = TEAVM_FIELD(teavm_local_5, cls_ju_ArrayList, fld_array);
                    teavm_local_8 = TEAVM_FIELD(teavm_local_5, cls_ju_ArrayList, fld_size);
                    TEAVM_FIELD(teavm_local_5, cls_ju_ArrayList, fld_size) = (teavm_local_8 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(7), teavm_local_6);
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2469, teavm_nullCheck(teavm_local_6));
                    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2470, teavm_checkBounds(teavm_local_8, teavm_local_6));
                    teavm_gc_writeBarrier(teavm_local_6);
                    TEAVM_ARRAY_AT(teavm_local_6, void*, teavm_local_8) = teavm_local_18;
                    TEAVM_FIELD(teavm_local_5, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_5, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
                }
                teavm_local_19 = TEAVM_FIELD(teavm_local_17, cls_jur_StateMachineSet_Position, fld_item);
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_19);
                teavm_local_19 = TEAVM_WITH_CALL_SITE_ID(2471, teavm_nullCheck(teavm_local_19));
                teavm_local_13 = (teavm_local_13 | TEAVM_FIELD(teavm_local_19, cls_jur_StateMachineSet_Item, fld_codePoints));
                teavm_local_20 = TEAVM_FIELD(teavm_local_19, cls_jur_StateMachineSet_Item, fld_chars);
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_20);
                teavm_local_20 = TEAVM_WITH_CALL_SITE_ID(2472, teavm_nullCheck(teavm_local_20));
                teavm_local_21 = TEAVM_WITH_CALL_SITE_ID(2473, meth_ju_BitSet_nextSetBit(teavm_local_20, INT32_C(0)));
                while (1) {
                    if (!((teavm_local_21 >= INT32_C(0)) && (teavm_local_21 <= INT32_C(65535)))) break;
                    TEAVM_WITH_CALL_SITE_ID(2474, meth_ju_BitSet_set(teavm_local_12, teavm_local_21));
                    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2475, meth_ju_BitSet_nextClearBit(teavm_local_20, teavm_local_21));
                    TEAVM_WITH_CALL_SITE_ID(2476, meth_ju_BitSet_set(teavm_local_12, teavm_local_8));
                    teavm_local_21 = TEAVM_WITH_CALL_SITE_ID(2477, meth_ju_BitSet_nextSetBit(teavm_local_20, teavm_local_8));
                }
                goto teavm_cnt_2;
            }
        teavm_cnt_2:;
        }
        teavm_local_14 = (teavm_local_14 + INT32_C(1));
    }
    if (teavm_local_13) {
        TEAVM_WITH_CALL_SITE_ID(2478, meth_ju_BitSet_set(teavm_local_12, INT32_C(55296)));
        TEAVM_WITH_CALL_SITE_ID(2479, meth_ju_BitSet_set(teavm_local_12, INT32_C(57344)));
    }
    TEAVM_WITH_CALL_SITE_ID(2480, meth_ju_BitSet_clear(teavm_local_12, INT32_C(0)));
    TEAVM_WITH_CALL_SITE_ID(2481, meth_ju_BitSet_clear_0(teavm_local_12, INT32_C(65536), INT32_C(2147483647)));
    teavm_local_10 = INT32_C(0);
    teavm_local_21 = ((TEAVM_FIELD(teavm_local_12, cls_ju_BitSet, fld_length) + INT32_C(31)) / INT32_C(32));
    teavm_local_8 = INT32_C(0);
    while (1) {
        if (!(teavm_local_8 < teavm_local_21)) break;
        teavm_local_6 = TEAVM_FIELD(teavm_local_12, cls_ju_BitSet, fld_data);
        TEAVM_GC_ROOT(INT32_C(4), teavm_local_6);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2482, teavm_nullCheck(teavm_local_6));
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2483, teavm_checkBounds(teavm_local_8, teavm_local_6));
        teavm_local_14 = TEAVM_ARRAY_AT(teavm_local_6, int32_t, teavm_local_8);
        TEAVM_GC_ROOT_RELEASE(INT32_C(4));
        teavm_local_10 = (teavm_local_10 + TEAVM_WITH_CALL_SITE_ID(2484, meth_jl_Integer_bitCount(teavm_local_14)));
        teavm_local_8 = (teavm_local_8 + INT32_C(1));
    }
    teavm_local_22 = (teavm_local_10 + INT32_C(1));
    teavm_local_8 = TEAVM_FIELD(teavm_local_5, cls_ju_ArrayList, fld_size);
    if (((teavm_local_8 <= INT32_C(64)) && ((teavm_local_8 * teavm_local_22) <= INT32_C(4096)))) {
        teavm_local_23 = TEAVM_WITH_CALL_SITE_ID(2485, meth_otr_Allocator_allocateArray(&Arr_C_Cls, (teavm_local_22 - INT32_C(1))));
        teavm_local_6 = teavm_local_23;
        teavm_local_24 = INT32_C(0);
        TEAVM_GC_ROOT(INT32_C(4), teavm_local_6);
        teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(2486, meth_ju_BitSet_nextSetBit(teavm_local_12, INT32_C(0)));
        while (1) {
            if (!(teavm_local_14 >= INT32_C(0))) break;
            teavm_local_10 = (teavm_local_24 + INT32_C(1));
            TEAVM_ARRAY_AT(teavm_local_6, char16_t, TEAVM_WITH_CALL_SITE_ID(2487, teavm_checkBounds(teavm_local_24, teavm_local_6))) = TEAVM_TO_CHAR(teavm_local_14);
            teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(2488, meth_ju_BitSet_nextSetBit(teavm_local_12, (teavm_local_14 + INT32_C(1))));
            teavm_local_24 = teavm_local_10;
        }
        teavm_local_25 = -INT32_C(1);
        teavm_local_26 = INT32_C(0);
        teavm_local_27 = INT32_C(1);
        teavm_local_10 = TEAVM_FIELD(teavm_local_5, cls_ju_ArrayList, fld_size);
        TEAVM_GC_ROOT_RELEASE(INT32_C(5));
        teavm_local_28 = TEAVM_WITH_CALL_SITE_ID(2489, meth_otr_Allocator_allocateArray(&Arr_Z_Cls, teavm_local_10));
        teavm_local_14 = INT32_C(0);
        while (1) {
            if ((teavm_local_14 >= TEAVM_FIELD(teavm_local_5, cls_ju_ArrayList, fld_size))) {
                teavm_local_11 = teavm_local_5;
                TEAVM_GC_ROOT(INT32_C(5), teavm_local_28);
                teavm_local_15 = TEAVM_WITH_CALL_SITE_ID(2490, teavm_nullCheck(teavm_local_11));
                teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2491, meth_otr_Allocator_allocate(&ju_AbstractList_1_Cls));
                TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList_1, fld_this_0) = teavm_local_15;
                TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList_1, fld_modCount) = TEAVM_FIELD(teavm_local_15, cls_ju_AbstractList, fld_modCount);
                TEAVM_GC_ROOT(INT32_C(9), teavm_local_11);
                TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList_1, fld_size) = TEAVM_WITH_CALL_SITE_ID(2492, TEAVM_METHOD(teavm_local_15, ju_AbstractList_VT, virt_size)(teavm_local_15));
                TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList_1, fld_removeIndex) = -INT32_C(1);
                teavm_local_18 = TEAVM_WITH_CALL_SITE_ID(2493, teavm_nullCheck(teavm_local_11));
                while (1) {
                    if (!((TEAVM_FIELD(teavm_local_18, cls_ju_AbstractList_1, fld_index) < TEAVM_FIELD(teavm_local_18, cls_ju_AbstractList_1, fld_size)) ? INT32_C(1) : INT32_C(0))) break;
                    teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2494, meth_ju_AbstractList_1_next(teavm_local_18));
                    TEAVM_GC_ROOT(INT32_C(6), teavm_local_11);
                    teavm_local_29 = TEAVM_WITH_CALL_SITE_ID(2495, teavm_checkcast(teavm_local_11, &jur_StateMachineSet_Position_Cls, &supertypeof_jur_StateMachineSet_Position));
                    if ((teavm_local_29 != NULL)) {
                        teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2496, TEAVM_METHOD(teavm_local_29, jl_Object_VT, virt_hashCode)(teavm_local_29));
                        teavm_local_6 = TEAVM_FIELD(teavm_local_7, cls_ju_HashMap, fld_elementData);
                        TEAVM_GC_ROOT(INT32_C(7), teavm_local_6);
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2497, teavm_nullCheck(teavm_local_6));
                        teavm_local_11 = TEAVM_ARRAY_AT(teavm_local_6, void*, TEAVM_WITH_CALL_SITE_ID(2498, teavm_checkBounds((teavm_local_10 & (TEAVM_ARRAY_LENGTH(teavm_local_6) - INT32_C(1))), teavm_local_6)));
                        while (1) {
                            if (!(teavm_local_11 != NULL)) break;
                            if ((TEAVM_FIELD(teavm_local_11, cls_ju_HashMap_HashEntry, fld_origKeyHash) == teavm_local_10)) {
                                teavm_local_15 = TEAVM_FIELD(teavm_local_11, cls_ju_MapEntry, fld_key);
                                if ((teavm_local_29 != teavm_local_15)) {
                                    TEAVM_GC_ROOT(INT32_C(7), teavm_local_11);
                                    TEAVM_GC_ROOT(INT32_C(8), teavm_local_15);
                                    if ((!TEAVM_WITH_CALL_SITE_ID(2499, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(2500, teavm_nullCheck(teavm_local_29))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_Object_VT, virt_equals)(teavm_tmp_ptr_0, teavm_local_15))))) {
                                        teavm_local_8 = INT32_C(0);
                                        goto teavm_label_13;
                                    }
                                }
                                teavm_local_8 = INT32_C(1);
                            teavm_label_13:;
                                if (teavm_local_8) {
                                    goto teavm_label_12;
                                }
                            }
                            teavm_local_11 = TEAVM_FIELD(teavm_local_11, cls_ju_HashMap_HashEntry, fld_next);
                        }
                    teavm_label_12:;
                    } else {
                        teavm_local_6 = TEAVM_FIELD(teavm_local_7, cls_ju_HashMap, fld_elementData);
                        TEAVM_GC_ROOT(INT32_C(6), teavm_local_6);
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2501, teavm_nullCheck(teavm_local_6));
                        teavm_local_11 = TEAVM_ARRAY_AT(teavm_local_6, void*, TEAVM_WITH_CALL_SITE_ID(2502, teavm_checkUpperBound(INT32_C(0), teavm_local_6)));
                        while (1) {
                            if (!((teavm_local_11 != NULL) && (TEAVM_FIELD(teavm_local_11, cls_ju_MapEntry, fld_key) != NULL))) break;
                            teavm_local_11 = TEAVM_FIELD(teavm_local_11, cls_ju_HashMap_HashEntry, fld_next);
                        }
                    }
                    teavm_local_11 = ((teavm_local_11 != NULL) ? TEAVM_FIELD(teavm_local_11, cls_ju_MapEntry, fld_value) : NULL);
                    TEAVM_GC_ROOT(INT32_C(6), teavm_local_11);
                    teavm_local_15 = TEAVM_WITH_CALL_SITE_ID(2503, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2504, teavm_checkcast(teavm_local_11, &ju_List_Cls, &supertypeof_ju_List))));
                    teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2505, meth_otr_Allocator_allocate(&ju_AbstractList_1_Cls));
                    TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList_1, fld_this_0) = teavm_local_15;
                    TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList_1, fld_modCount) = TEAVM_FIELD(teavm_local_15, cls_ju_AbstractList, fld_modCount);
                    TEAVM_GC_ROOT(INT32_C(8), teavm_local_11);
                    TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList_1, fld_size) = TEAVM_WITH_CALL_SITE_ID(2506, TEAVM_METHOD(teavm_local_15, ju_AbstractList_VT, virt_size)(teavm_local_15));
                    TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList_1, fld_removeIndex) = -INT32_C(1);
                    teavm_local_11 = teavm_local_11;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(6));
                    teavm_local_19 = TEAVM_WITH_CALL_SITE_ID(2507, teavm_nullCheck(teavm_local_11));
                    while (1) {
                        if (!((TEAVM_FIELD(teavm_local_19, cls_ju_AbstractList_1, fld_index) < TEAVM_FIELD(teavm_local_19, cls_ju_AbstractList_1, fld_size)) ? INT32_C(1) : INT32_C(0))) break;
                        teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2508, meth_ju_AbstractList_1_next(teavm_local_19));
                        TEAVM_GC_ROOT(INT32_C(6), teavm_local_11);
                        teavm_local_16 = TEAVM_WITH_CALL_SITE_ID(2509, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2510, teavm_checkcast(teavm_local_11, &jur_StateMachineSet_Position_Cls, &supertypeof_jur_StateMachineSet_Position))));
                        teavm_local_8 = TEAVM_FIELD(teavm_local_16, cls_jur_StateMachineSet_Position, fld_kind);
                        if ((!((teavm_local_8 != INT32_C(1)) && (teavm_local_8 != INT32_C(2))))) {
                            teavm_local_11 = TEAVM_FIELD(teavm_local_16, cls_jur_StateMachineSet_Position, fld_skip);
                            TEAVM_GC_ROOT(INT32_C(7), teavm_local_11);
                            teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2511, meth_jur_StateMachineSet_closure(teavm_local_11, teavm_local_7));
                            TEAVM_GC_ROOT(INT32_C(7), teavm_local_11);
                            teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2512, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2513, teavm_nullCheck(teavm_local_11))));
                            teavm_local_15 = TEAVM_WITH_CALL_SITE_ID(2514, meth_otr_Allocator_allocate(&ju_AbstractList_1_Cls));
                            TEAVM_FIELD(teavm_local_15, cls_ju_AbstractList_1, fld_this_0) = teavm_local_11;
                            TEAVM_FIELD(teavm_local_15, cls_ju_AbstractList_1, fld_modCount) = TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList, fld_modCount);
                            TEAVM_GC_ROOT(INT32_C(10), teavm_local_15);
                            TEAVM_FIELD(teavm_local_15, cls_ju_AbstractList_1, fld_size) = TEAVM_WITH_CALL_SITE_ID(2515, TEAVM_METHOD(teavm_local_11, ju_AbstractList_VT, virt_size)(teavm_local_11));
                            TEAVM_FIELD(teavm_local_15, cls_ju_AbstractList_1, fld_removeIndex) = -INT32_C(1);
                            teavm_local_11 = teavm_local_15;
                            TEAVM_GC_ROOT_RELEASE(INT32_C(7));
                            teavm_local_15 = TEAVM_WITH_CALL_SITE_ID(2516, teavm_nullCheck(teavm_local_11));
                            while (1) {
                                if ((!((TEAVM_FIELD(teavm_local_15, cls_ju_AbstractList_1, fld_index) < TEAVM_FIELD(teavm_local_15, cls_ju_AbstractList_1, fld_size)) ? INT32_C(1) : INT32_C(0)))) {
                                    teavm_local_8 = INT32_C(0);
                                    goto teavm_label_16;
                                }
                                teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2517, meth_ju_AbstractList_1_next(teavm_local_15));
                                if ((teavm_local_11 != teavm_local_3)) {
                                    if ((teavm_local_11 == NULL)) {
                                        teavm_local_8 = ((teavm_local_3 == NULL) ? INT32_C(1) : INT32_C(0));
                                    } else {
                                        TEAVM_GC_ROOT(INT32_C(7), teavm_local_11);
                                        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2518, TEAVM_METHOD(teavm_local_11, jl_Object_VT, virt_equals)(teavm_local_11, teavm_local_3));
                                    }
                                } else {
                                    teavm_local_8 = INT32_C(1);
                                }
                                if (teavm_local_8) {
                                    goto teavm_label_17;
                                }
                            }
                        teavm_label_17:;
                            teavm_local_8 = INT32_C(1);
                        teavm_label_16:;
                            if (teavm_local_8) {
                                teavm_local_11 = TEAVM_FIELD(teavm_local_16, cls_jur_StateMachineSet_Position, fld_item);
                                TEAVM_GC_ROOT(INT32_C(6), teavm_local_11);
                                TEAVM_GC_ROOT_RELEASE(INT32_C(10));
                                if ((TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2519, teavm_nullCheck(teavm_local_11)), cls_jur_StateMachineSet_Item, fld_mode) == INT32_C(2))) {
                                    teavm_local_26 = INT32_C(1);
                                } else {
                                    teavm_local_27 = INT32_C(0);
                                }
                            }
                        }
                    }
                }
                if ((!teavm_local_26)) {
                    if ((teavm_local_25 < INT32_C(0))) {
                        teavm_local_25 = INT32_C(0);
                    } else if (((teavm_local_25 == INT32_C(1)) && teavm_local_13)) {
                        teavm_local_1 = NULL;
                        goto teavm_label_8;
                    }
                } else {
                    if ((teavm_local_27 && (teavm_local_25 != INT32_C(1)))) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(9));
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2520, teavm_nullCheck(teavm_local_1));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                        if ((TEAVM_WITH_CALL_SITE_ID(2521, TEAVM_METHOD(teavm_local_1, ju_List_VT, virt_size)(teavm_local_1)) <= INT32_C(1))) {
                            teavm_local_25 = INT32_C(2);
                            goto teavm_label_18;
                        }
                    }
                    teavm_local_1 = NULL;
                    goto teavm_label_8;
                }
            teavm_label_18:;
                teavm_local_24 = TEAVM_FIELD(teavm_local_5, cls_ju_ArrayList, fld_size);
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT_RELEASE(INT32_C(9));
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2522, meth_otr_Allocator_allocateArray(&Arr_I_Cls, teavm_local_24));
                teavm_local_30 = INT32_C(1);
                teavm_local_14 = INT32_C(0);
                while (1) {
                    if (!(teavm_local_14 < teavm_local_24)) break;
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_28);
                    TEAVM_GC_ROOT(INT32_C(5), teavm_local_6);
                    teavm_local_28 = TEAVM_WITH_CALL_SITE_ID(2523, teavm_nullCheck(teavm_local_28));
                    teavm_local_31 = teavm_local_28;
                    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2524, teavm_checkBounds(teavm_local_14, teavm_local_31));
                    if ((!TEAVM_ARRAY_AT(teavm_local_31, int8_t, teavm_local_8))) {
                        teavm_local_10 = (teavm_local_30 + INT32_C(1));
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2525, teavm_nullCheck(teavm_local_6));
                        teavm_local_31 = teavm_local_6;
                        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2526, teavm_checkUpperBound(teavm_local_8, teavm_local_31));
                        TEAVM_ARRAY_AT(teavm_local_31, int32_t, teavm_local_8) = teavm_local_30;
                        teavm_local_30 = teavm_local_10;
                    }
                    teavm_local_14 = (teavm_local_8 + INT32_C(1));
                }
                teavm_local_14 = INT32_C(0);
                teavm_local_10 = teavm_local_30;
                while (1) {
                    if (!(teavm_local_14 < teavm_local_24)) break;
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_28);
                    TEAVM_GC_ROOT(INT32_C(5), teavm_local_6);
                    teavm_local_28 = TEAVM_WITH_CALL_SITE_ID(2527, teavm_nullCheck(teavm_local_28));
                    teavm_local_31 = teavm_local_28;
                    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2528, teavm_checkBounds(teavm_local_14, teavm_local_31));
                    if (TEAVM_ARRAY_AT(teavm_local_31, int8_t, teavm_local_8)) {
                        teavm_local_21 = (teavm_local_10 + INT32_C(1));
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2529, teavm_nullCheck(teavm_local_6));
                        teavm_local_31 = teavm_local_6;
                        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2530, teavm_checkUpperBound(teavm_local_8, teavm_local_31));
                        TEAVM_ARRAY_AT(teavm_local_31, int32_t, teavm_local_8) = teavm_local_10;
                        teavm_local_10 = teavm_local_21;
                    }
                    teavm_local_14 = (teavm_local_8 + INT32_C(1));
                }
                teavm_local_10 = (teavm_local_24 * teavm_local_22);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_28);
                TEAVM_GC_ROOT(INT32_C(5), teavm_local_6);
                teavm_local_31 = TEAVM_WITH_CALL_SITE_ID(2531, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_10));
                teavm_local_14 = INT32_C(0);
                while (1) {
                    if ((teavm_local_14 >= TEAVM_FIELD(teavm_local_5, cls_ju_ArrayList, fld_size))) {
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(4));
                        TEAVM_GC_ROOT(INT32_C(5), teavm_local_31);
                        TEAVM_GC_ROOT(INT32_C(7), teavm_local_23);
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2532, meth_otr_Allocator_allocate(&jur_StateMachineSet_Cls));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2533, teavm_nullCheck(teavm_local_6));
                        teavm_local_8 = TEAVM_ARRAY_AT(teavm_local_6, int32_t, TEAVM_WITH_CALL_SITE_ID(2534, teavm_checkUpperBound(INT32_C(0), teavm_local_6)));
                        if ((!teavm_local_13)) {
                            teavm_local_2 = NULL;
                        }
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                        TEAVM_WITH_CALL_SITE_ID(2535, meth_jur_StateMachineSet__init_(teavm_local_1, teavm_local_23, teavm_local_31, teavm_local_8, teavm_local_30, teavm_local_25, teavm_local_2));
                        goto teavm_label_8;
                    }
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
                    TEAVM_GC_ROOT(INT32_C(5), teavm_local_31);
                    TEAVM_GC_ROOT(INT32_C(6), teavm_local_28);
                    TEAVM_GC_ROOT(INT32_C(7), teavm_local_23);
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2536, meth_ju_ArrayList_get(teavm_local_5, teavm_local_14));
                    if ((teavm_local_1 != NULL)) {
                        TEAVM_GC_ROOT(INT32_C(4), teavm_local_1);
                        teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2537, TEAVM_METHOD(teavm_local_1, jl_Object_VT, virt_hashCode)(teavm_local_1));
                        teavm_local_32 = TEAVM_FIELD(teavm_local_7, cls_ju_HashMap, fld_elementData);
                        TEAVM_GC_ROOT(INT32_C(8), teavm_local_32);
                        teavm_local_32 = TEAVM_WITH_CALL_SITE_ID(2538, teavm_nullCheck(teavm_local_32));
                        teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_32, void*, TEAVM_WITH_CALL_SITE_ID(2539, teavm_checkBounds((teavm_local_10 & (TEAVM_ARRAY_LENGTH(teavm_local_32) - INT32_C(1))), teavm_local_32)));
                        while (1) {
                            if (!(teavm_local_3 != NULL)) break;
                            if ((TEAVM_FIELD(teavm_local_3, cls_ju_HashMap_HashEntry, fld_origKeyHash) == teavm_local_10)) {
                                teavm_local_11 = TEAVM_FIELD(teavm_local_3, cls_ju_MapEntry, fld_key);
                                if ((teavm_local_1 != teavm_local_11)) {
                                    TEAVM_GC_ROOT(INT32_C(8), teavm_local_3);
                                    TEAVM_GC_ROOT(INT32_C(9), teavm_local_11);
                                    if ((!TEAVM_WITH_CALL_SITE_ID(2540, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(2541, teavm_nullCheck(teavm_local_1))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_Object_VT, virt_equals)(teavm_tmp_ptr_0, teavm_local_11))))) {
                                        teavm_local_8 = INT32_C(0);
                                        goto teavm_label_23;
                                    }
                                }
                                teavm_local_8 = INT32_C(1);
                            teavm_label_23:;
                                if (teavm_local_8) {
                                    goto teavm_label_22;
                                }
                            }
                            teavm_local_3 = TEAVM_FIELD(teavm_local_3, cls_ju_HashMap_HashEntry, fld_next);
                        }
                    teavm_label_22:;
                    } else {
                        teavm_local_32 = TEAVM_FIELD(teavm_local_7, cls_ju_HashMap, fld_elementData);
                        TEAVM_GC_ROOT(INT32_C(4), teavm_local_32);
                        teavm_local_32 = TEAVM_WITH_CALL_SITE_ID(2542, teavm_nullCheck(teavm_local_32));
                        teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_32, void*, TEAVM_WITH_CALL_SITE_ID(2543, teavm_checkUpperBound(INT32_C(0), teavm_local_32)));
                        while (1) {
                            if (!((teavm_local_3 != NULL) && (TEAVM_FIELD(teavm_local_3, cls_ju_MapEntry, fld_key) != NULL))) break;
                            teavm_local_3 = TEAVM_FIELD(teavm_local_3, cls_ju_HashMap_HashEntry, fld_next);
                        }
                    }
                    teavm_local_1 = ((teavm_local_3 != NULL) ? TEAVM_FIELD(teavm_local_3, cls_ju_MapEntry, fld_value) : NULL);
                    TEAVM_GC_ROOT(INT32_C(4), teavm_local_1);
                    teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2544, teavm_checkcast(teavm_local_1, &ju_List_Cls, &supertypeof_ju_List));
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2545, teavm_nullCheck(teavm_local_6));
                    teavm_local_32 = teavm_local_6;
                    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2546, teavm_checkBounds(teavm_local_14, teavm_local_32));
                    teavm_local_33 = ((TEAVM_ARRAY_AT(teavm_local_32, int32_t, teavm_local_8) - INT32_C(1)) * teavm_local_22);
                    teavm_local_34 = INT32_C(0);
                    while (1) {
                        if (!(teavm_local_34 < teavm_local_22)) break;
                        if (teavm_local_34) {
                            teavm_local_21 = (teavm_local_34 - INT32_C(1));
                            TEAVM_GC_ROOT(INT32_C(5), teavm_local_23);
                            TEAVM_GC_ROOT(INT32_C(6), teavm_local_28);
                            TEAVM_GC_ROOT(INT32_C(7), teavm_local_31);
                            teavm_local_23 = TEAVM_WITH_CALL_SITE_ID(2547, teavm_nullCheck(teavm_local_23));
                            teavm_local_35 = teavm_local_23;
                            teavm_local_36 = TEAVM_ARRAY_AT(teavm_local_35, char16_t, TEAVM_WITH_CALL_SITE_ID(2548, teavm_checkBounds(teavm_local_21, teavm_local_35)));
                        } else {
                            teavm_local_36 = INT32_C(0);
                        }
                        teavm_local_37 = NULL;
                        teavm_local_38 = INT32_C(0);
                        teavm_local_1 = teavm_local_11;
                        TEAVM_GC_ROOT_RELEASE(INT32_C(5));
                        TEAVM_GC_ROOT(INT32_C(6), teavm_local_28);
                        TEAVM_GC_ROOT(INT32_C(7), teavm_local_31);
                        TEAVM_GC_ROOT(INT32_C(11), teavm_local_23);
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2549, teavm_nullCheck(teavm_local_1));
                        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2550, meth_otr_Allocator_allocate(&ju_AbstractList_1_Cls));
                        TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_1, fld_this_0) = teavm_local_1;
                        TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_1, fld_modCount) = TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList, fld_modCount);
                        TEAVM_GC_ROOT(INT32_C(10), teavm_local_3);
                        TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_1, fld_size) = TEAVM_WITH_CALL_SITE_ID(2551, TEAVM_METHOD(teavm_local_1, ju_AbstractList_VT, virt_size)(teavm_local_1));
                        TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_1, fld_removeIndex) = -INT32_C(1);
                        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2552, teavm_nullCheck(teavm_local_3));
                        while (1) {
                            if (!((TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_1, fld_index) < TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_1, fld_size)) ? INT32_C(1) : INT32_C(0))) break;
                            TEAVM_GC_ROOT(INT32_C(5), teavm_local_37);
                            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2553, meth_ju_AbstractList_1_next(teavm_local_3));
                            TEAVM_GC_ROOT(INT32_C(8), teavm_local_1);
                            teavm_local_15 = TEAVM_WITH_CALL_SITE_ID(2554, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2555, teavm_checkcast(teavm_local_1, &jur_StateMachineSet_Position_Cls, &supertypeof_jur_StateMachineSet_Position))));
                            if ((TEAVM_FIELD(teavm_local_15, cls_jur_StateMachineSet_Position, fld_kind) != INT32_C(4))) {
                                teavm_local_21 = (teavm_local_36 & INT32_C(64512));
                                teavm_local_10 = ((teavm_local_21 == INT32_C(55296)) ? INT32_C(1) : INT32_C(0));
                                teavm_local_10 = (((!teavm_local_10) && (!((teavm_local_21 == INT32_C(56320)) ? INT32_C(1) : INT32_C(0)))) ? INT32_C(0) : INT32_C(1));
                                if (teavm_local_10) {
                                    teavm_local_1 = TEAVM_FIELD(teavm_local_15, cls_jur_StateMachineSet_Position, fld_item);
                                    TEAVM_GC_ROOT(INT32_C(9), teavm_local_1);
                                    if (TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2556, teavm_nullCheck(teavm_local_1)), cls_jur_StateMachineSet_Item, fld_codePoints)) {
                                        teavm_local_38 = INT32_C(1);
                                        goto teavm_label_27;
                                    }
                                }
                                teavm_local_1 = TEAVM_FIELD(teavm_local_15, cls_jur_StateMachineSet_Position, fld_item);
                                TEAVM_GC_ROOT(INT32_C(9), teavm_local_1);
                                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2557, teavm_nullCheck(teavm_local_1));
                                teavm_local_21 = TEAVM_FIELD(teavm_local_1, cls_jur_StateMachineSet_Item, fld_negative);
                                teavm_local_1 = TEAVM_FIELD(teavm_local_1, cls_jur_StateMachineSet_Item, fld_chars);
                                TEAVM_GC_ROOT(INT32_C(9), teavm_local_1);
                                if ((teavm_local_21 ^ TEAVM_WITH_CALL_SITE_ID(2558, meth_ju_BitSet_get(TEAVM_WITH_CALL_SITE_ID(2559, teavm_nullCheck(teavm_local_1)), teavm_local_36)))) {
                                    if ((teavm_local_37 != NULL)) {
                                        goto teavm_label_21;
                                    }
                                    teavm_local_37 = teavm_local_15;
                                }
                            teavm_label_27:;
                                goto teavm_cnt_26;
                            }
                        teavm_cnt_26:;
                        }
                        teavm_local_39 = INT32_C(0);
                        if (teavm_local_38) {
                            teavm_local_39 = INT32_C(65535);
                        } else if ((teavm_local_37 != NULL)) {
                            if ((TEAVM_FIELD(teavm_local_37, cls_jur_StateMachineSet_Position, fld_kind) != INT32_C(2))) {
                                teavm_local_37 = TEAVM_FIELD(teavm_local_37, cls_jur_StateMachineSet_Position, fld_next);
                            }
                            if ((teavm_local_37 != NULL)) {
                                TEAVM_GC_ROOT(INT32_C(5), teavm_local_37);
                                TEAVM_GC_ROOT_RELEASE(INT32_C(10));
                                teavm_local_21 = TEAVM_WITH_CALL_SITE_ID(2560, TEAVM_METHOD(teavm_local_37, jl_Object_VT, virt_hashCode)(teavm_local_37));
                                teavm_local_35 = TEAVM_FIELD(teavm_local_9, cls_ju_HashMap, fld_elementData);
                                TEAVM_GC_ROOT(INT32_C(8), teavm_local_35);
                                teavm_local_35 = TEAVM_WITH_CALL_SITE_ID(2561, teavm_nullCheck(teavm_local_35));
                                teavm_local_1 = TEAVM_ARRAY_AT(teavm_local_35, void*, TEAVM_WITH_CALL_SITE_ID(2562, teavm_checkBounds((teavm_local_21 & (TEAVM_ARRAY_LENGTH(teavm_local_35) - INT32_C(1))), teavm_local_35)));
                                while (1) {
                                    if (!(teavm_local_1 != NULL)) break;
                                    if ((TEAVM_FIELD(teavm_local_1, cls_ju_HashMap_HashEntry, fld_origKeyHash) == teavm_local_21)) {
                                        teavm_local_3 = TEAVM_FIELD(teavm_local_1, cls_ju_MapEntry, fld_key);
                                        if ((teavm_local_37 != teavm_local_3)) {
                                            TEAVM_GC_ROOT(INT32_C(8), teavm_local_1);
                                            TEAVM_GC_ROOT(INT32_C(9), teavm_local_3);
                                            if ((!TEAVM_WITH_CALL_SITE_ID(2563, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(2564, teavm_nullCheck(teavm_local_37))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_Object_VT, virt_equals)(teavm_tmp_ptr_0, teavm_local_3))))) {
                                                teavm_local_10 = INT32_C(0);
                                                goto teavm_label_29;
                                            }
                                        }
                                        teavm_local_10 = INT32_C(1);
                                    teavm_label_29:;
                                        if (teavm_local_10) {
                                            goto teavm_label_28;
                                        }
                                    }
                                    teavm_local_1 = TEAVM_FIELD(teavm_local_1, cls_ju_HashMap_HashEntry, fld_next);
                                }
                            teavm_label_28:;
                            } else {
                                teavm_local_35 = TEAVM_FIELD(teavm_local_9, cls_ju_HashMap, fld_elementData);
                                TEAVM_GC_ROOT(INT32_C(5), teavm_local_35);
                                TEAVM_GC_ROOT_RELEASE(INT32_C(10));
                                teavm_local_35 = TEAVM_WITH_CALL_SITE_ID(2565, teavm_nullCheck(teavm_local_35));
                                teavm_local_1 = TEAVM_ARRAY_AT(teavm_local_35, void*, TEAVM_WITH_CALL_SITE_ID(2566, teavm_checkUpperBound(INT32_C(0), teavm_local_35)));
                                while (1) {
                                    if (!((teavm_local_1 != NULL) && (TEAVM_FIELD(teavm_local_1, cls_ju_MapEntry, fld_key) != NULL))) break;
                                    teavm_local_1 = TEAVM_FIELD(teavm_local_1, cls_ju_HashMap_HashEntry, fld_next);
                                }
                            }
                            teavm_local_1 = ((teavm_local_1 != NULL) ? TEAVM_FIELD(teavm_local_1, cls_ju_MapEntry, fld_value) : NULL);
                            TEAVM_GC_ROOT(INT32_C(5), teavm_local_1);
                            TEAVM_GC_ROOT_RELEASE(INT32_C(10));
                            teavm_local_40 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2567, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2568, teavm_checkcast(teavm_local_1, &jl_Integer_Cls, &supertypeof_jl_Integer)))), cls_jl_Integer, fld_value);
                            if ((teavm_local_25 != INT32_C(1))) {
                                TEAVM_GC_ROOT_RELEASE(INT32_C(5));
                                teavm_local_28 = TEAVM_WITH_CALL_SITE_ID(2569, teavm_nullCheck(teavm_local_28));
                                teavm_local_35 = teavm_local_28;
                                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2570, teavm_checkUpperBound(teavm_local_8, teavm_local_35));
                                if (TEAVM_ARRAY_AT(teavm_local_35, int8_t, teavm_local_8)) {
                                    teavm_local_40 = TEAVM_WITH_CALL_SITE_ID(2571, teavm_checkBounds(teavm_local_40, teavm_local_35));
                                    if ((!TEAVM_ARRAY_AT(teavm_local_35, int8_t, teavm_local_40))) {
                                        teavm_local_1 = NULL;
                                        goto teavm_label_8;
                                    }
                                }
                            }
                            TEAVM_GC_ROOT(INT32_C(5), teavm_local_28);
                            TEAVM_GC_ROOT_RELEASE(INT32_C(6));
                            teavm_local_39 = TEAVM_ARRAY_AT(teavm_local_32, int32_t, TEAVM_WITH_CALL_SITE_ID(2572, teavm_checkBounds(teavm_local_40, teavm_local_32)));
                        }
                        teavm_local_21 = (teavm_local_33 + teavm_local_34);
                        teavm_local_14 = TEAVM_TO_CHAR(teavm_local_39);
                        TEAVM_GC_ROOT(INT32_C(5), teavm_local_28);
                        TEAVM_GC_ROOT_RELEASE(INT32_C(6));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(10));
                        teavm_local_31 = TEAVM_WITH_CALL_SITE_ID(2573, teavm_nullCheck(teavm_local_31));
                        teavm_local_35 = teavm_local_31;
                        TEAVM_ARRAY_AT(teavm_local_35, char16_t, TEAVM_WITH_CALL_SITE_ID(2574, teavm_checkBounds(teavm_local_21, teavm_local_35))) = teavm_local_14;
                        teavm_local_34 = (teavm_local_34 + INT32_C(1));
                    }
                    teavm_local_14 = (teavm_local_8 + INT32_C(1));
                }
            teavm_label_21:;
                teavm_local_1 = NULL;
                goto teavm_label_8;
            }
            TEAVM_GC_ROOT(INT32_C(5), teavm_local_28);
            teavm_local_18 = TEAVM_WITH_CALL_SITE_ID(2575, meth_ju_ArrayList_get(teavm_local_5, teavm_local_14));
            if ((teavm_local_18 != NULL)) {
                TEAVM_GC_ROOT(INT32_C(6), teavm_local_18);
                teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2576, TEAVM_METHOD(teavm_local_18, jl_Object_VT, virt_hashCode)(teavm_local_18));
                teavm_local_6 = TEAVM_FIELD(teavm_local_7, cls_ju_HashMap, fld_elementData);
                TEAVM_GC_ROOT(INT32_C(7), teavm_local_6);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2577, teavm_nullCheck(teavm_local_6));
                teavm_local_11 = TEAVM_ARRAY_AT(teavm_local_6, void*, TEAVM_WITH_CALL_SITE_ID(2578, teavm_checkBounds((teavm_local_10 & (TEAVM_ARRAY_LENGTH(teavm_local_6) - INT32_C(1))), teavm_local_6)));
                while (1) {
                    if (!(teavm_local_11 != NULL)) break;
                    if ((TEAVM_FIELD(teavm_local_11, cls_ju_HashMap_HashEntry, fld_origKeyHash) == teavm_local_10)) {
                        teavm_local_15 = TEAVM_FIELD(teavm_local_11, cls_ju_MapEntry, fld_key);
                        if ((teavm_local_18 != teavm_local_15)) {
                            TEAVM_GC_ROOT(INT32_C(7), teavm_local_11);
                            TEAVM_GC_ROOT(INT32_C(8), teavm_local_15);
                            if ((!TEAVM_WITH_CALL_SITE_ID(2579, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(2580, teavm_nullCheck(teavm_local_18))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_Object_VT, virt_equals)(teavm_tmp_ptr_0, teavm_local_15))))) {
                                teavm_local_8 = INT32_C(0);
                                goto teavm_label_32;
                            }
                        }
                        teavm_local_8 = INT32_C(1);
                    teavm_label_32:;
                        if (teavm_local_8) {
                            goto teavm_label_31;
                        }
                    }
                    teavm_local_11 = TEAVM_FIELD(teavm_local_11, cls_ju_HashMap_HashEntry, fld_next);
                }
            teavm_label_31:;
            } else {
                teavm_local_6 = TEAVM_FIELD(teavm_local_7, cls_ju_HashMap, fld_elementData);
                TEAVM_GC_ROOT(INT32_C(6), teavm_local_6);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2581, teavm_nullCheck(teavm_local_6));
                teavm_local_11 = TEAVM_ARRAY_AT(teavm_local_6, void*, TEAVM_WITH_CALL_SITE_ID(2582, teavm_checkUpperBound(INT32_C(0), teavm_local_6)));
                while (1) {
                    if (!((teavm_local_11 != NULL) && (TEAVM_FIELD(teavm_local_11, cls_ju_MapEntry, fld_key) != NULL))) break;
                    teavm_local_11 = TEAVM_FIELD(teavm_local_11, cls_ju_HashMap_HashEntry, fld_next);
                }
            }
            teavm_local_11 = ((teavm_local_11 != NULL) ? TEAVM_FIELD(teavm_local_11, cls_ju_MapEntry, fld_value) : NULL);
            TEAVM_GC_ROOT(INT32_C(6), teavm_local_11);
            teavm_local_41 = TEAVM_WITH_CALL_SITE_ID(2583, teavm_checkcast(teavm_local_11, &ju_List_Cls, &supertypeof_ju_List));
            teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2584, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2585, teavm_nullCheck(teavm_local_41))));
            teavm_local_10 = TEAVM_FIELD(teavm_local_11, cls_ju_ArrayList, fld_size);
            teavm_local_42 = INT32_C(0);
            while (1) {
                if ((teavm_local_42 >= teavm_local_10)) {
                    teavm_local_42 = -INT32_C(1);
                    goto teavm_label_34;
                }
                teavm_local_15 = TEAVM_WITH_CALL_SITE_ID(2586, meth_ju_ArrayList_get(teavm_local_11, teavm_local_42));
                if ((teavm_local_3 != teavm_local_15)) {
                    if ((teavm_local_3 == NULL)) {
                        teavm_local_8 = ((teavm_local_15 == NULL) ? INT32_C(1) : INT32_C(0));
                    } else {
                        TEAVM_GC_ROOT(INT32_C(7), teavm_local_15);
                        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2587, TEAVM_METHOD(teavm_local_3, jl_Object_VT, virt_equals)(teavm_local_3, teavm_local_15));
                    }
                } else {
                    teavm_local_8 = INT32_C(1);
                }
                if (teavm_local_8) {
                    goto teavm_label_35;
                }
                teavm_local_42 = (teavm_local_42 + INT32_C(1));
            }
        teavm_label_35:;
        teavm_label_34:;
            if ((teavm_local_42 >= INT32_C(0))) {
                teavm_local_28 = TEAVM_WITH_CALL_SITE_ID(2588, teavm_nullCheck(teavm_local_28));
                teavm_local_6 = teavm_local_28;
                teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(2589, teavm_checkBounds(teavm_local_14, teavm_local_6));
                TEAVM_ARRAY_AT(teavm_local_6, int8_t, teavm_local_14) = INT32_C(1);
                teavm_local_43 = (TEAVM_FIELD(teavm_local_11, cls_ju_ArrayList, fld_size) - INT32_C(1));
                while (1) {
                    if ((teavm_local_43 < INT32_C(0))) {
                        teavm_local_43 = -INT32_C(1);
                        goto teavm_label_36;
                    }
                    teavm_local_15 = TEAVM_WITH_CALL_SITE_ID(2590, meth_ju_ArrayList_get(teavm_local_11, teavm_local_43));
                    if ((teavm_local_3 != teavm_local_15)) {
                        if ((teavm_local_3 == NULL)) {
                            teavm_local_8 = ((teavm_local_15 == NULL) ? INT32_C(1) : INT32_C(0));
                        } else {
                            TEAVM_GC_ROOT(INT32_C(7), teavm_local_15);
                            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2591, TEAVM_METHOD(teavm_local_3, jl_Object_VT, virt_equals)(teavm_local_3, teavm_local_15));
                        }
                    } else {
                        teavm_local_8 = INT32_C(1);
                    }
                    if (teavm_local_8) {
                        goto teavm_label_37;
                    }
                    teavm_local_43 = (teavm_local_43 + -INT32_C(1));
                }
            teavm_label_37:;
            teavm_label_36:;
                teavm_local_15 = TEAVM_WITH_CALL_SITE_ID(2592, teavm_nullCheck(teavm_local_41));
                teavm_local_10 = TEAVM_FIELD(teavm_local_15, cls_ju_ArrayList, fld_size);
                while (1) {
                    if (!(teavm_local_42 < teavm_local_10)) break;
                    if ((TEAVM_WITH_CALL_SITE_ID(2593, meth_ju_ArrayList_get(teavm_local_15, teavm_local_42)) != teavm_local_3)) {
                        teavm_local_44 = INT32_C(0);
                        goto teavm_label_38;
                    }
                    teavm_local_42 = (teavm_local_42 + INT32_C(1));
                }
                teavm_local_44 = INT32_C(1);
            teavm_label_38:;
                teavm_local_10 = INT32_C(0);
                teavm_local_21 = (teavm_local_43 + INT32_C(1));
                while (1) {
                    if (!(teavm_local_10 < teavm_local_21)) break;
                    if ((TEAVM_WITH_CALL_SITE_ID(2594, meth_ju_ArrayList_get(teavm_local_15, teavm_local_10)) != teavm_local_3)) {
                        teavm_local_45 = INT32_C(0);
                        goto teavm_label_40;
                    }
                    teavm_local_10 = (teavm_local_10 + INT32_C(1));
                }
                teavm_local_45 = INT32_C(1);
            teavm_label_40:;
                if ((!(teavm_local_44 && teavm_local_45))) {
                    if ((!teavm_local_44)) {
                        if ((!teavm_local_45)) {
                            teavm_local_1 = NULL;
                            goto teavm_label_8;
                        }
                        teavm_local_46 = INT32_C(1);
                    } else {
                        teavm_local_46 = INT32_C(0);
                    }
                    if (((teavm_local_25 >= INT32_C(0)) && (teavm_local_25 != teavm_local_46))) {
                        goto teavm_label_10;
                    }
                    teavm_local_25 = teavm_local_46;
                }
            }
            teavm_local_14 = (teavm_local_14 + INT32_C(1));
        }
    teavm_label_10:;
        teavm_local_1 = NULL;
    } else {
        teavm_local_1 = NULL;
    }
teavm_label_8:;
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
void* meth_jur_StateMachineSet_alternatives(void* teavm_local_1, int32_t teavm_local_2, void* teavm_local_3) {
    void* teavm_local_4;
    TeaVM_Array* teavm_local_5;
    void* teavm_local_6;
    void* teavm_local_7;
    void* teavm_local_8;
    void* teavm_local_9;
    int32_t teavm_local_10;
    int32_t teavm_local_11;
    void* teavm_local_12;
    void* teavm_local_13;
    int32_t teavm_local_14;
    int32_t teavm_local_15;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(8));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
    TEAVM_GC_ROOT_RELEASE(INT32_C(5));
    TEAVM_GC_ROOT_RELEASE(INT32_C(6));
    TEAVM_GC_ROOT_RELEASE(INT32_C(7));
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2595, meth_otr_Allocator_allocate(&ju_ArrayList_Cls));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2596, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Object_Cls), INT32_C(10)));
    teavm_gc_writeBarrier(teavm_local_4);
    TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_array) = teavm_local_5;
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2597, meth_otr_Allocator_allocate(&ju_ArrayList_Cls));
    TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2598, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Object_Cls), INT32_C(10)));
    teavm_gc_writeBarrier(teavm_local_6);
    TEAVM_FIELD(teavm_local_6, cls_ju_ArrayList, fld_array) = teavm_local_5;
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2599, teavm_nullCheck(teavm_local_1));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2600, TEAVM_METHOD(teavm_local_1, ju_List_VT, virt_iterator)(teavm_local_1));
    while (1) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT(INT32_C(7), teavm_local_7);
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2601, teavm_nullCheck(teavm_local_7));
        if ((!TEAVM_WITH_CALL_SITE_ID(2602, TEAVM_METHOD(teavm_local_7, ju_Iterator_VT, virt_hasNext)(teavm_local_7)))) {
            goto teavm_label_1;
        }
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2603, TEAVM_METHOD(teavm_local_7, ju_Iterator_VT, virt_next_0)(teavm_local_7));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2604, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2605, teavm_checkcast(teavm_local_1, &ju_List_Cls, &supertypeof_ju_List))));
        if ((TEAVM_WITH_CALL_SITE_ID(2606, TEAVM_METHOD(teavm_local_8, ju_List_VT, virt_size)(teavm_local_8)) != teavm_local_2)) {
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2607, TEAVM_METHOD(teavm_local_8, ju_List_VT, virt_get_2)(teavm_local_8, teavm_local_2));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_1);
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(2608, teavm_checkcast(teavm_local_1, &jur_StateMachineSet_Item_Cls, &supertypeof_jur_StateMachineSet_Item));
            teavm_local_10 = INT32_C(0);
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(2609, teavm_nullCheck(teavm_local_9));
            teavm_local_11 = (((TEAVM_FIELD(teavm_local_9, cls_jur_StateMachineSet_Item, fld_min) == INT32_C(1)) && (TEAVM_FIELD(teavm_local_9, cls_jur_StateMachineSet_Item, fld_max) == INT32_C(1))) ? INT32_C(1) : INT32_C(0));
            if (teavm_local_11) {
                teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(2610, teavm_nullCheck(teavm_local_6));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2611, meth_otr_Allocator_allocate(&ju_AbstractList_1_Cls));
                TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_this_0) = teavm_local_12;
                TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_modCount) = TEAVM_FIELD(teavm_local_12, cls_ju_AbstractList, fld_modCount);
                TEAVM_GC_ROOT(INT32_C(6), teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_size) = TEAVM_WITH_CALL_SITE_ID(2612, TEAVM_METHOD(teavm_local_12, ju_AbstractList_VT, virt_size)(teavm_local_12));
                TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_removeIndex) = -INT32_C(1);
                teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(2613, teavm_nullCheck(teavm_local_1));
                while (1) {
                    if (!((TEAVM_FIELD(teavm_local_13, cls_ju_AbstractList_1, fld_index) < TEAVM_FIELD(teavm_local_13, cls_ju_AbstractList_1, fld_size)) ? INT32_C(1) : INT32_C(0))) break;
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2614, meth_ju_AbstractList_1_next(teavm_local_13));
                    TEAVM_GC_ROOT(INT32_C(4), teavm_local_1);
                    teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(2615, teavm_checkcast(teavm_local_1, &ju_List_Cls, &supertypeof_ju_List));
                    if ((teavm_local_12 != NULL)) {
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2616, TEAVM_METHOD(teavm_local_12, ju_List_VT, virt_get_2)(teavm_local_12, INT32_C(0)));
                        TEAVM_GC_ROOT(INT32_C(5), teavm_local_1);
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2617, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(2618, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2619, teavm_checkcast(teavm_local_1, &ju_List_Cls, &supertypeof_ju_List))))), TEAVM_METHOD(teavm_tmp_ptr_0, ju_List_VT, virt_get_2)(teavm_tmp_ptr_0, teavm_local_2)));
                        TEAVM_GC_ROOT(INT32_C(5), teavm_local_1);
                        if (TEAVM_WITH_CALL_SITE_ID(2620, meth_jur_StateMachineSet_Item_isSameSingle(TEAVM_WITH_CALL_SITE_ID(2621, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2622, teavm_checkcast(teavm_local_1, &jur_StateMachineSet_Item_Cls, &supertypeof_jur_StateMachineSet_Item)))), teavm_local_9))) {
                            TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                            TEAVM_GC_ROOT_RELEASE(INT32_C(5));
                            TEAVM_GC_ROOT_RELEASE(INT32_C(6));
                            TEAVM_WITH_CALL_SITE_ID(2623, TEAVM_METHOD(teavm_local_12, ju_List_VT, virt_add_0)(teavm_local_12, teavm_local_8));
                            teavm_local_10 = INT32_C(1);
                            goto teavm_label_2;
                        }
                    }
                }
            }
        teavm_label_2:;
            if ((!teavm_local_10)) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(2624, meth_otr_Allocator_allocate(&ju_ArrayList_Cls));
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_12);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2625, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Object_Cls), INT32_C(10)));
                teavm_gc_writeBarrier(teavm_local_12);
                TEAVM_FIELD(teavm_local_12, cls_ju_ArrayList, fld_array) = teavm_local_5;
                TEAVM_WITH_CALL_SITE_ID(2626, meth_ju_ArrayList_ensureCapacity(teavm_local_12, (TEAVM_FIELD(teavm_local_12, cls_ju_ArrayList, fld_size) + INT32_C(1))));
                teavm_local_5 = TEAVM_FIELD(teavm_local_12, cls_ju_ArrayList, fld_array);
                teavm_local_14 = TEAVM_FIELD(teavm_local_12, cls_ju_ArrayList, fld_size);
                TEAVM_FIELD(teavm_local_12, cls_ju_ArrayList, fld_size) = (teavm_local_14 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_5);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2627, teavm_nullCheck(teavm_local_5));
                teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2628, teavm_checkBounds(teavm_local_14, teavm_local_5));
                teavm_gc_writeBarrier(teavm_local_5);
                TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_11) = teavm_local_8;
                TEAVM_FIELD(teavm_local_12, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_12, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
                teavm_local_11 = (TEAVM_FIELD(teavm_local_6, cls_ju_ArrayList, fld_size) + INT32_C(1));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT_RELEASE(INT32_C(4));
                TEAVM_WITH_CALL_SITE_ID(2629, meth_ju_ArrayList_ensureCapacity(teavm_local_6, teavm_local_11));
                teavm_local_5 = TEAVM_FIELD(teavm_local_6, cls_ju_ArrayList, fld_array);
                teavm_local_14 = TEAVM_FIELD(teavm_local_6, cls_ju_ArrayList, fld_size);
                TEAVM_FIELD(teavm_local_6, cls_ju_ArrayList, fld_size) = (teavm_local_14 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2630, teavm_nullCheck(teavm_local_5));
                teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2631, teavm_checkBounds(teavm_local_14, teavm_local_5));
                teavm_gc_writeBarrier(teavm_local_5);
                TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_11) = teavm_local_12;
                TEAVM_FIELD(teavm_local_6, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_6, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
                teavm_local_1 = NULL;
                teavm_local_11 = (TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size) + INT32_C(1));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                TEAVM_WITH_CALL_SITE_ID(2632, meth_ju_ArrayList_ensureCapacity(teavm_local_4, teavm_local_11));
                teavm_local_5 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_array);
                teavm_local_14 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size);
                TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size) = (teavm_local_14 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2633, teavm_nullCheck(teavm_local_5));
                TEAVM_ARRAY_AT(teavm_local_5, void*, TEAVM_WITH_CALL_SITE_ID(2634, teavm_checkBounds(teavm_local_14, teavm_local_5))) = teavm_local_1;
                TEAVM_FIELD(teavm_local_4, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_4, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
            }
            goto teavm_cnt_1;
        }
        teavm_local_11 = (TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size) + INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_WITH_CALL_SITE_ID(2635, meth_ju_ArrayList_ensureCapacity(teavm_local_4, teavm_local_11));
        teavm_local_5 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_array);
        teavm_local_14 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size);
        TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size) = (teavm_local_14 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2636, teavm_nullCheck(teavm_local_5));
        teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2637, teavm_checkBounds(teavm_local_14, teavm_local_5));
        teavm_gc_writeBarrier(teavm_local_5);
        TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_11) = teavm_local_3;
        TEAVM_FIELD(teavm_local_4, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_4, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
        teavm_local_1 = NULL;
        teavm_local_11 = (TEAVM_FIELD(teavm_local_6, cls_ju_ArrayList, fld_size) + INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_WITH_CALL_SITE_ID(2638, meth_ju_ArrayList_ensureCapacity(teavm_local_6, teavm_local_11));
        teavm_local_5 = TEAVM_FIELD(teavm_local_6, cls_ju_ArrayList, fld_array);
        teavm_local_14 = TEAVM_FIELD(teavm_local_6, cls_ju_ArrayList, fld_size);
        TEAVM_FIELD(teavm_local_6, cls_ju_ArrayList, fld_size) = (teavm_local_14 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2639, teavm_nullCheck(teavm_local_5));
        TEAVM_ARRAY_AT(teavm_local_5, void*, TEAVM_WITH_CALL_SITE_ID(2640, teavm_checkBounds(teavm_local_14, teavm_local_5))) = teavm_local_1;
        TEAVM_FIELD(teavm_local_6, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_6, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
    teavm_cnt_1:;
    }
teavm_label_1:;
    teavm_local_14 = INT32_C(0);
    teavm_local_15 = (teavm_local_2 + INT32_C(1));
    while (1) {
        teavm_local_11 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size);
        if ((teavm_local_14 >= teavm_local_11)) {
            if ((teavm_local_11 == INT32_C(1))) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_GC_ROOT_RELEASE(INT32_C(7));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2641, meth_ju_ArrayList_get(teavm_local_4, INT32_C(0)));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2642, teavm_checkcast(teavm_local_1, &jur_StateMachineSet_Position_Cls, &supertypeof_jur_StateMachineSet_Position));
            } else {
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_GC_ROOT_RELEASE(INT32_C(7));
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2643, meth_otr_Allocator_allocate(&jur_StateMachineSet_Position_Cls));
                TEAVM_FIELD(teavm_local_7, cls_jur_StateMachineSet_Position, fld_kind) = INT32_C(3);
                TEAVM_FIELD(teavm_local_7, cls_jur_StateMachineSet_Position, fld_options) = teavm_local_4;
            }
            TEAVM_RELEASE_STACK;
            return teavm_local_7;
        }
        TEAVM_GC_ROOT_RELEASE(INT32_C(7));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2644, meth_ju_ArrayList_get(teavm_local_6, teavm_local_14));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(2645, teavm_checkcast(teavm_local_1, &ju_List_Cls, &supertypeof_ju_List));
        if ((teavm_local_12 != NULL)) {
            if ((TEAVM_WITH_CALL_SITE_ID(2646, TEAVM_METHOD(teavm_local_12, ju_List_VT, virt_size)(teavm_local_12)) != INT32_C(1))) {
                teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(2647, meth_otr_Allocator_allocate(&jur_StateMachineSet_Position_Cls));
                TEAVM_FIELD(teavm_local_13, cls_jur_StateMachineSet_Position, fld_kind) = INT32_C(0);
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_13);
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2648, TEAVM_METHOD(teavm_local_12, ju_List_VT, virt_get_2)(teavm_local_12, INT32_C(0)));
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_1);
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2649, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(2650, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2651, teavm_checkcast(teavm_local_1, &ju_List_Cls, &supertypeof_ju_List))))), TEAVM_METHOD(teavm_tmp_ptr_0, ju_List_VT, virt_get_2)(teavm_tmp_ptr_0, teavm_local_2)));
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_1);
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2652, teavm_checkcast(teavm_local_1, &jur_StateMachineSet_Item_Cls, &supertypeof_jur_StateMachineSet_Item));
                teavm_gc_writeBarrier(teavm_local_13);
                TEAVM_FIELD(teavm_local_13, cls_jur_StateMachineSet_Position, fld_item) = teavm_local_1;
                TEAVM_GC_ROOT_RELEASE(INT32_C(4));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2653, meth_jur_StateMachineSet_alternatives(teavm_local_12, teavm_local_15, teavm_local_3));
                teavm_gc_writeBarrier(teavm_local_13);
                TEAVM_FIELD(teavm_local_13, cls_jur_StateMachineSet_Position, fld_next) = teavm_local_1;
                if ((teavm_local_14 < INT32_C(0))) {
                    goto teavm_label_4;
                }
                if ((teavm_local_14 >= TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size))) {
                    goto teavm_label_4;
                }
                teavm_local_5 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_array);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2654, teavm_nullCheck(teavm_local_5));
                teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(2655, teavm_checkBounds(teavm_local_14, teavm_local_5));
                teavm_gc_writeBarrier(teavm_local_5);
                TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_14) = teavm_local_13;
            } else {
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2656, TEAVM_METHOD(teavm_local_12, ju_List_VT, virt_get_2)(teavm_local_12, INT32_C(0)));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2657, meth_jur_StateMachineSet_sequence(TEAVM_WITH_CALL_SITE_ID(2658, teavm_checkcast(teavm_local_1, &ju_List_Cls, &supertypeof_ju_List)), teavm_local_2, teavm_local_3));
                if ((teavm_local_14 < INT32_C(0))) {
                    goto teavm_label_5;
                }
                if ((teavm_local_14 >= TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size))) {
                    goto teavm_label_5;
                }
                teavm_local_5 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_array);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_5);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2659, teavm_nullCheck(teavm_local_5));
                teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(2660, teavm_checkBounds(teavm_local_14, teavm_local_5));
                teavm_gc_writeBarrier(teavm_local_5);
                TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_14) = teavm_local_1;
            }
        }
        teavm_local_14 = (teavm_local_14 + INT32_C(1));
    }
teavm_label_5:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2661, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2662, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_5;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2663, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_5;
    TEAVM_WITH_CALL_SITE_ID(2664, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
teavm_label_4:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2665, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2666, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_5;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2667, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_5;
    TEAVM_WITH_CALL_SITE_ID(2668, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
void* meth_jur_StateMachineSet_sequence(void* teavm_local_1, int32_t teavm_local_2, void* teavm_local_3) {
    int32_t teavm_local_4;
    void* teavm_local_5;
    void* teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    void* teavm_local_9;
    void* teavm_local_10;
    int32_t teavm_local_11;
    TEAVM_ALLOC_STACK(INT32_C(4));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2669, teavm_nullCheck(teavm_local_1));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_4 = (TEAVM_WITH_CALL_SITE_ID(2670, TEAVM_METHOD(teavm_local_1, ju_List_VT, virt_size)(teavm_local_1)) - INT32_C(1));
    while (1) {
        if (!(teavm_local_4 >= teavm_local_2)) break;
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2671, TEAVM_METHOD(teavm_local_1, ju_List_VT, virt_get_2)(teavm_local_1, teavm_local_4));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_5);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2672, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2673, teavm_checkcast(teavm_local_5, &jur_StateMachineSet_Item_Cls, &supertypeof_jur_StateMachineSet_Item))));
        teavm_local_7 = TEAVM_FIELD(teavm_local_6, cls_jur_StateMachineSet_Item, fld_max);
        if ((teavm_local_7 != INT32_C(2147483647))) {
            teavm_local_8 = TEAVM_FIELD(teavm_local_6, cls_jur_StateMachineSet_Item, fld_min);
            teavm_local_9 = teavm_local_3;
            while (1) {
                if (!(teavm_local_8 < teavm_local_7)) break;
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_9);
                teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2674, meth_otr_Allocator_allocate(&jur_StateMachineSet_Position_Cls));
                TEAVM_FIELD(teavm_local_10, cls_jur_StateMachineSet_Position, fld_kind) = INT32_C(1);
                TEAVM_FIELD(teavm_local_10, cls_jur_StateMachineSet_Position, fld_item) = teavm_local_6;
                TEAVM_FIELD(teavm_local_10, cls_jur_StateMachineSet_Position, fld_next) = teavm_local_9;
                TEAVM_FIELD(teavm_local_10, cls_jur_StateMachineSet_Position, fld_skip) = teavm_local_3;
                teavm_local_8 = (teavm_local_8 + INT32_C(1));
                teavm_local_9 = teavm_local_10;
            }
        } else {
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(2675, meth_otr_Allocator_allocate(&jur_StateMachineSet_Position_Cls));
            TEAVM_FIELD(teavm_local_9, cls_jur_StateMachineSet_Position, fld_kind) = INT32_C(2);
            TEAVM_FIELD(teavm_local_9, cls_jur_StateMachineSet_Position, fld_item) = teavm_local_6;
            TEAVM_FIELD(teavm_local_9, cls_jur_StateMachineSet_Position, fld_skip) = teavm_local_3;
        }
        teavm_local_11 = INT32_C(0);
        while (1) {
            if (!(teavm_local_11 < TEAVM_FIELD(teavm_local_6, cls_jur_StateMachineSet_Item, fld_min))) break;
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2676, meth_otr_Allocator_allocate(&jur_StateMachineSet_Position_Cls));
            TEAVM_FIELD(teavm_local_5, cls_jur_StateMachineSet_Position, fld_kind) = INT32_C(0);
            TEAVM_FIELD(teavm_local_5, cls_jur_StateMachineSet_Position, fld_item) = teavm_local_6;
            TEAVM_FIELD(teavm_local_5, cls_jur_StateMachineSet_Position, fld_next) = teavm_local_9;
            teavm_local_11 = (teavm_local_11 + INT32_C(1));
            teavm_local_9 = teavm_local_5;
        }
        teavm_local_4 = (teavm_local_4 + -INT32_C(1));
        teavm_local_3 = teavm_local_9;
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_3;
}
void* meth_jur_StateMachineSet_closure(void* teavm_local_1, void* teavm_local_2) {
    void* teavm_local_3;
    void* teavm_local_4;
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    void* teavm_local_7;
    void* teavm_local_8;
    int32_t teavm_local_9;
    void* teavm_local_10;
    void* teavm_local_11;
    void* teavm_local_12;
    TEAVM_ALLOC_STACK(INT32_C(7));
    teavm_local_3 = teavm_local_2;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
    TEAVM_GC_ROOT_RELEASE(INT32_C(5));
    TEAVM_GC_ROOT_RELEASE(INT32_C(6));
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2677, teavm_nullCheck(teavm_local_3));
    if ((teavm_local_1 != NULL)) {
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2678, TEAVM_METHOD(teavm_local_1, jl_Object_VT, virt_hashCode)(teavm_local_1));
        teavm_local_6 = TEAVM_FIELD(teavm_local_4, cls_ju_HashMap, fld_elementData);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2679, teavm_nullCheck(teavm_local_6));
        teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_6, void*, TEAVM_WITH_CALL_SITE_ID(2680, teavm_checkBounds((teavm_local_5 & (TEAVM_ARRAY_LENGTH(teavm_local_6) - INT32_C(1))), teavm_local_6)));
        while (1) {
            if (!(teavm_local_3 != NULL)) break;
            if ((TEAVM_FIELD(teavm_local_3, cls_ju_HashMap_HashEntry, fld_origKeyHash) == teavm_local_5)) {
                teavm_local_7 = TEAVM_FIELD(teavm_local_3, cls_ju_MapEntry, fld_key);
                if ((teavm_local_1 != teavm_local_7)) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
                    TEAVM_GC_ROOT(INT32_C(3), teavm_local_7);
                    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2681, teavm_nullCheck(teavm_local_1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_8);
                    if ((!TEAVM_WITH_CALL_SITE_ID(2682, TEAVM_METHOD(teavm_local_8, jl_Object_VT, virt_equals)(teavm_local_8, teavm_local_7)))) {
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
    } else {
        teavm_local_6 = TEAVM_FIELD(teavm_local_4, cls_ju_HashMap, fld_elementData);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2683, teavm_nullCheck(teavm_local_6));
        teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_6, void*, TEAVM_WITH_CALL_SITE_ID(2684, teavm_checkUpperBound(INT32_C(0), teavm_local_6)));
        while (1) {
            if (!((teavm_local_3 != NULL) && (TEAVM_FIELD(teavm_local_3, cls_ju_MapEntry, fld_key) != NULL))) break;
            teavm_local_3 = TEAVM_FIELD(teavm_local_3, cls_ju_HashMap_HashEntry, fld_next);
        }
    }
    teavm_local_3 = ((teavm_local_3 != NULL) ? TEAVM_FIELD(teavm_local_3, cls_ju_MapEntry, fld_value) : NULL);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2685, teavm_checkcast(teavm_local_3, &ju_List_Cls, &supertypeof_ju_List));
    if ((teavm_local_3 == NULL)) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2686, meth_otr_Allocator_allocate(&ju_ArrayList_Cls));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2687, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Object_Cls), INT32_C(10)));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_ju_ArrayList, fld_array) = teavm_local_6;
        teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2688, teavm_nullCheck(teavm_local_1));
        switch (TEAVM_FIELD(teavm_local_10, cls_jur_StateMachineSet_Position, fld_kind)) {
            case 1:
            case 2:
                teavm_local_1 = TEAVM_FIELD(teavm_local_10, cls_jur_StateMachineSet_Position, fld_item);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_10);
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_1);
                if ((TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2689, teavm_nullCheck(teavm_local_1)), cls_jur_StateMachineSet_Item, fld_mode) == INT32_C(1))) {
                    teavm_local_1 = TEAVM_FIELD(teavm_local_10, cls_jur_StateMachineSet_Position, fld_skip);
                    TEAVM_GC_ROOT(INT32_C(3), teavm_local_1);
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2690, meth_jur_StateMachineSet_closure(teavm_local_1, teavm_local_2));
                    teavm_local_2 = teavm_local_3;
                    TEAVM_GC_ROOT(INT32_C(3), teavm_local_1);
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2691, teavm_nullCheck(teavm_local_2));
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2692, teavm_nullCheck(teavm_local_1));
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2693, meth_otr_Allocator_allocate(&ju_AbstractList_1_Cls));
                    TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_1, fld_this_0) = teavm_local_1;
                    TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_1, fld_modCount) = TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList, fld_modCount);
                    TEAVM_GC_ROOT(INT32_C(4), teavm_local_7);
                    TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_1, fld_size) = TEAVM_WITH_CALL_SITE_ID(2694, TEAVM_METHOD(teavm_local_1, ju_AbstractList_VT, virt_size)(teavm_local_1));
                    TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_1, fld_removeIndex) = -INT32_C(1);
                    teavm_local_1 = teavm_local_7;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2695, teavm_nullCheck(teavm_local_1));
                    while (1) {
                        if (!((TEAVM_FIELD(teavm_local_8, cls_ju_AbstractList_1, fld_index) < TEAVM_FIELD(teavm_local_8, cls_ju_AbstractList_1, fld_size)) ? INT32_C(1) : INT32_C(0))) break;
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2696, meth_ju_AbstractList_1_next(teavm_local_8));
                        teavm_local_7 = teavm_local_2;
                        TEAVM_GC_ROOT(INT32_C(3), teavm_local_1);
                        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2697, teavm_nullCheck(teavm_local_7));
                        TEAVM_WITH_CALL_SITE_ID(2698, meth_ju_ArrayList_ensureCapacity(teavm_local_7, (TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_size) + INT32_C(1))));
                        teavm_local_6 = TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_array);
                        teavm_local_5 = TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_size);
                        TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_size) = (teavm_local_5 + INT32_C(1));
                        TEAVM_GC_ROOT(INT32_C(5), teavm_local_6);
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2699, teavm_nullCheck(teavm_local_6));
                        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(2700, teavm_checkBounds(teavm_local_5, teavm_local_6));
                        teavm_gc_writeBarrier(teavm_local_6);
                        TEAVM_ARRAY_AT(teavm_local_6, void*, teavm_local_9) = teavm_local_1;
                        TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
                    }
                    teavm_local_1 = teavm_local_3;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2701, teavm_nullCheck(teavm_local_1));
                    TEAVM_WITH_CALL_SITE_ID(2702, meth_ju_ArrayList_ensureCapacity(teavm_local_1, (TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size) + INT32_C(1))));
                    teavm_local_6 = TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_array);
                    teavm_local_5 = TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size);
                    TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size) = (teavm_local_5 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(3), teavm_local_6);
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2703, teavm_nullCheck(teavm_local_6));
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(2704, teavm_checkBounds(teavm_local_5, teavm_local_6));
                    teavm_gc_writeBarrier(teavm_local_6);
                    TEAVM_ARRAY_AT(teavm_local_6, void*, teavm_local_9) = teavm_local_10;
                    TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
                    goto teavm_label_4;
                }
                teavm_local_1 = teavm_local_3;
                TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2705, teavm_nullCheck(teavm_local_1));
                TEAVM_WITH_CALL_SITE_ID(2706, meth_ju_ArrayList_ensureCapacity(teavm_local_1, (TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size) + INT32_C(1))));
                teavm_local_6 = TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_array);
                teavm_local_5 = TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size);
                TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size) = (teavm_local_5 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_6);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2707, teavm_nullCheck(teavm_local_6));
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(2708, teavm_checkBounds(teavm_local_5, teavm_local_6));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_ARRAY_AT(teavm_local_6, void*, teavm_local_9) = teavm_local_10;
                TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
                teavm_local_1 = TEAVM_FIELD(teavm_local_10, cls_jur_StateMachineSet_Position, fld_skip);
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_1);
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2709, meth_jur_StateMachineSet_closure(teavm_local_1, teavm_local_2));
                teavm_local_2 = teavm_local_3;
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_1);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2710, teavm_nullCheck(teavm_local_2));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2711, teavm_nullCheck(teavm_local_1));
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2712, meth_otr_Allocator_allocate(&ju_AbstractList_1_Cls));
                TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_1, fld_this_0) = teavm_local_1;
                TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_1, fld_modCount) = TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList, fld_modCount);
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_7);
                TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_1, fld_size) = TEAVM_WITH_CALL_SITE_ID(2713, TEAVM_METHOD(teavm_local_1, ju_AbstractList_VT, virt_size)(teavm_local_1));
                TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_1, fld_removeIndex) = -INT32_C(1);
                teavm_local_1 = teavm_local_7;
                TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2714, teavm_nullCheck(teavm_local_1));
                while (1) {
                    if (!((TEAVM_FIELD(teavm_local_8, cls_ju_AbstractList_1, fld_index) < TEAVM_FIELD(teavm_local_8, cls_ju_AbstractList_1, fld_size)) ? INT32_C(1) : INT32_C(0))) break;
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2715, meth_ju_AbstractList_1_next(teavm_local_8));
                    teavm_local_7 = teavm_local_2;
                    TEAVM_GC_ROOT(INT32_C(3), teavm_local_1);
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2716, teavm_nullCheck(teavm_local_7));
                    TEAVM_WITH_CALL_SITE_ID(2717, meth_ju_ArrayList_ensureCapacity(teavm_local_7, (TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_size) + INT32_C(1))));
                    teavm_local_6 = TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_array);
                    teavm_local_5 = TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_size);
                    TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_size) = (teavm_local_5 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(5), teavm_local_6);
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2718, teavm_nullCheck(teavm_local_6));
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(2719, teavm_checkBounds(teavm_local_5, teavm_local_6));
                    teavm_gc_writeBarrier(teavm_local_6);
                    TEAVM_ARRAY_AT(teavm_local_6, void*, teavm_local_9) = teavm_local_1;
                    TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
                }
                goto teavm_label_4;
            case 3:
                teavm_local_1 = TEAVM_FIELD(teavm_local_10, cls_jur_StateMachineSet_Position, fld_options);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_10);
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_1);
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2720, teavm_nullCheck(teavm_local_1));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2721, meth_otr_Allocator_allocate(&ju_AbstractList_1_Cls));
                TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_this_0) = teavm_local_7;
                TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_modCount) = TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList, fld_modCount);
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_size) = TEAVM_WITH_CALL_SITE_ID(2722, TEAVM_METHOD(teavm_local_7, ju_AbstractList_VT, virt_size)(teavm_local_7));
                TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_removeIndex) = -INT32_C(1);
                teavm_local_1 = teavm_local_1;
                TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2723, teavm_nullCheck(teavm_local_1));
                while (1) {
                    if (!((TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList_1, fld_index) < TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList_1, fld_size)) ? INT32_C(1) : INT32_C(0))) break;
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2724, meth_ju_AbstractList_1_next(teavm_local_11));
                    TEAVM_GC_ROOT(INT32_C(3), teavm_local_1);
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2725, meth_jur_StateMachineSet_closure(TEAVM_WITH_CALL_SITE_ID(2726, teavm_checkcast(teavm_local_1, &jur_StateMachineSet_Position_Cls, &supertypeof_jur_StateMachineSet_Position)), teavm_local_2));
                    teavm_local_7 = teavm_local_3;
                    TEAVM_GC_ROOT(INT32_C(3), teavm_local_1);
                    teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(2727, teavm_nullCheck(teavm_local_7));
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2728, teavm_nullCheck(teavm_local_1));
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2729, meth_otr_Allocator_allocate(&ju_AbstractList_1_Cls));
                    TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_1, fld_this_0) = teavm_local_1;
                    TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_1, fld_modCount) = TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList, fld_modCount);
                    TEAVM_GC_ROOT(INT32_C(5), teavm_local_7);
                    TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_1, fld_size) = TEAVM_WITH_CALL_SITE_ID(2730, TEAVM_METHOD(teavm_local_1, ju_AbstractList_VT, virt_size)(teavm_local_1));
                    TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_1, fld_removeIndex) = -INT32_C(1);
                    teavm_local_1 = teavm_local_7;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2731, teavm_nullCheck(teavm_local_1));
                    while (1) {
                        if (!((TEAVM_FIELD(teavm_local_8, cls_ju_AbstractList_1, fld_index) < TEAVM_FIELD(teavm_local_8, cls_ju_AbstractList_1, fld_size)) ? INT32_C(1) : INT32_C(0))) break;
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2732, meth_ju_AbstractList_1_next(teavm_local_8));
                        teavm_local_7 = teavm_local_12;
                        TEAVM_GC_ROOT(INT32_C(3), teavm_local_1);
                        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2733, teavm_nullCheck(teavm_local_7));
                        TEAVM_WITH_CALL_SITE_ID(2734, meth_ju_ArrayList_ensureCapacity(teavm_local_7, (TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_size) + INT32_C(1))));
                        teavm_local_6 = TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_array);
                        teavm_local_5 = TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_size);
                        TEAVM_FIELD(teavm_local_7, cls_ju_ArrayList, fld_size) = (teavm_local_5 + INT32_C(1));
                        TEAVM_GC_ROOT(INT32_C(6), teavm_local_6);
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2735, teavm_nullCheck(teavm_local_6));
                        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(2736, teavm_checkBounds(teavm_local_5, teavm_local_6));
                        teavm_gc_writeBarrier(teavm_local_6);
                        TEAVM_ARRAY_AT(teavm_local_6, void*, teavm_local_9) = teavm_local_1;
                        TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
                    }
                }
                goto teavm_label_4;
        }
        teavm_local_1 = teavm_local_3;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_10);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2737, teavm_nullCheck(teavm_local_1));
        TEAVM_WITH_CALL_SITE_ID(2738, meth_ju_ArrayList_ensureCapacity(teavm_local_1, (TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size) + INT32_C(1))));
        teavm_local_6 = TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_array);
        teavm_local_5 = TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size);
        TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size) = (teavm_local_5 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(3), teavm_local_6);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2739, teavm_nullCheck(teavm_local_6));
        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(2740, teavm_checkBounds(teavm_local_5, teavm_local_6));
        teavm_gc_writeBarrier(teavm_local_6);
        TEAVM_ARRAY_AT(teavm_local_6, void*, teavm_local_9) = teavm_local_10;
        TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
    teavm_label_4:;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_10);
        TEAVM_WITH_CALL_SITE_ID(2741, meth_ju_HashMap_putImpl(teavm_local_4, teavm_local_10, teavm_local_3));
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_3;
}
int32_t meth_jur_StateMachineSet_addItems(void* teavm_local_1, void* teavm_local_2) {
    void* teavm_local_3;
    void* teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    void* teavm_local_8;
    int32_t teavm_local_9;
    TeaVM_Array* teavm_local_10;
    void* teavm_local_11;
    void* teavm_local_12;
    TEAVM_ALLOC_STACK(INT32_C(4));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2742, teavm_nullCheck(teavm_local_1));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2743, teavm_getClassObject((TeaVM_Class*) TEAVM_WITH_CALL_SITE_ID(2744, TEAVM_CLASS_OF(teavm_local_3))));
    teavm_local_5 = INT32_C(0);
    teavm_local_6 = INT32_C(2147483647);
    if (((teavm_local_4 != teavm_getClassObject((TeaVM_Class*) &jur_LeafQuantifierSet_Cls)) && (teavm_local_4 != teavm_getClassObject((TeaVM_Class*) &jur_UnifiedQuantifierSet_Cls)))) {
        if ((teavm_local_4 != teavm_getClassObject((TeaVM_Class*) &jur_ReluctantQuantifierSet_Cls))) {
            if ((teavm_local_4 != teavm_getClassObject((TeaVM_Class*) &jur_PossessiveQuantifierSet_Cls))) {
                if ((teavm_local_4 != teavm_getClassObject((TeaVM_Class*) &jur_AltQuantifierSet_Cls))) {
                    if ((teavm_local_4 != teavm_getClassObject((TeaVM_Class*) &jur_ReluctantAltQuantifierSet_Cls))) {
                        if ((teavm_local_4 != teavm_getClassObject((TeaVM_Class*) &jur_PossessiveAltQuantifierSet_Cls))) {
                            if ((teavm_local_4 != teavm_getClassObject((TeaVM_Class*) &jur_CompositeQuantifierSet_Cls))) {
                                if ((teavm_local_4 != teavm_getClassObject((TeaVM_Class*) &jur_ReluctantCompositeQuantifierSet_Cls))) {
                                    if ((teavm_local_4 == teavm_getClassObject((TeaVM_Class*) &jur_PossessiveCompositeQuantifierSet_Cls))) {
                                        teavm_local_7 = INT32_C(2);
                                        goto teavm_label_2;
                                    }
                                    if ((teavm_local_4 == teavm_getClassObject((TeaVM_Class*) &jur_SequenceSet_Cls))) {
                                        teavm_local_8 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2745, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2746, teavm_checkcast(teavm_local_3, &jur_SequenceSet_Cls, &supertypeof_jur_SequenceSet)))), cls_jur_SequenceSet, fld_string);
                                        teavm_local_9 = INT32_C(0);
                                        while (1) {
                                            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                            TEAVM_GC_ROOT(INT32_C(2), teavm_local_8);
                                            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2747, teavm_nullCheck(teavm_local_8));
                                            teavm_local_10 = TEAVM_FIELD(teavm_local_8, TeaVM_String, characters);
                                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_10);
                                            teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2748, teavm_nullCheck(teavm_local_10));
                                            teavm_local_5 = teavm_compare_i32(teavm_local_9, TEAVM_ARRAY_LENGTH(teavm_local_10));
                                            if ((teavm_local_5 >= INT32_C(0))) {
                                                goto teavm_label_4;
                                            }
                                            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2749, meth_otr_Allocator_allocate(&jur_StateMachineSet_Item_Cls));
                                            if ((teavm_local_9 < INT32_C(0))) {
                                                goto teavm_label_3;
                                            }
                                            if ((teavm_local_5 >= INT32_C(0))) {
                                                goto teavm_label_3;
                                            }
                                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                                            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(2750, teavm_checkBounds(teavm_local_9, teavm_local_10));
                                            teavm_local_6 = TEAVM_ARRAY_AT(teavm_local_10, char16_t, teavm_local_9);
                                            TEAVM_FIELD(teavm_local_1, cls_jur_StateMachineSet_Item, fld_min) = INT32_C(1);
                                            TEAVM_FIELD(teavm_local_1, cls_jur_StateMachineSet_Item, fld_max) = INT32_C(1);
                                            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                            teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2751, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
                                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_11);
                                            teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2752, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(2)));
                                            teavm_gc_writeBarrier(teavm_local_11);
                                            TEAVM_FIELD(teavm_local_11, cls_ju_BitSet, fld_data) = teavm_local_10;
                                            teavm_gc_writeBarrier(teavm_local_1);
                                            TEAVM_FIELD(teavm_local_1, cls_jur_StateMachineSet_Item, fld_chars) = teavm_local_11;
                                            TEAVM_WITH_CALL_SITE_ID(2753, meth_ju_BitSet_set(teavm_local_11, teavm_local_6));
                                            teavm_local_11 = teavm_local_2;
                                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_11);
                                            teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2754, teavm_nullCheck(teavm_local_11));
                                            TEAVM_WITH_CALL_SITE_ID(2755, meth_ju_ArrayList_ensureCapacity(teavm_local_11, (TEAVM_FIELD(teavm_local_11, cls_ju_ArrayList, fld_size) + INT32_C(1))));
                                            teavm_local_10 = TEAVM_FIELD(teavm_local_11, cls_ju_ArrayList, fld_array);
                                            teavm_local_5 = TEAVM_FIELD(teavm_local_11, cls_ju_ArrayList, fld_size);
                                            TEAVM_FIELD(teavm_local_11, cls_ju_ArrayList, fld_size) = (teavm_local_5 + INT32_C(1));
                                            TEAVM_GC_ROOT(INT32_C(3), teavm_local_10);
                                            teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2756, teavm_nullCheck(teavm_local_10));
                                            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2757, teavm_checkBounds(teavm_local_5, teavm_local_10));
                                            teavm_gc_writeBarrier(teavm_local_10);
                                            TEAVM_ARRAY_AT(teavm_local_10, void*, teavm_local_5) = teavm_local_1;
                                            TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_11, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
                                            teavm_local_9 = (teavm_local_9 + INT32_C(1));
                                        }
                                    teavm_label_4:;
                                        teavm_local_5 = INT32_C(1);
                                        goto teavm_label_1;
                                    teavm_label_3:;
                                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2758, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
                                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                        teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2759, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                                        teavm_gc_writeBarrier(teavm_local_1);
                                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_10;
                                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                                        teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2760, meth_otr_ExceptionHandling_fillStackTrace());
                                        teavm_gc_writeBarrier(teavm_local_1);
                                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_10;
                                        TEAVM_WITH_CALL_SITE_ID(2761, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                                        TEAVM_UNREACHABLE
                                    }
                                    teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2762, meth_jur_StateMachineSet_singleCharItem(teavm_local_3));
                                    if ((teavm_local_11 != NULL)) {
                                        teavm_local_1 = teavm_local_2;
                                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_11);
                                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2763, teavm_nullCheck(teavm_local_1));
                                        TEAVM_WITH_CALL_SITE_ID(2764, meth_ju_ArrayList_ensureCapacity(teavm_local_1, (TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size) + INT32_C(1))));
                                        teavm_local_10 = TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_array);
                                        teavm_local_6 = TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size);
                                        TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size) = (teavm_local_6 + INT32_C(1));
                                        TEAVM_GC_ROOT(INT32_C(2), teavm_local_10);
                                        teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2765, teavm_nullCheck(teavm_local_10));
                                        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2766, teavm_checkBounds(teavm_local_6, teavm_local_10));
                                        teavm_gc_writeBarrier(teavm_local_10);
                                        TEAVM_ARRAY_AT(teavm_local_10, void*, teavm_local_5) = teavm_local_11;
                                        TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
                                        teavm_local_5 = INT32_C(1);
                                        goto teavm_label_1;
                                    }
                                    teavm_local_5 = INT32_C(0);
                                    goto teavm_label_1;
                                }
                                teavm_local_7 = INT32_C(1);
                            } else {
                                teavm_local_7 = INT32_C(0);
                            }
                        } else {
                            teavm_local_7 = INT32_C(2);
                            teavm_local_6 = INT32_C(1);
                        }
                    } else {
                        teavm_local_7 = INT32_C(1);
                        teavm_local_6 = INT32_C(1);
                    }
                } else {
                    teavm_local_7 = INT32_C(0);
                    teavm_local_6 = INT32_C(1);
                }
            } else {
                teavm_local_7 = INT32_C(2);
            }
        } else {
            teavm_local_7 = INT32_C(1);
        }
    } else {
        teavm_local_7 = INT32_C(0);
    }
teavm_label_2:;
    if (teavm_instanceof(teavm_local_3, &jur_CompositeQuantifierSet_Cls, &supertypeof_jur_CompositeQuantifierSet)) {
        teavm_local_12 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2767, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2768, teavm_checkcast(teavm_local_3, &jur_CompositeQuantifierSet_Cls, &supertypeof_jur_CompositeQuantifierSet)))), cls_jur_CompositeQuantifierSet, fld_quantifier);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_12);
        teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(2769, teavm_nullCheck(teavm_local_12));
        teavm_local_5 = TEAVM_FIELD(teavm_local_12, cls_jur_Quantifier, fld_min);
        teavm_local_6 = TEAVM_FIELD(teavm_local_12, cls_jur_Quantifier, fld_max);
        if ((!((!((teavm_local_6 != INT32_C(2147483647)) && (teavm_local_6 > INT32_C(64)))) && (teavm_local_5 <= INT32_C(64))))) {
            teavm_local_5 = INT32_C(0);
            goto teavm_label_1;
        }
    }
    teavm_local_1 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2770, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2771, teavm_checkcast(teavm_local_3, &jur_LeafQuantifierSet_Cls, &supertypeof_jur_LeafQuantifierSet)))), cls_jur_QuantifierSet, fld_innerSet);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2772, meth_jur_StateMachineSet_singleCharItem(teavm_local_1));
    if ((teavm_local_11 != NULL)) {
        TEAVM_FIELD(teavm_local_11, cls_jur_StateMachineSet_Item, fld_min) = teavm_local_5;
        TEAVM_FIELD(teavm_local_11, cls_jur_StateMachineSet_Item, fld_max) = teavm_local_6;
        TEAVM_FIELD(teavm_local_11, cls_jur_StateMachineSet_Item, fld_mode) = teavm_local_7;
        teavm_local_1 = teavm_local_2;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_11);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2773, teavm_nullCheck(teavm_local_1));
        TEAVM_WITH_CALL_SITE_ID(2774, meth_ju_ArrayList_ensureCapacity(teavm_local_1, (TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size) + INT32_C(1))));
        teavm_local_10 = TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_array);
        teavm_local_6 = TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size);
        TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size) = (teavm_local_6 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_10);
        teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2775, teavm_nullCheck(teavm_local_10));
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2776, teavm_checkBounds(teavm_local_6, teavm_local_10));
        teavm_gc_writeBarrier(teavm_local_10);
        TEAVM_ARRAY_AT(teavm_local_10, void*, teavm_local_5) = teavm_local_11;
        TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
        teavm_local_5 = INT32_C(1);
    } else {
        teavm_local_5 = INT32_C(0);
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_5;
}
void* meth_jur_StateMachineSet_singleCharItem(void* teavm_local_1) {
    void* teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2777, teavm_nullCheck(teavm_local_1));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    if ((TEAVM_WITH_CALL_SITE_ID(2778, teavm_getClassObject((TeaVM_Class*) TEAVM_WITH_CALL_SITE_ID(2779, TEAVM_CLASS_OF(teavm_local_2)))) != teavm_getClassObject((TeaVM_Class*) &jur_CharSet_Cls))) {
        if ((TEAVM_WITH_CALL_SITE_ID(2780, teavm_getClassObject((TeaVM_Class*) TEAVM_WITH_CALL_SITE_ID(2781, TEAVM_CLASS_OF(teavm_local_2)))) != teavm_getClassObject((TeaVM_Class*) &jur_CompositeRangeSet_Cls))) {
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2782, meth_jur_StateMachineSet_rangeItem(teavm_local_2, ((TEAVM_WITH_CALL_SITE_ID(2783, teavm_getClassObject((TeaVM_Class*) TEAVM_WITH_CALL_SITE_ID(2784, TEAVM_CLASS_OF(teavm_local_2)))) == teavm_getClassObject((TeaVM_Class*) &jur_SupplRangeSet_Cls)) ? INT32_C(1) : INT32_C(0))));
        } else {
            teavm_local_1 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2785, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2786, teavm_checkcast(teavm_local_2, &jur_CompositeRangeSet_Cls, &supertypeof_jur_CompositeRangeSet)))), cls_jur_CompositeRangeSet, fld_withoutSurrogates);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2787, meth_jur_StateMachineSet_rangeItem(teavm_local_1, INT32_C(1)));
        }
    } else {
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2788, meth_otr_Allocator_allocate(&jur_StateMachineSet_Item_Cls));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
        teavm_local_3 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2789, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2790, teavm_checkcast(teavm_local_2, &jur_CharSet_Cls, &supertypeof_jur_CharSet)))), cls_jur_CharSet, fld_ch);
        TEAVM_FIELD(teavm_local_1, cls_jur_StateMachineSet_Item, fld_min) = INT32_C(1);
        TEAVM_FIELD(teavm_local_1, cls_jur_StateMachineSet_Item, fld_max) = INT32_C(1);
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2791, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2792, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(2)));
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data) = teavm_local_4;
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jur_StateMachineSet_Item, fld_chars) = teavm_local_2;
        TEAVM_WITH_CALL_SITE_ID(2793, meth_ju_BitSet_set(teavm_local_2, teavm_local_3));
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
void* meth_jur_StateMachineSet_rangeItem(void* teavm_local_1, int32_t teavm_local_2) {
    void* teavm_local_3;
    void* teavm_local_4;
    void* teavm_local_5;
    int32_t teavm_local_6;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2794, teavm_nullCheck(teavm_local_1));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    if ((TEAVM_WITH_CALL_SITE_ID(2795, teavm_getClassObject((TeaVM_Class*) TEAVM_WITH_CALL_SITE_ID(2796, TEAVM_CLASS_OF(teavm_local_3)))) != teavm_getClassObject((TeaVM_Class*) &jur_RangeSet_Cls))) {
        if ((TEAVM_WITH_CALL_SITE_ID(2797, teavm_getClassObject((TeaVM_Class*) TEAVM_WITH_CALL_SITE_ID(2798, TEAVM_CLASS_OF(teavm_local_3)))) == teavm_getClassObject((TeaVM_Class*) &jur_SupplRangeSet_Cls))) {
            teavm_local_4 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2799, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2800, teavm_checkcast(teavm_local_3, &jur_SupplRangeSet_Cls, &supertypeof_jur_SupplRangeSet)))), cls_jur_SupplRangeSet, fld_chars);
            goto teavm_label_2;
        }
        teavm_local_5 = NULL;
        goto teavm_label_1;
    }
    teavm_local_4 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2801, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2802, teavm_checkcast(teavm_local_3, &jur_RangeSet_Cls, &supertypeof_jur_RangeSet)))), cls_jur_RangeSet, fld_chars);
teavm_label_2:;
    if (teavm_local_2) {
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2803, teavm_nullCheck(teavm_local_4));
        if ((TEAVM_WITH_CALL_SITE_ID(2804, teavm_getClassObject((TeaVM_Class*) TEAVM_WITH_CALL_SITE_ID(2805, TEAVM_CLASS_OF(teavm_local_4)))) == teavm_getClassObject((TeaVM_Class*) &jur_AbstractCharClass_WithoutSurrogatesCharClass_Cls))) {
            teavm_local_4 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2806, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2807, teavm_checkcast(teavm_local_4, &jur_AbstractCharClass_WithoutSurrogatesCharClass_Cls, &supertypeof_jur_AbstractCharClass_WithoutSurrogatesCharClass)))), cls_jur_AbstractCharClass_WithoutSurrogatesCharClass, fld_base);
        }
    }
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2808, teavm_nullCheck(teavm_local_4));
    if ((TEAVM_WITH_CALL_SITE_ID(2809, teavm_getClassObject((TeaVM_Class*) TEAVM_WITH_CALL_SITE_ID(2810, TEAVM_CLASS_OF(teavm_local_4)))) != teavm_getClassObject((TeaVM_Class*) &jur_CharClass_BitSetCharClass_Cls))) {
        if ((TEAVM_WITH_CALL_SITE_ID(2811, teavm_getClassObject((TeaVM_Class*) TEAVM_WITH_CALL_SITE_ID(2812, TEAVM_CLASS_OF(teavm_local_4)))) == teavm_getClassObject((TeaVM_Class*) &jur_CharClass_Cls))) {
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2813, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2814, teavm_checkcast(teavm_local_4, &jur_CharClass_Cls, &supertypeof_jur_CharClass))));
            if ((TEAVM_FIELD(teavm_local_3, cls_jur_CharClass, fld_nonBitSet) == NULL)) {
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2815, meth_otr_Allocator_allocate(&jur_StateMachineSet_Item_Cls));
                teavm_local_1 = TEAVM_FIELD(teavm_local_3, cls_jur_CharClass, fld_bits);
                teavm_local_6 = TEAVM_FIELD(teavm_local_4, cls_jur_AbstractCharClass, fld_alt);
                TEAVM_FIELD(teavm_local_5, cls_jur_StateMachineSet_Item, fld_min) = INT32_C(1);
                TEAVM_FIELD(teavm_local_5, cls_jur_StateMachineSet_Item, fld_max) = INT32_C(1);
                TEAVM_FIELD(teavm_local_5, cls_jur_StateMachineSet_Item, fld_chars) = teavm_local_1;
                TEAVM_FIELD(teavm_local_5, cls_jur_StateMachineSet_Item, fld_negative) = teavm_local_6;
                goto teavm_label_3;
            }
        }
        teavm_local_5 = NULL;
        goto teavm_label_1;
    }
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2816, meth_otr_Allocator_allocate(&jur_StateMachineSet_Item_Cls));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
    teavm_local_1 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2817, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2818, teavm_checkcast(teavm_local_4, &jur_CharClass_BitSetCharClass_Cls, &supertypeof_jur_CharClass_BitSetCharClass)))), cls_jur_CharClass_BitSetCharClass, fld_bs);
    teavm_local_6 = TEAVM_FIELD(teavm_local_4, cls_jur_AbstractCharClass, fld_alt);
    TEAVM_FIELD(teavm_local_5, cls_jur_StateMachineSet_Item, fld_min) = INT32_C(1);
    TEAVM_FIELD(teavm_local_5, cls_jur_StateMachineSet_Item, fld_max) = INT32_C(1);
    teavm_gc_writeBarrier(teavm_local_5);
    TEAVM_FIELD(teavm_local_5, cls_jur_StateMachineSet_Item, fld_chars) = teavm_local_1;
    TEAVM_FIELD(teavm_local_5, cls_jur_StateMachineSet_Item, fld_negative) = teavm_local_6;
teavm_label_3:;
    TEAVM_FIELD(teavm_local_5, cls_jur_StateMachineSet_Item, fld_codePoints) = teavm_local_2;
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_5;
}
int32_t supertypeof_jur_StateMachineSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 206 || tag >= 208) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_StateMachineSet_Cls[5];
alignas(8) jur_StateMachineSet_VT jur_StateMachineSet_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_StateMachineSet), 8),
            .flags = 0,
            .tag = 206,
            .modifiers = 0,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_StateMachineSet,
            .superclass = (TeaVM_Class*) &jur_AbstractSet_Cls,
            .layout = teavm_classLayouts_jur_StateMachineSet_Cls,
            .enumValues = NULL
        },
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode,
        .virt_processSecondPass = &meth_jur_AbstractSet_processSecondPass,
        .virt_getNext = &meth_jur_AbstractSet_getNext,
        .virt_setNext = &meth_jur_AbstractSet_setNext,
        .virt_getType = &meth_jur_AbstractSet_getType,
        .virt_first = &meth_jur_AbstractSet_first,
        .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
    }
};
static int16_t teavm_classLayouts_jur_StateMachineSet_Cls[5] = {
INT16_C(4), (int16_t) offsetof(cls_jur_StateMachineSet, fld_bounds), (int16_t) offsetof(cls_jur_StateMachineSet, fld_transitions), (int16_t) offsetof(cls_jur_StateMachineSet, fld_fallback), (int16_t) offsetof(cls_jur_StateMachineSet, fld_asciiTransitions)
};
void sysinitclass_jur_StateMachineSet() {
}
