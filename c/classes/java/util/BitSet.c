#include "BitSet.h"
#include "../lang/Object.h"
#include "../lang/IndexOutOfBoundsException.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../../../arrayclass.h"
#include "../lang/Throwable.h"
#include "../../org/teavm/runtime/ExceptionHandling.h"
#include "../lang/Integer.h"
#include "../../../arrays/primitives/int.h"
#include "../../../strings.h"

void meth_ju_BitSet_set(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    void* teavm_local_6;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((teavm_local_1 >= INT32_C(0))) {
        teavm_local_2 = (teavm_local_1 / INT32_C(32));
        if ((teavm_local_1 >= TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length))) {
            teavm_local_3 = (teavm_local_2 + INT32_C(1));
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_WITH_CALL_SITE_ID(415, meth_ju_BitSet_ensureCapacity(teavm_this_, teavm_local_3));
            TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length) = (teavm_local_1 + INT32_C(1));
        }
        teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(416, teavm_nullCheck(teavm_local_4));
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(417, teavm_checkBounds(teavm_local_2, teavm_local_4));
        TEAVM_ARRAY_AT(teavm_local_4, int32_t, teavm_local_5) = (TEAVM_ARRAY_AT(teavm_local_4, int32_t, teavm_local_5) | ((int32_t) ((uint32_t) INT32_C(1) << ((teavm_local_1 % INT32_C(32)) & 31))));
        TEAVM_RELEASE_STACK;
        return;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(418, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(419, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_6);
    TEAVM_FIELD(teavm_local_6, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
    TEAVM_FIELD(teavm_local_6, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_6, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(420, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_6);
    TEAVM_FIELD(teavm_local_6, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
    TEAVM_WITH_CALL_SITE_ID(421, meth_otr_ExceptionHandling_throwException(teavm_local_6));
    TEAVM_UNREACHABLE
}
void meth_ju_BitSet_set_0(void* teavm_this_, int32_t teavm_local_1, int32_t teavm_local_2) {
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    void* teavm_local_9;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((teavm_local_1 >= INT32_C(0))) {
        teavm_local_3 = teavm_compare_i32(teavm_local_1, teavm_local_2);
        if ((teavm_local_3 <= INT32_C(0))) {
            if (teavm_local_3) {
                teavm_local_3 = (teavm_local_1 / INT32_C(32));
                teavm_local_4 = (teavm_local_2 / INT32_C(32));
                if ((teavm_local_2 > TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length))) {
                    teavm_local_5 = (teavm_local_4 + INT32_C(1));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_WITH_CALL_SITE_ID(422, meth_ju_BitSet_ensureCapacity(teavm_this_, teavm_local_5));
                    TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length) = teavm_local_2;
                }
                if ((teavm_local_3 != teavm_local_4)) {
                    teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(423, teavm_nullCheck(teavm_local_6));
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(424, teavm_checkBounds(teavm_local_3, teavm_local_6));
                    TEAVM_ARRAY_AT(teavm_local_6, int32_t, teavm_local_7) = (TEAVM_ARRAY_AT(teavm_local_6, int32_t, teavm_local_7) | ((int32_t) ((uint32_t) -INT32_C(1) << ((teavm_local_1 % INT32_C(32)) & 31))));
                    teavm_local_8 = (teavm_local_7 + INT32_C(1));
                    while (1) {
                        if (!(teavm_local_8 < teavm_local_4)) break;
                        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(425, teavm_checkBounds(teavm_local_8, teavm_local_6));
                        TEAVM_ARRAY_AT(teavm_local_6, int32_t, teavm_local_8) = -INT32_C(1);
                        teavm_local_8 = (teavm_local_8 + INT32_C(1));
                    }
                    if ((teavm_local_2 & INT32_C(31))) {
                        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(426, teavm_checkBounds(teavm_local_4, teavm_local_6));
                        teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_6, int32_t, teavm_local_5);
                        teavm_local_1 = (teavm_local_2 % INT32_C(32));
                        TEAVM_ARRAY_AT(teavm_local_6, int32_t, teavm_local_5) = (teavm_local_3 | (teavm_local_1 ? ((int32_t) ((uint32_t) -INT32_C(1) >> ((INT32_C(32) - teavm_local_1) & 31))) : INT32_C(0)));
                    }
                } else {
                    teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(427, teavm_nullCheck(teavm_local_6));
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(428, teavm_checkBounds(teavm_local_3, teavm_local_6));
                    teavm_local_4 = TEAVM_ARRAY_AT(teavm_local_6, int32_t, teavm_local_3);
                    teavm_local_1 = ((int32_t) ((uint32_t) -INT32_C(1) << ((teavm_local_1 % INT32_C(32)) & 31)));
                    teavm_local_2 = (teavm_local_2 % INT32_C(32));
                    TEAVM_ARRAY_AT(teavm_local_6, int32_t, teavm_local_3) = (teavm_local_4 | (teavm_local_1 & (teavm_local_2 ? ((int32_t) ((uint32_t) -INT32_C(1) >> ((INT32_C(32) - teavm_local_2) & 31))) : INT32_C(0))));
                }
            }
            TEAVM_RELEASE_STACK;
            return;
        }
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(429, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_9);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(430, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_9);
    TEAVM_FIELD(teavm_local_9, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
    TEAVM_FIELD(teavm_local_9, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_9, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(431, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_9);
    TEAVM_FIELD(teavm_local_9, cls_jl_Throwable, fld_stackTrace) = teavm_local_6;
    TEAVM_WITH_CALL_SITE_ID(432, meth_otr_ExceptionHandling_throwException(teavm_local_9));
    TEAVM_UNREACHABLE
}
void meth_ju_BitSet_clear(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    void* teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((teavm_local_1 >= INT32_C(0))) {
        teavm_local_2 = (teavm_local_1 / INT32_C(32));
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(433, teavm_nullCheck(teavm_local_3));
        if ((teavm_local_2 < TEAVM_ARRAY_LENGTH(teavm_local_3))) {
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(434, teavm_checkBounds(teavm_local_2, teavm_local_3));
            teavm_local_5 = TEAVM_ARRAY_AT(teavm_local_3, int32_t, teavm_local_4);
            teavm_local_6 = ((teavm_local_1 % INT32_C(32)) & INT32_C(31));
            TEAVM_ARRAY_AT(teavm_local_3, int32_t, teavm_local_4) = (teavm_local_5 & (((int32_t) ((uint32_t) -INT32_C(2) << (teavm_local_6 & 31))) | ((int32_t) ((uint32_t) -INT32_C(2) >> ((INT32_C(32) - teavm_local_6) & 31)))));
            if ((teavm_local_1 == (TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length) - INT32_C(1)))) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_WITH_CALL_SITE_ID(435, meth_ju_BitSet_recalculateLength(teavm_this_));
            }
        }
        TEAVM_RELEASE_STACK;
        return;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(436, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(437, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_7);
    TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
    TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(438, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_7);
    TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
    TEAVM_WITH_CALL_SITE_ID(439, meth_otr_ExceptionHandling_throwException(teavm_local_7));
    TEAVM_UNREACHABLE
}
void meth_ju_BitSet_clear_0(void* teavm_this_, int32_t teavm_local_1, int32_t teavm_local_2) {
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    TeaVM_Array* teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    void* teavm_local_9;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if (((teavm_local_1 >= INT32_C(0)) && (teavm_local_1 <= teavm_local_2))) {
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length);
        if ((teavm_local_1 < teavm_local_3)) {
            if ((teavm_local_3 < teavm_local_2)) {
                teavm_local_2 = teavm_local_3;
            }
            if ((teavm_local_1 != teavm_local_2)) {
                teavm_local_3 = (teavm_local_1 / INT32_C(32));
                teavm_local_4 = (teavm_local_2 / INT32_C(32));
                if ((teavm_local_3 != teavm_local_4)) {
                    teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(440, teavm_nullCheck(teavm_local_5));
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(441, teavm_checkBounds(teavm_local_3, teavm_local_5));
                    teavm_local_7 = TEAVM_ARRAY_AT(teavm_local_5, int32_t, teavm_local_6);
                    teavm_local_1 = (teavm_local_1 % INT32_C(32));
                    TEAVM_ARRAY_AT(teavm_local_5, int32_t, teavm_local_6) = (teavm_local_7 & (teavm_local_1 ? ((int32_t) ((uint32_t) -INT32_C(1) >> ((INT32_C(32) - teavm_local_1) & 31))) : INT32_C(0)));
                    teavm_local_8 = (teavm_local_6 + INT32_C(1));
                    while (1) {
                        if (!(teavm_local_8 < teavm_local_4)) break;
                        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(442, teavm_checkBounds(teavm_local_8, teavm_local_5));
                        TEAVM_ARRAY_AT(teavm_local_5, int32_t, teavm_local_8) = INT32_C(0);
                        teavm_local_8 = (teavm_local_8 + INT32_C(1));
                    }
                    if ((teavm_local_2 & INT32_C(31))) {
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(443, teavm_checkBounds(teavm_local_4, teavm_local_5));
                        TEAVM_ARRAY_AT(teavm_local_5, int32_t, teavm_local_4) = (TEAVM_ARRAY_AT(teavm_local_5, int32_t, teavm_local_4) & ((int32_t) ((uint32_t) -INT32_C(1) << ((teavm_local_2 % INT32_C(32)) & 31))));
                    }
                } else {
                    teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(444, teavm_nullCheck(teavm_local_5));
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(445, teavm_checkBounds(teavm_local_3, teavm_local_5));
                    teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_5, int32_t, teavm_local_6);
                    teavm_local_1 = (teavm_local_1 % INT32_C(32));
                    TEAVM_ARRAY_AT(teavm_local_5, int32_t, teavm_local_6) = (teavm_local_3 & ((teavm_local_1 ? ((int32_t) ((uint32_t) -INT32_C(1) >> ((INT32_C(32) - teavm_local_1) & 31))) : INT32_C(0)) | ((int32_t) ((uint32_t) -INT32_C(1) << ((teavm_local_2 % INT32_C(32)) & 31)))));
                }
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_WITH_CALL_SITE_ID(446, meth_ju_BitSet_recalculateLength(teavm_this_));
            }
        }
        TEAVM_RELEASE_STACK;
        return;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(447, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_9);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(448, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_9);
    TEAVM_FIELD(teavm_local_9, cls_jl_Throwable, fld_suppressed) = teavm_local_5;
    TEAVM_FIELD(teavm_local_9, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_9, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(449, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_9);
    TEAVM_FIELD(teavm_local_9, cls_jl_Throwable, fld_stackTrace) = teavm_local_5;
    TEAVM_WITH_CALL_SITE_ID(450, meth_otr_ExceptionHandling_throwException(teavm_local_9));
    TEAVM_UNREACHABLE
}
int32_t meth_ju_BitSet_get(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    TeaVM_Array* teavm_local_3;
    void* teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((teavm_local_1 >= INT32_C(0))) {
        teavm_local_2 = (teavm_local_1 / INT32_C(32));
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(451, teavm_nullCheck(teavm_local_3));
        teavm_local_1 = (((teavm_local_2 < TEAVM_ARRAY_LENGTH(teavm_local_3)) && (TEAVM_ARRAY_AT(teavm_local_3, int32_t, TEAVM_WITH_CALL_SITE_ID(452, teavm_checkBounds(teavm_local_2, teavm_local_3))) & ((int32_t) ((uint32_t) INT32_C(1) << ((teavm_local_1 % INT32_C(32)) & 31))))) ? INT32_C(1) : INT32_C(0));
        TEAVM_RELEASE_STACK;
        return teavm_local_1;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(453, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(454, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_4);
    TEAVM_FIELD(teavm_local_4, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
    TEAVM_FIELD(teavm_local_4, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_4, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(455, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_4);
    TEAVM_FIELD(teavm_local_4, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
    TEAVM_WITH_CALL_SITE_ID(456, meth_otr_ExceptionHandling_throwException(teavm_local_4));
    TEAVM_UNREACHABLE
}
int32_t meth_ju_BitSet_nextSetBit(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    void* teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((teavm_local_1 >= INT32_C(0))) {
        teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length);
        if ((teavm_local_1 < teavm_local_2)) {
            teavm_local_3 = (teavm_local_1 / INT32_C(32));
            teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(457, teavm_nullCheck(teavm_local_4));
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(458, teavm_checkBounds(teavm_local_3, teavm_local_4));
            teavm_local_3 = ((int32_t) ((uint32_t) TEAVM_ARRAY_AT(teavm_local_4, int32_t, teavm_local_5) >> ((teavm_local_1 % INT32_C(32)) & 31)));
            if ((!teavm_local_3)) {
                teavm_local_2 = ((teavm_local_2 + INT32_C(31)) / INT32_C(32));
                teavm_local_6 = (teavm_local_5 + INT32_C(1));
                while (1) {
                    if (!(teavm_local_6 < teavm_local_2)) break;
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(459, teavm_checkBounds(teavm_local_6, teavm_local_4));
                    if (TEAVM_ARRAY_AT(teavm_local_4, int32_t, teavm_local_6)) {
                        teavm_local_1 = (teavm_local_6 * INT32_C(32));
                        teavm_local_2 = TEAVM_ARRAY_AT(teavm_local_4, int32_t, TEAVM_WITH_CALL_SITE_ID(460, teavm_checkUpperBound(teavm_local_6, teavm_local_4)));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        teavm_local_1 = (teavm_local_1 + TEAVM_WITH_CALL_SITE_ID(461, meth_jl_Integer_numberOfTrailingZeros(teavm_local_2)));
                        goto teavm_label_1;
                    }
                    teavm_local_6 = (teavm_local_6 + INT32_C(1));
                }
                teavm_local_1 = -INT32_C(1);
            } else {
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_1 = (TEAVM_WITH_CALL_SITE_ID(462, meth_jl_Integer_numberOfTrailingZeros(teavm_local_3)) + teavm_local_1);
            }
        } else {
            teavm_local_1 = -INT32_C(1);
        }
    teavm_label_1:;
        TEAVM_RELEASE_STACK;
        return teavm_local_1;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(463, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(464, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_7);
    TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
    TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(465, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_7);
    TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
    TEAVM_WITH_CALL_SITE_ID(466, meth_otr_ExceptionHandling_throwException(teavm_local_7));
    TEAVM_UNREACHABLE
}
int32_t meth_ju_BitSet_nextClearBit(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    void* teavm_local_8;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((teavm_local_1 >= INT32_C(0))) {
        teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length);
        if ((teavm_local_1 < teavm_local_2)) {
            teavm_local_3 = (teavm_local_1 / INT32_C(32));
            teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(467, teavm_nullCheck(teavm_local_4));
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(468, teavm_checkBounds(teavm_local_3, teavm_local_4));
            teavm_local_3 = ((int32_t) ((uint32_t) (TEAVM_ARRAY_AT(teavm_local_4, int32_t, teavm_local_5) ^ -INT32_C(1)) >> ((teavm_local_1 % INT32_C(32)) & 31)));
            if ((!teavm_local_3)) {
                teavm_local_6 = ((teavm_local_2 + INT32_C(31)) / INT32_C(32));
                teavm_local_7 = (teavm_local_5 + INT32_C(1));
                while (1) {
                    if (!(teavm_local_7 < teavm_local_6)) break;
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(469, teavm_checkBounds(teavm_local_7, teavm_local_4));
                    if ((TEAVM_ARRAY_AT(teavm_local_4, int32_t, teavm_local_7) != -INT32_C(1))) {
                        teavm_local_1 = (teavm_local_7 * INT32_C(32));
                        teavm_local_2 = (TEAVM_ARRAY_AT(teavm_local_4, int32_t, TEAVM_WITH_CALL_SITE_ID(470, teavm_checkUpperBound(teavm_local_7, teavm_local_4))) ^ -INT32_C(1));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        teavm_local_1 = (teavm_local_1 + TEAVM_WITH_CALL_SITE_ID(471, meth_jl_Integer_numberOfTrailingZeros(teavm_local_2)));
                        goto teavm_label_1;
                    }
                    teavm_local_7 = (teavm_local_7 + INT32_C(1));
                }
                teavm_local_1 = teavm_local_2;
            } else {
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_1 = (TEAVM_WITH_CALL_SITE_ID(472, meth_jl_Integer_numberOfTrailingZeros(teavm_local_3)) + teavm_local_1);
            }
        }
    teavm_label_1:;
        TEAVM_RELEASE_STACK;
        return teavm_local_1;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(473, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_8);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(474, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_8);
    TEAVM_FIELD(teavm_local_8, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
    TEAVM_FIELD(teavm_local_8, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_8, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(475, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_8);
    TEAVM_FIELD(teavm_local_8, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
    TEAVM_WITH_CALL_SITE_ID(476, meth_otr_ExceptionHandling_throwException(teavm_local_8));
    TEAVM_UNREACHABLE
}
void meth_ju_BitSet_ensureCapacity(void* teavm_this_, int32_t teavm_local_1) {
    TeaVM_Array* teavm_local_2;
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    TeaVM_Array* teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(477, teavm_nullCheck(teavm_local_2));
    teavm_local_3 = TEAVM_ARRAY_LENGTH(teavm_local_2);
    if ((teavm_local_3 < teavm_local_1)) {
        teavm_local_4 = ((teavm_local_1 * INT32_C(3)) / INT32_C(2));
        teavm_local_5 = ((teavm_local_3 * INT32_C(2)) + INT32_C(1));
        if ((teavm_local_4 > teavm_local_5)) {
            teavm_local_5 = teavm_local_4;
        }
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(478, meth_otr_Allocator_allocateArray(&Arr_I_Cls, teavm_local_5));
        if ((teavm_local_5 < teavm_local_3)) {
            teavm_local_3 = teavm_local_5;
        }
        teavm_local_7 = teavm_local_6;
        teavm_local_1 = INT32_C(0);
        while (1) {
            if (!(teavm_local_1 < teavm_local_3)) break;
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(479, teavm_checkBounds(teavm_local_1, teavm_local_2));
            teavm_local_1 = TEAVM_ARRAY_AT(teavm_local_2, int32_t, teavm_local_4);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(480, teavm_checkUpperBound(teavm_local_4, teavm_local_7));
            TEAVM_ARRAY_AT(teavm_local_7, int32_t, teavm_local_4) = teavm_local_1;
            teavm_local_1 = (teavm_local_4 + INT32_C(1));
        }
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data) = teavm_local_6;
    }
    TEAVM_RELEASE_STACK;
}
void meth_ju_BitSet_recalculateLength(void* teavm_this_) {
    int32_t teavm_local_1;
    int32_t teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_1 = ((TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length) + INT32_C(31)) / INT32_C(32));
    TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length) = (teavm_local_1 * INT32_C(32));
    teavm_local_2 = (teavm_local_1 - INT32_C(1));
    while (1) {
        if ((teavm_local_2 < INT32_C(0))) {
            goto teavm_label_1;
        }
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(481, teavm_nullCheck(teavm_local_3));
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(482, teavm_checkBounds(teavm_local_2, teavm_local_3));
        teavm_local_2 = TEAVM_ARRAY_AT(teavm_local_3, int32_t, teavm_local_4);
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(483, meth_jl_Integer_numberOfLeadingZeros(teavm_local_2));
        if ((teavm_local_5 < INT32_C(32))) {
            goto teavm_label_2;
        }
        teavm_local_2 = (teavm_local_4 + -INT32_C(1));
        TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length) = (TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length) - INT32_C(32));
    }
teavm_label_2:;
    TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length) = (TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length) - teavm_local_5);
teavm_label_1:;
    TEAVM_RELEASE_STACK;
}
int32_t meth_ju_BitSet_intersects(void* teavm_this_, void* teavm_local_1) {
    TeaVM_Array* teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(484, teavm_nullCheck(teavm_local_2));
    teavm_local_3 = TEAVM_ARRAY_LENGTH(teavm_local_2);
    teavm_local_4 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(485, teavm_nullCheck(teavm_local_1)), cls_ju_BitSet, fld_data);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(486, teavm_nullCheck(teavm_local_4));
    teavm_local_5 = TEAVM_ARRAY_LENGTH(teavm_local_4);
    if ((teavm_local_3 < teavm_local_5)) {
        teavm_local_5 = teavm_local_3;
    }
    teavm_local_6 = INT32_C(0);
    while (1) {
        if (!(teavm_local_6 < teavm_local_5)) break;
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(487, teavm_checkBounds(teavm_local_6, teavm_local_2));
        teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_2, int32_t, teavm_local_6);
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(488, teavm_checkUpperBound(teavm_local_6, teavm_local_4));
        if ((teavm_local_3 & TEAVM_ARRAY_AT(teavm_local_4, int32_t, teavm_local_7))) {
            teavm_local_3 = INT32_C(1);
            goto teavm_label_1;
        }
        teavm_local_6 = (teavm_local_7 + INT32_C(1));
    }
    teavm_local_3 = INT32_C(0);
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_3;
}
void meth_ju_BitSet_and(void* teavm_this_, void* teavm_local_1) {
    TeaVM_Array* teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    TEAVM_ALLOC_STACK(INT32_C(3));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(489, teavm_nullCheck(teavm_local_2));
    teavm_local_3 = TEAVM_ARRAY_LENGTH(teavm_local_2);
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(490, teavm_nullCheck(teavm_local_1));
    teavm_local_4 = TEAVM_FIELD(teavm_local_1, cls_ju_BitSet, fld_data);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(491, teavm_nullCheck(teavm_local_4));
    teavm_local_5 = TEAVM_ARRAY_LENGTH(teavm_local_4);
    if ((teavm_local_3 < teavm_local_5)) {
        teavm_local_5 = teavm_local_3;
    }
    teavm_local_6 = INT32_C(0);
    while (1) {
        if (!(teavm_local_6 < teavm_local_5)) break;
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(492, teavm_checkBounds(teavm_local_6, teavm_local_2));
        teavm_local_7 = TEAVM_ARRAY_AT(teavm_local_2, int32_t, teavm_local_6);
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(493, teavm_checkUpperBound(teavm_local_6, teavm_local_4));
        TEAVM_ARRAY_AT(teavm_local_2, int32_t, teavm_local_8) = (teavm_local_7 & TEAVM_ARRAY_AT(teavm_local_4, int32_t, teavm_local_8));
        teavm_local_6 = (teavm_local_8 + INT32_C(1));
    }
    while (1) {
        if (!(teavm_local_5 < teavm_local_3)) break;
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(494, teavm_checkBounds(teavm_local_5, teavm_local_2));
        TEAVM_ARRAY_AT(teavm_local_2, int32_t, teavm_local_6) = INT32_C(0);
        teavm_local_5 = (teavm_local_6 + INT32_C(1));
    }
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length);
    teavm_local_6 = TEAVM_FIELD(teavm_local_1, cls_ju_BitSet, fld_length);
    if ((teavm_local_3 < teavm_local_6)) {
        teavm_local_6 = teavm_local_3;
    }
    TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length) = teavm_local_6;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_WITH_CALL_SITE_ID(495, meth_ju_BitSet_recalculateLength(teavm_this_));
    TEAVM_RELEASE_STACK;
}
void meth_ju_BitSet_andNot(void* teavm_this_, void* teavm_local_1) {
    TeaVM_Array* teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(496, teavm_nullCheck(teavm_local_2));
    teavm_local_3 = TEAVM_ARRAY_LENGTH(teavm_local_2);
    teavm_local_4 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(497, teavm_nullCheck(teavm_local_1)), cls_ju_BitSet, fld_data);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(498, teavm_nullCheck(teavm_local_4));
    teavm_local_5 = TEAVM_ARRAY_LENGTH(teavm_local_4);
    if ((teavm_local_3 < teavm_local_5)) {
        teavm_local_5 = teavm_local_3;
    }
    teavm_local_6 = INT32_C(0);
    while (1) {
        if (!(teavm_local_6 < teavm_local_5)) break;
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(499, teavm_checkBounds(teavm_local_6, teavm_local_2));
        teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_2, int32_t, teavm_local_6);
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(500, teavm_checkUpperBound(teavm_local_6, teavm_local_4));
        TEAVM_ARRAY_AT(teavm_local_2, int32_t, teavm_local_7) = (teavm_local_3 & (TEAVM_ARRAY_AT(teavm_local_4, int32_t, teavm_local_7) ^ -INT32_C(1)));
        teavm_local_6 = (teavm_local_7 + INT32_C(1));
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_WITH_CALL_SITE_ID(501, meth_ju_BitSet_recalculateLength(teavm_this_));
    TEAVM_RELEASE_STACK;
}
void meth_ju_BitSet_or(void* teavm_this_, void* teavm_local_1) {
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    TeaVM_Array* teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length);
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(502, teavm_nullCheck(teavm_local_1));
    teavm_local_3 = TEAVM_FIELD(teavm_local_1, cls_ju_BitSet, fld_length);
    if ((teavm_local_2 > teavm_local_3)) {
        teavm_local_3 = teavm_local_2;
    }
    TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length) = teavm_local_3;
    teavm_local_2 = ((teavm_local_3 + INT32_C(31)) / INT32_C(32));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_WITH_CALL_SITE_ID(503, meth_ju_BitSet_ensureCapacity(teavm_this_, teavm_local_2));
    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(504, teavm_nullCheck(teavm_local_4));
    teavm_local_2 = TEAVM_ARRAY_LENGTH(teavm_local_4);
    teavm_local_5 = TEAVM_FIELD(teavm_local_1, cls_ju_BitSet, fld_data);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(505, teavm_nullCheck(teavm_local_5));
    teavm_local_3 = TEAVM_ARRAY_LENGTH(teavm_local_5);
    if ((teavm_local_2 < teavm_local_3)) {
        teavm_local_3 = teavm_local_2;
    }
    teavm_local_6 = INT32_C(0);
    while (1) {
        if (!(teavm_local_6 < teavm_local_3)) break;
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(506, teavm_checkBounds(teavm_local_6, teavm_local_4));
        teavm_local_2 = TEAVM_ARRAY_AT(teavm_local_4, int32_t, teavm_local_6);
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(507, teavm_checkUpperBound(teavm_local_6, teavm_local_5));
        TEAVM_ARRAY_AT(teavm_local_4, int32_t, teavm_local_7) = (teavm_local_2 | TEAVM_ARRAY_AT(teavm_local_5, int32_t, teavm_local_7));
        teavm_local_6 = (teavm_local_7 + INT32_C(1));
    }
    TEAVM_RELEASE_STACK;
}
void meth_ju_BitSet_xor(void* teavm_this_, void* teavm_local_1) {
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    TeaVM_Array* teavm_local_5;
    int32_t teavm_local_6;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length);
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(508, teavm_nullCheck(teavm_local_1));
    teavm_local_3 = TEAVM_FIELD(teavm_local_1, cls_ju_BitSet, fld_length);
    if ((teavm_local_2 > teavm_local_3)) {
        teavm_local_3 = teavm_local_2;
    }
    TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length) = teavm_local_3;
    teavm_local_2 = ((teavm_local_3 + INT32_C(31)) / INT32_C(32));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_WITH_CALL_SITE_ID(509, meth_ju_BitSet_ensureCapacity(teavm_this_, teavm_local_2));
    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(510, teavm_nullCheck(teavm_local_4));
    teavm_local_2 = TEAVM_ARRAY_LENGTH(teavm_local_4);
    teavm_local_5 = TEAVM_FIELD(teavm_local_1, cls_ju_BitSet, fld_data);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(511, teavm_nullCheck(teavm_local_5));
    teavm_local_6 = TEAVM_ARRAY_LENGTH(teavm_local_5);
    if ((teavm_local_2 < teavm_local_6)) {
        teavm_local_6 = teavm_local_2;
    }
    teavm_local_3 = INT32_C(0);
    while (1) {
        if (!(teavm_local_3 < teavm_local_6)) break;
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(512, teavm_checkBounds(teavm_local_3, teavm_local_4));
        teavm_local_2 = TEAVM_ARRAY_AT(teavm_local_4, int32_t, teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(513, teavm_checkUpperBound(teavm_local_3, teavm_local_5));
        TEAVM_ARRAY_AT(teavm_local_4, int32_t, teavm_local_3) = (teavm_local_2 ^ TEAVM_ARRAY_AT(teavm_local_5, int32_t, teavm_local_3));
        teavm_local_3 = (teavm_local_3 + INT32_C(1));
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_WITH_CALL_SITE_ID(514, meth_ju_BitSet_recalculateLength(teavm_this_));
    TEAVM_RELEASE_STACK;
}
int32_t meth_ju_BitSet_equals(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    TeaVM_Array* teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    TEAVM_ALLOC_STACK(INT32_C(2));
    if ((teavm_this_ != teavm_local_1)) {
        if (teavm_instanceof(teavm_local_1, &ju_BitSet_Cls, &supertypeof_ju_BitSet)) {
            teavm_local_2 = teavm_local_1;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(515, teavm_nullCheck(teavm_local_2));
            if ((TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_length) == TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_length))) {
                teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_ju_BitSet, fld_data);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(516, teavm_nullCheck(teavm_local_3));
                teavm_local_4 = TEAVM_ARRAY_LENGTH(teavm_local_3);
                teavm_local_5 = TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(517, teavm_nullCheck(teavm_local_5));
                teavm_local_6 = TEAVM_ARRAY_LENGTH(teavm_local_5);
                if ((teavm_local_4 < teavm_local_6)) {
                    teavm_local_6 = teavm_local_4;
                }
                teavm_local_7 = INT32_C(0);
                while (1) {
                    if (!(teavm_local_7 < teavm_local_6)) break;
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(518, teavm_checkBounds(teavm_local_7, teavm_local_3));
                    teavm_local_4 = TEAVM_ARRAY_AT(teavm_local_3, int32_t, teavm_local_7);
                    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(519, teavm_checkUpperBound(teavm_local_7, teavm_local_5));
                    if ((teavm_local_4 != TEAVM_ARRAY_AT(teavm_local_5, int32_t, teavm_local_8))) {
                        teavm_local_4 = INT32_C(0);
                        goto teavm_label_1;
                    }
                    teavm_local_7 = (teavm_local_8 + INT32_C(1));
                }
                teavm_local_4 = INT32_C(1);
            } else {
                teavm_local_4 = INT32_C(0);
            }
        } else {
            teavm_local_4 = INT32_C(0);
        }
    } else {
        teavm_local_4 = INT32_C(1);
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_4;
}
int32_t supertypeof_ju_BitSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 145 || tag >= 147) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_ju_BitSet_Cls[2];
alignas(8) ju_BitSet_VT ju_BitSet_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_BitSet), 8),
        .flags = 0,
        .tag = 145,
        .modifiers = 1,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_ju_BitSet,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = teavm_classLayouts_ju_BitSet_Cls,
        .enumValues = NULL
    }
};
static int16_t teavm_classLayouts_ju_BitSet_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_ju_BitSet, fld_data)
};
void sysinitclass_ju_BitSet() {
}
