#include "AbstractList@dSubAbstractList@dSubAbstractListIterator.h"
#include "../lang/Object.h"
#include "AbstractList@dTListIteratorImpl.h"
#include "AbstractList.h"
#include "ArrayList.h"
#include "../lang/IndexOutOfBoundsException.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../../../arrayclass.h"
#include "../lang/Throwable.h"
#include "../../org/teavm/runtime/ExceptionHandling.h"
#include "NoSuchElementException.h"
#include "ConcurrentModificationException.h"
#include "../../../strings.h"

int32_t meth_ju_AbstractList_SubAbstractList_SubAbstractListIterator_hasNext(void* teavm_this_) {
    void* teavm_local_1;
    int32_t teavm_local_2;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList_SubAbstractListIterator, fld_iterator);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = ((TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(4647, teavm_nullCheck(teavm_local_1)), cls_ju_AbstractList_TListIteratorImpl, fld_i) < TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList_SubAbstractListIterator, fld_end)) ? INT32_C(1) : INT32_C(0));
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
void* meth_ju_AbstractList_SubAbstractList_SubAbstractListIterator_next(void* teavm_this_) {
    void* teavm_local_1;
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    void* teavm_local_4;
    TeaVM_Array* teavm_local_5;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList_SubAbstractListIterator, fld_iterator);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4648, teavm_nullCheck(teavm_local_1));
    teavm_local_2 = TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_TListIteratorImpl, fld_i);
    if ((teavm_local_2 < TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_SubAbstractList_SubAbstractListIterator, fld_end))) {
        teavm_local_3 = TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_TListIteratorImpl, fld_lastModCount);
        teavm_local_4 = TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_TListIteratorImpl, fld_this_0);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
        if ((teavm_local_3 == TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(4649, teavm_nullCheck(teavm_local_4)), cls_ju_AbstractList, fld_modCount))) {
            if ((teavm_local_2 != TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_TListIteratorImpl, fld_sz))) {
                TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_TListIteratorImpl, fld_j) = teavm_local_2;
                TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_TListIteratorImpl, fld_i) = (teavm_local_2 + INT32_C(1));
                teavm_local_1 = teavm_local_4;
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4650, teavm_nullCheck(teavm_local_1));
                if (((teavm_local_2 >= INT32_C(0)) && (teavm_local_2 < TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size)))) {
                    teavm_local_5 = TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_array);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4651, teavm_nullCheck(teavm_local_5));
                    teavm_local_1 = TEAVM_ARRAY_AT(teavm_local_5, void*, TEAVM_WITH_CALL_SITE_ID(4652, teavm_checkBounds(teavm_local_2, teavm_local_5)));
                    TEAVM_RELEASE_STACK;
                    return teavm_local_1;
                }
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4653, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4654, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_5;
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4655, meth_otr_ExceptionHandling_fillStackTrace());
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_5;
                TEAVM_WITH_CALL_SITE_ID(4656, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                TEAVM_UNREACHABLE
            }
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4657, meth_otr_Allocator_allocate(&ju_NoSuchElementException_Cls));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4658, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_5;
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4659, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_5;
            TEAVM_WITH_CALL_SITE_ID(4660, meth_otr_ExceptionHandling_throwException(teavm_local_1));
            TEAVM_UNREACHABLE
        }
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4661, meth_otr_Allocator_allocate(&ju_ConcurrentModificationException_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4662, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_5;
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4663, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_5;
        TEAVM_WITH_CALL_SITE_ID(4664, meth_otr_ExceptionHandling_throwException(teavm_local_1));
        TEAVM_UNREACHABLE
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4665, meth_otr_Allocator_allocate(&ju_NoSuchElementException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4666, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_5;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4667, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_5;
    TEAVM_WITH_CALL_SITE_ID(4668, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
int32_t supertypeof_ju_AbstractList_SubAbstractList_SubAbstractListIterator(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 615 || tag >= 617) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_ju_AbstractList_SubAbstractList_SubAbstractListIterator_Cls[3];
alignas(8) ju_AbstractList_SubAbstractList_SubAbstractListIterator_VT ju_AbstractList_SubAbstractList_SubAbstractListIterator_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_AbstractList_SubAbstractList_SubAbstractListIterator), 8),
        .flags = 0,
        .tag = 615,
        .modifiers = 16,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_ju_AbstractList_SubAbstractList_SubAbstractListIterator,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = teavm_classLayouts_ju_AbstractList_SubAbstractList_SubAbstractListIterator_Cls,
        .enumValues = NULL
    },
    .virt_toString = &meth_jl_Object_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode,
    .virt_next_0 = &meth_ju_AbstractList_SubAbstractList_SubAbstractListIterator_next,
    .virt_hasNext = &meth_ju_AbstractList_SubAbstractList_SubAbstractListIterator_hasNext
};
static int16_t teavm_classLayouts_ju_AbstractList_SubAbstractList_SubAbstractListIterator_Cls[3] = {
INT16_C(2), (int16_t) offsetof(cls_ju_AbstractList_SubAbstractList_SubAbstractListIterator, fld_subList), (int16_t) offsetof(cls_ju_AbstractList_SubAbstractList_SubAbstractListIterator, fld_iterator)
};
void sysinitclass_ju_AbstractList_SubAbstractList_SubAbstractListIterator() {
}
