#include "AbstractList.h"
#include "AbstractCollection.h"
#include "AbstractList@d1.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "ArrayList.h"
#include "RandomAccess.h"
#include "AbstractList@dSubAbstractListRandomAccess.h"
#include "AbstractList@dSubAbstractList.h"
#include "../lang/IndexOutOfBoundsException.h"
#include "../../../arrayclass.h"
#include "../lang/Throwable.h"
#include "../../org/teavm/runtime/ExceptionHandling.h"
#include "../lang/IllegalArgumentException.h"
#include "Iterator.h"
#include "../lang/Object.h"
#include "List.h"
#include "../../../strings.h"

int32_t meth_ju_AbstractList_add(void* teavm_this_, void* teavm_local_1) {
    TEAVM_ALLOC_STACK(INT32_C(0));
    TEAVM_WITH_CALL_SITE_ID(2321, TEAVM_METHOD(teavm_this_, ju_AbstractList_VT, virt_add)(teavm_this_, TEAVM_WITH_CALL_SITE_ID(2322, TEAVM_METHOD(teavm_this_, ju_AbstractList_VT, virt_size)(teavm_this_)), teavm_local_1));
    TEAVM_RELEASE_STACK;
    return INT32_C(1);
}
void* meth_ju_AbstractList_iterator(void* teavm_this_) {
    void* teavm_local_1;
    TEAVM_ALLOC_STACK(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2323, meth_otr_Allocator_allocate(&ju_AbstractList_1_Cls));
    TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_this_0) = teavm_this_;
    TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_modCount) = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList, fld_modCount);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_size) = TEAVM_WITH_CALL_SITE_ID(2324, TEAVM_METHOD(teavm_this_, ju_AbstractList_VT, virt_size)(teavm_this_));
    TEAVM_FIELD(teavm_local_1, cls_ju_AbstractList_1, fld_removeIndex) = -INT32_C(1);
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
void* meth_ju_AbstractList_subList(void* teavm_this_, int32_t teavm_local_1, int32_t teavm_local_2) {
    void* teavm_local_3;
    TeaVM_Array* teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((teavm_local_1 <= teavm_local_2)) {
        if ((teavm_local_1 >= INT32_C(0))) {
            teavm_local_3 = teavm_this_;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
            if ((teavm_local_2 <= TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2325, teavm_nullCheck(teavm_local_3)), cls_ju_ArrayList, fld_size))) {
                if (teavm_instanceof(teavm_this_, &ju_RandomAccess_Cls, &supertypeof_ju_RandomAccess)) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2326, meth_otr_Allocator_allocate(&ju_AbstractList_SubAbstractListRandomAccess_Cls));
                    TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_SubAbstractList, fld_fullList) = teavm_this_;
                    TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList, fld_modCount) = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList, fld_modCount);
                    TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_SubAbstractList, fld_offset) = teavm_local_1;
                    TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_SubAbstractList, fld_size) = (teavm_local_2 - teavm_local_1);
                } else {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2327, meth_otr_Allocator_allocate(&ju_AbstractList_SubAbstractList_Cls));
                    TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_SubAbstractList, fld_fullList) = teavm_this_;
                    TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList, fld_modCount) = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList, fld_modCount);
                    TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_SubAbstractList, fld_offset) = teavm_local_1;
                    TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_SubAbstractList, fld_size) = (teavm_local_2 - teavm_local_1);
                }
                TEAVM_RELEASE_STACK;
                return teavm_local_3;
            }
        }
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2328, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2329, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2330, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
        TEAVM_WITH_CALL_SITE_ID(2331, meth_otr_ExceptionHandling_throwException(teavm_local_3));
        TEAVM_UNREACHABLE
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2332, meth_otr_Allocator_allocate(&jl_IllegalArgumentException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2333, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2334, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
    TEAVM_WITH_CALL_SITE_ID(2335, meth_otr_ExceptionHandling_throwException(teavm_local_3));
    TEAVM_UNREACHABLE
}
int32_t meth_ju_AbstractList_hashCode(void* teavm_this_) {
    int32_t teavm_local_1;
    void* teavm_local_2;
    void* teavm_local_3;
    int32_t teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_1 = INT32_C(1);
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2336, TEAVM_METHOD(teavm_this_, ju_AbstractList_VT, virt_iterator)(teavm_this_));
    while (1) {
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2337, teavm_nullCheck(teavm_local_2));
        if ((!TEAVM_WITH_CALL_SITE_ID(2338, TEAVM_METHOD(teavm_local_2, ju_Iterator_VT, virt_hasNext)(teavm_local_2)))) {
            goto teavm_label_1;
        }
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2339, TEAVM_METHOD(teavm_local_2, ju_Iterator_VT, virt_next_0)(teavm_local_2));
        teavm_local_1 = (INT32_C(31) * teavm_local_1);
        if ((teavm_local_3 != NULL)) {
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2340, TEAVM_METHOD(teavm_local_3, jl_Object_VT, virt_hashCode)(teavm_local_3));
        } else {
            teavm_local_4 = INT32_C(0);
        }
        teavm_local_1 = (teavm_local_1 + teavm_local_4);
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t meth_ju_AbstractList_equals(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    int32_t teavm_local_3;
    void* teavm_local_4;
    int32_t teavm_local_5;
    TEAVM_ALLOC_STACK(INT32_C(3));
    if (teavm_instanceof(teavm_local_1, &ju_List_Cls, &supertypeof_ju_List)) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2341, teavm_checkcast(teavm_local_1, &ju_List_Cls, &supertypeof_ju_List));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2342, TEAVM_METHOD(teavm_this_, ju_AbstractList_VT, virt_size)(teavm_this_));
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2343, teavm_nullCheck(teavm_local_2));
        if ((teavm_local_3 == TEAVM_WITH_CALL_SITE_ID(2344, TEAVM_METHOD(teavm_local_4, ju_List_VT, virt_size)(teavm_local_4)))) {
            teavm_local_3 = INT32_C(0);
            while (1) {
                if (!(teavm_local_3 < TEAVM_WITH_CALL_SITE_ID(2345, TEAVM_METHOD(teavm_local_4, ju_List_VT, virt_size)(teavm_local_4)))) break;
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2346, TEAVM_METHOD(teavm_this_, ju_AbstractList_VT, virt_get_2)(teavm_this_, teavm_local_3));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2347, TEAVM_METHOD(teavm_local_4, ju_List_VT, virt_get_2)(teavm_local_4, teavm_local_3));
                if ((teavm_local_1 != teavm_local_2)) {
                    if ((teavm_local_1 == NULL)) {
                        teavm_local_5 = ((teavm_local_2 == NULL) ? INT32_C(1) : INT32_C(0));
                    } else {
                        TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
                        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2348, TEAVM_METHOD(teavm_local_1, jl_Object_VT, virt_equals)(teavm_local_1, teavm_local_2));
                    }
                } else {
                    teavm_local_5 = INT32_C(1);
                }
                if ((!teavm_local_5)) {
                    teavm_local_3 = INT32_C(0);
                    goto teavm_label_1;
                }
                teavm_local_3 = (teavm_local_3 + INT32_C(1));
            }
            teavm_local_3 = INT32_C(1);
        } else {
            teavm_local_3 = INT32_C(0);
        }
    } else {
        teavm_local_3 = INT32_C(0);
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_3;
}
int32_t supertypeof_ju_AbstractList(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 360 || tag >= 374) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) ju_AbstractList_VT ju_AbstractList_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_AbstractList), 8),
        .flags = 0,
        .tag = 360,
        .modifiers = 1025,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_ju_AbstractList,
        .superclass = (TeaVM_Class*) &ju_AbstractCollection_Cls,
        .layout = NULL,
        .enumValues = NULL
    },
    .virt_equals = &meth_ju_AbstractList_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_ju_AbstractList_hashCode,
    .virt_iterator = &meth_ju_AbstractList_iterator,
    .virt_add_0 = &meth_ju_AbstractList_add
};
void sysinitclass_ju_AbstractList() {
}
