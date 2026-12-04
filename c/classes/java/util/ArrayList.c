#include "ArrayList.h"
#include "AbstractList.h"
#include "../../../core.h"
#include "../lang/Class.h"
#include "../../../primitives/void.h"
#include "../../../arrayclass.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../lang/NegativeArraySizeException.h"
#include "../lang/Throwable.h"
#include "../../org/teavm/runtime/ExceptionHandling.h"
#include "../lang/IllegalArgumentException.h"
#include "../lang/NullPointerException.h"
#include "../lang/IndexOutOfBoundsException.h"
#include "../lang/Object.h"
#include "../../../strings.h"

void meth_ju_ArrayList_ensureCapacity(void* teavm_this_, int32_t teavm_local_1) {
    TeaVM_Array* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    void* teavm_local_7;
    void* teavm_local_8;
    TeaVM_Array* teavm_local_9;
    TEAVM_ALLOC_STACK(INT32_C(3));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_array);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2268, teavm_nullCheck(teavm_local_2));
    teavm_local_2 = teavm_local_3;
    teavm_local_4 = TEAVM_ARRAY_LENGTH(teavm_local_2);
    if ((teavm_local_4 < teavm_local_1)) {
        if ((teavm_local_4 < INT32_C(1073741823))) {
            teavm_local_5 = (teavm_local_4 * INT32_C(2));
            teavm_local_6 = INT32_C(5);
            if ((teavm_local_5 > teavm_local_6)) {
                teavm_local_6 = teavm_local_5;
            }
            if ((teavm_local_1 > teavm_local_6)) {
                teavm_local_6 = teavm_local_1;
            }
        } else {
            teavm_local_6 = INT32_C(2147483647);
        }
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2269, teavm_getClassObject((TeaVM_Class*) TEAVM_WITH_CALL_SITE_ID(2270, TEAVM_CLASS_OF(teavm_local_3))));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
        teavm_local_7 = (((TeaVM_Class*) (TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2271, teavm_nullCheck(teavm_local_7)), cls_jl_Class, fld_classInfo)))->itemType);
        if ((teavm_local_7 != NULL)) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2272, teavm_getClassObject((TeaVM_Class*) teavm_local_7));
        } else {
            teavm_local_8 = NULL;
        }
        if ((teavm_local_8 != NULL)) {
            if ((teavm_local_8 != teavm_getClassObject((TeaVM_Class*) &V_Cls))) {
                if ((teavm_local_6 >= INT32_C(0))) {
                    teavm_local_7 = teavm_local_8;
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                    teavm_local_7 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2273, teavm_nullCheck(teavm_local_7)), cls_jl_Class, fld_classInfo);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2274, meth_otr_Allocator_allocateArray(teavm_getArrayClass(teavm_local_7), teavm_local_6));
                    if ((teavm_local_6 < teavm_local_4)) {
                        teavm_local_4 = teavm_local_6;
                    }
                    teavm_local_1 = INT32_C(0);
                    while (1) {
                        if (!(teavm_local_1 < teavm_local_4)) break;
                        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2275, teavm_checkBounds(teavm_local_1, teavm_local_2));
                        teavm_local_7 = TEAVM_ARRAY_AT(teavm_local_2, void*, teavm_local_1);
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2276, teavm_nullCheck(teavm_local_3));
                        teavm_local_9 = teavm_local_3;
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2277, teavm_checkUpperBound(teavm_local_1, teavm_local_9));
                        teavm_gc_writeBarrier(teavm_local_9);
                        TEAVM_ARRAY_AT(teavm_local_9, void*, teavm_local_6) = teavm_local_7;
                        teavm_local_1 = (teavm_local_6 + INT32_C(1));
                    }
                    teavm_gc_writeBarrier(teavm_this_);
                    TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_array) = teavm_local_3;
                    goto teavm_label_1;
                }
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2278, meth_otr_Allocator_allocate(&jl_NegativeArraySizeException_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2279, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                teavm_gc_writeBarrier(teavm_local_7);
                TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
                TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2280, meth_otr_ExceptionHandling_fillStackTrace());
                teavm_gc_writeBarrier(teavm_local_7);
                TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
                TEAVM_WITH_CALL_SITE_ID(2281, meth_otr_ExceptionHandling_throwException(teavm_local_7));
                TEAVM_UNREACHABLE
            }
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2282, meth_otr_Allocator_allocate(&jl_IllegalArgumentException_Cls));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2283, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_7);
            TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
            TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2284, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_7);
            TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
            TEAVM_WITH_CALL_SITE_ID(2285, meth_otr_ExceptionHandling_throwException(teavm_local_7));
            TEAVM_UNREACHABLE
        }
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2286, meth_otr_Allocator_allocate(&jl_NullPointerException_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2287, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_7);
        TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
        TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2288, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_7);
        TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
        TEAVM_WITH_CALL_SITE_ID(2289, meth_otr_ExceptionHandling_throwException(teavm_local_7));
        TEAVM_UNREACHABLE
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
}
void* meth_ju_ArrayList_get(void* teavm_this_, int32_t teavm_local_1) {
    TeaVM_Array* teavm_local_2;
    void* teavm_local_3;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if (((teavm_local_1 >= INT32_C(0)) && (teavm_local_1 < TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_size)))) {
        teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_array);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2290, teavm_nullCheck(teavm_local_2));
        teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_2, void*, TEAVM_WITH_CALL_SITE_ID(2291, teavm_checkBounds(teavm_local_1, teavm_local_2)));
        TEAVM_RELEASE_STACK;
        return teavm_local_3;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2292, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2293, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2294, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
    TEAVM_WITH_CALL_SITE_ID(2295, meth_otr_ExceptionHandling_throwException(teavm_local_3));
    TEAVM_UNREACHABLE
}
int32_t meth_ju_ArrayList_size(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_size);
}
int32_t meth_ju_ArrayList_add(void* teavm_this_, void* teavm_local_1) {
    int32_t teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_2 = (TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_size) + INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_WITH_CALL_SITE_ID(2296, meth_ju_ArrayList_ensureCapacity(teavm_this_, teavm_local_2));
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_array);
    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_size);
    TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_size) = (teavm_local_4 + INT32_C(1));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2297, teavm_nullCheck(teavm_local_3));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2298, teavm_checkBounds(teavm_local_4, teavm_local_3));
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_ARRAY_AT(teavm_local_3, void*, teavm_local_2) = teavm_local_1;
    TEAVM_FIELD(teavm_this_, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_this_, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
    TEAVM_RELEASE_STACK;
    return INT32_C(1);
}
void meth_ju_ArrayList_add_0(void* teavm_this_, int32_t teavm_local_1, void* teavm_local_2) {
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    void* teavm_local_7;
    int32_t teavm_local_8;
    TEAVM_ALLOC_STACK(INT32_C(2));
    if ((teavm_local_1 >= INT32_C(0))) {
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_size);
        if ((teavm_local_1 <= teavm_local_3)) {
            teavm_local_4 = (teavm_local_3 + INT32_C(1));
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_WITH_CALL_SITE_ID(2299, meth_ju_ArrayList_ensureCapacity(teavm_this_, teavm_local_4));
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_size);
            teavm_local_5 = teavm_local_3;
            while (1) {
                if (!(teavm_local_5 > teavm_local_1)) break;
                teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_array);
                teavm_local_4 = (teavm_local_5 - INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2300, teavm_nullCheck(teavm_local_6));
                teavm_local_7 = TEAVM_ARRAY_AT(teavm_local_6, void*, TEAVM_WITH_CALL_SITE_ID(2301, teavm_checkBounds(teavm_local_4, teavm_local_6)));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2302, teavm_checkBounds(teavm_local_5, teavm_local_6));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_ARRAY_AT(teavm_local_6, void*, teavm_local_8) = teavm_local_7;
                teavm_local_5 = (teavm_local_8 + -INT32_C(1));
            }
            teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_array);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2303, teavm_nullCheck(teavm_local_6));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2304, teavm_checkBounds(teavm_local_1, teavm_local_6));
            teavm_gc_writeBarrier(teavm_local_6);
            TEAVM_ARRAY_AT(teavm_local_6, void*, teavm_local_1) = teavm_local_2;
            TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_size) = (teavm_local_3 + INT32_C(1));
            TEAVM_FIELD(teavm_this_, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_this_, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
            TEAVM_RELEASE_STACK;
            return;
        }
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2305, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2306, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2307, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_6;
    TEAVM_WITH_CALL_SITE_ID(2308, meth_otr_ExceptionHandling_throwException(teavm_local_2));
    TEAVM_UNREACHABLE
}
void* meth_ju_ArrayList_remove(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    void* teavm_local_5;
    int32_t teavm_local_6;
    void* teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(3));
    if ((teavm_local_1 >= INT32_C(0))) {
        teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_size);
        if ((teavm_local_1 < teavm_local_2)) {
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_array);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2309, teavm_nullCheck(teavm_local_3));
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2310, teavm_checkBounds(teavm_local_1, teavm_local_3));
            teavm_local_5 = TEAVM_ARRAY_AT(teavm_local_3, void*, teavm_local_4);
            teavm_local_2 = (teavm_local_2 - INT32_C(1));
            TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_size) = teavm_local_2;
            while (1) {
                if (!(teavm_local_4 < teavm_local_2)) break;
                teavm_local_1 = (teavm_local_4 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2311, teavm_checkBounds(teavm_local_1, teavm_local_3));
                teavm_local_7 = TEAVM_ARRAY_AT(teavm_local_3, void*, teavm_local_6);
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_7);
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2312, teavm_checkBounds(teavm_local_4, teavm_local_3));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_ARRAY_AT(teavm_local_3, void*, teavm_local_4) = teavm_local_7;
                teavm_local_4 = teavm_local_6;
            }
            teavm_local_7 = NULL;
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
            TEAVM_ARRAY_AT(teavm_local_3, void*, TEAVM_WITH_CALL_SITE_ID(2313, teavm_checkBounds(teavm_local_2, teavm_local_3))) = teavm_local_7;
            TEAVM_FIELD(teavm_this_, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_this_, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
            TEAVM_RELEASE_STACK;
            return teavm_local_5;
        }
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2314, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2315, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_5);
    TEAVM_FIELD(teavm_local_5, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
    TEAVM_FIELD(teavm_local_5, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_5, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2316, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_5);
    TEAVM_FIELD(teavm_local_5, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
    TEAVM_WITH_CALL_SITE_ID(2317, meth_otr_ExceptionHandling_throwException(teavm_local_5));
    TEAVM_UNREACHABLE
}
int32_t meth_ju_ArrayList_hashCode(void* teavm_this_) {
    int32_t teavm_local_1;
    int32_t teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    void* teavm_local_5;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_1 = INT32_C(1);
    teavm_local_2 = INT32_C(0);
    while (1) {
        if (!(teavm_local_2 < TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_size))) break;
        teavm_local_1 = (INT32_C(31) * teavm_local_1);
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_ju_ArrayList, fld_array);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2318, teavm_nullCheck(teavm_local_3));
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2319, teavm_checkBounds(teavm_local_2, teavm_local_3));
        teavm_local_5 = TEAVM_ARRAY_AT(teavm_local_3, void*, teavm_local_4);
        if ((teavm_local_5 != NULL)) {
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2320, TEAVM_METHOD(teavm_local_5, jl_Object_VT, virt_hashCode)(teavm_local_5));
        } else {
            teavm_local_2 = INT32_C(0);
        }
        teavm_local_1 = (teavm_local_1 + teavm_local_2);
        teavm_local_2 = (teavm_local_4 + INT32_C(1));
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t supertypeof_ju_ArrayList(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 361 || tag >= 363) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_ju_ArrayList_Cls[2];
alignas(8) ju_ArrayList_VT ju_ArrayList_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_ArrayList), 8),
        .flags = 0,
        .tag = 361,
        .modifiers = 1,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_ju_ArrayList,
        .superclass = (TeaVM_Class*) &ju_AbstractList_Cls,
        .layout = teavm_classLayouts_ju_ArrayList_Cls,
        .enumValues = NULL
    },
    .virt_equals = &meth_ju_AbstractList_equals,
    .virt_hashCode = &meth_ju_ArrayList_hashCode,
    .virt_add = &meth_ju_ArrayList_add_0,
    .virt_size = &meth_ju_ArrayList_size,
    .virt_get_2 = &meth_ju_ArrayList_get,
    .virt_iterator = &meth_ju_AbstractList_iterator,
    .virt_add_0 = &meth_ju_ArrayList_add
};
static int16_t teavm_classLayouts_ju_ArrayList_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_ju_ArrayList, fld_array)
};
void sysinitclass_ju_ArrayList() {
}
