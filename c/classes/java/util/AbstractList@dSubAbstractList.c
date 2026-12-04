#include "AbstractList@dSubAbstractList.h"
#include "AbstractList.h"
#include "ArrayList.h"
#include "../lang/IndexOutOfBoundsException.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../../../arrayclass.h"
#include "../lang/Throwable.h"
#include "../../org/teavm/runtime/ExceptionHandling.h"
#include "ConcurrentModificationException.h"
#include "AbstractList@dSubAbstractList@dSubAbstractListIterator.h"
#include "AbstractList@dTListIteratorImpl.h"
#include "../../../strings.h"
#include "../lang/Object.h"

void meth_ju_AbstractList_SubAbstractList_add(void* teavm_this_, int32_t teavm_local_1, void* teavm_local_2) {
    int32_t teavm_local_3;
    void* teavm_local_4;
    TeaVM_Array* teavm_local_5;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList, fld_modCount);
    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList, fld_fullList);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
    if ((teavm_local_3 == TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(4368, teavm_nullCheck(teavm_local_4)), cls_ju_AbstractList, fld_modCount))) {
        if (((INT32_C(0) <= teavm_local_1) && (teavm_local_1 <= TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList, fld_size)))) {
            teavm_local_1 = (teavm_local_1 + TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList, fld_offset));
            TEAVM_WITH_CALL_SITE_ID(4369, meth_ju_ArrayList_add_0(TEAVM_WITH_CALL_SITE_ID(4370, teavm_nullCheck(teavm_local_4)), teavm_local_1, teavm_local_2));
            TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList, fld_size) = (TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList, fld_size) + INT32_C(1));
            teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList, fld_fullList);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
            TEAVM_FIELD(teavm_this_, cls_ju_AbstractList, fld_modCount) = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(4371, teavm_nullCheck(teavm_local_2)), cls_ju_AbstractList, fld_modCount);
            TEAVM_RELEASE_STACK;
            return;
        }
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4372, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4373, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_5;
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4374, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_5;
        TEAVM_WITH_CALL_SITE_ID(4375, meth_otr_ExceptionHandling_throwException(teavm_local_2));
        TEAVM_UNREACHABLE
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4376, meth_otr_Allocator_allocate(&ju_ConcurrentModificationException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4377, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_5;
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4378, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_5;
    TEAVM_WITH_CALL_SITE_ID(4379, meth_otr_ExceptionHandling_throwException(teavm_local_2));
    TEAVM_UNREACHABLE
}
void* meth_ju_AbstractList_SubAbstractList_get(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    void* teavm_local_3;
    TeaVM_Array* teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList, fld_modCount);
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList, fld_fullList);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    if ((teavm_local_2 == TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(4380, teavm_nullCheck(teavm_local_3)), cls_ju_AbstractList, fld_modCount))) {
        if (((INT32_C(0) <= teavm_local_1) && (teavm_local_1 < TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList, fld_size)))) {
            teavm_local_1 = (teavm_local_1 + TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList, fld_offset));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4381, teavm_nullCheck(teavm_local_3));
            if (((teavm_local_1 >= INT32_C(0)) && (teavm_local_1 < TEAVM_FIELD(teavm_local_3, cls_ju_ArrayList, fld_size)))) {
                teavm_local_4 = TEAVM_FIELD(teavm_local_3, cls_ju_ArrayList, fld_array);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4382, teavm_nullCheck(teavm_local_4));
                teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_4, void*, TEAVM_WITH_CALL_SITE_ID(4383, teavm_checkBounds(teavm_local_1, teavm_local_4)));
                TEAVM_RELEASE_STACK;
                return teavm_local_3;
            }
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4384, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4385, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
            TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4386, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
            TEAVM_WITH_CALL_SITE_ID(4387, meth_otr_ExceptionHandling_throwException(teavm_local_3));
            TEAVM_UNREACHABLE
        }
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4388, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4389, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4390, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
        TEAVM_WITH_CALL_SITE_ID(4391, meth_otr_ExceptionHandling_throwException(teavm_local_3));
        TEAVM_UNREACHABLE
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4392, meth_otr_Allocator_allocate(&ju_ConcurrentModificationException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4393, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4394, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
    TEAVM_WITH_CALL_SITE_ID(4395, meth_otr_ExceptionHandling_throwException(teavm_local_3));
    TEAVM_UNREACHABLE
}
void* meth_ju_AbstractList_SubAbstractList_iterator(void* teavm_this_) {
    void* teavm_local_1;
    TEAVM_ALLOC_STACK(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4396, meth_ju_AbstractList_SubAbstractList_listIterator(teavm_this_, INT32_C(0)));
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
void* meth_ju_AbstractList_SubAbstractList_listIterator(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    void* teavm_local_3;
    void* teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    void* teavm_local_7;
    void* teavm_local_8;
    int32_t teavm_local_9;
    TeaVM_Array* teavm_local_10;
    TEAVM_ALLOC_STACK(INT32_C(3));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList, fld_modCount);
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList, fld_fullList);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4397, teavm_nullCheck(teavm_local_3));
    teavm_local_5 = TEAVM_FIELD(teavm_local_4, cls_ju_AbstractList, fld_modCount);
    if ((teavm_local_2 == teavm_local_5)) {
        if ((INT32_C(0) <= teavm_local_1)) {
            teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList, fld_size);
            if ((teavm_local_1 <= teavm_local_2)) {
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4398, meth_otr_Allocator_allocate(&ju_AbstractList_SubAbstractList_SubAbstractListIterator_Cls));
                teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList, fld_offset);
                teavm_local_1 = (teavm_local_1 + teavm_local_6);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(4399, meth_otr_Allocator_allocate(&ju_AbstractList_TListIteratorImpl_Cls));
                teavm_local_8 = teavm_local_4;
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_7);
                teavm_local_9 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(4400, teavm_nullCheck(teavm_local_8)), cls_ju_ArrayList, fld_size);
                teavm_gc_writeBarrier(teavm_local_7);
                TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_TListIteratorImpl, fld_this_0) = teavm_local_4;
                TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_TListIteratorImpl, fld_i) = teavm_local_1;
                TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_TListIteratorImpl, fld_j) = -INT32_C(1);
                TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_TListIteratorImpl, fld_lastModCount) = teavm_local_5;
                TEAVM_FIELD(teavm_local_7, cls_ju_AbstractList_TListIteratorImpl, fld_sz) = teavm_local_9;
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_SubAbstractList_SubAbstractListIterator, fld_iterator) = teavm_local_7;
                TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_SubAbstractList_SubAbstractListIterator, fld_subList) = teavm_this_;
                TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_SubAbstractList_SubAbstractListIterator, fld_start) = teavm_local_6;
                TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_SubAbstractList_SubAbstractListIterator, fld_end) = (teavm_local_6 + teavm_local_2);
                TEAVM_RELEASE_STACK;
                return teavm_local_3;
            }
        }
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4401, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(4402, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressed) = teavm_local_10;
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(4403, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_stackTrace) = teavm_local_10;
        TEAVM_WITH_CALL_SITE_ID(4404, meth_otr_ExceptionHandling_throwException(teavm_local_3));
        TEAVM_UNREACHABLE
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4405, meth_otr_Allocator_allocate(&ju_ConcurrentModificationException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(4406, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressed) = teavm_local_10;
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(4407, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_stackTrace) = teavm_local_10;
    TEAVM_WITH_CALL_SITE_ID(4408, meth_otr_ExceptionHandling_throwException(teavm_local_3));
    TEAVM_UNREACHABLE
}
int32_t meth_ju_AbstractList_SubAbstractList_size(void* teavm_this_) {
    int32_t teavm_local_1;
    void* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList, fld_modCount);
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList, fld_fullList);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    if ((teavm_local_1 != TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(4409, teavm_nullCheck(teavm_local_2)), cls_ju_AbstractList, fld_modCount))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4410, meth_otr_Allocator_allocate(&ju_ConcurrentModificationException_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4411, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4412, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
        TEAVM_WITH_CALL_SITE_ID(4413, meth_otr_ExceptionHandling_throwException(teavm_local_2));
        TEAVM_UNREACHABLE
    }
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList, fld_size);
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t supertypeof_ju_AbstractList_SubAbstractList(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 369 || tag >= 373) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_ju_AbstractList_SubAbstractList_Cls[2];
alignas(8) ju_AbstractList_SubAbstractList_VT ju_AbstractList_SubAbstractList_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_AbstractList_SubAbstractList), 8),
            .flags = 0,
            .tag = 369,
            .modifiers = 0,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_ju_AbstractList_SubAbstractList,
            .superclass = (TeaVM_Class*) &ju_AbstractList_Cls,
            .layout = teavm_classLayouts_ju_AbstractList_SubAbstractList_Cls,
            .enumValues = NULL
        },
        .virt_equals = &meth_ju_AbstractList_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_ju_AbstractList_hashCode,
        .virt_add = &meth_ju_AbstractList_SubAbstractList_add,
        .virt_size = &meth_ju_AbstractList_SubAbstractList_size,
        .virt_get_2 = &meth_ju_AbstractList_SubAbstractList_get,
        .virt_iterator = &meth_ju_AbstractList_SubAbstractList_iterator,
        .virt_add_0 = &meth_ju_AbstractList_add
    }
};
static int16_t teavm_classLayouts_ju_AbstractList_SubAbstractList_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_ju_AbstractList_SubAbstractList, fld_fullList)
};
void sysinitclass_ju_AbstractList_SubAbstractList() {
}
