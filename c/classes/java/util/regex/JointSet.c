#include "JointSet.h"
#include "AbstractSet.h"
#include "../AbstractList@d1.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../AbstractList.h"
#include "../ArrayList.h"
#include "../../lang/IndexOutOfBoundsException.h"
#include "../../../../arrayclass.h"
#include "../../lang/Throwable.h"
#include "../../../org/teavm/runtime/ExceptionHandling.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

void meth_jur_JointSet_setNext(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_JointSet, fld_fSet);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2819, teavm_nullCheck(teavm_local_2));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_next) = teavm_local_1;
    TEAVM_RELEASE_STACK;
}
void* meth_jur_JointSet_getNext(void* teavm_this_) {
    void* teavm_local_1;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_JointSet, fld_fSet);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_1 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2820, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_next);
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t meth_jur_JointSet_first(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    void* teavm_local_3;
    int32_t teavm_local_4;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_JointSet, fld_children);
    if ((teavm_local_2 != NULL)) {
        teavm_local_2 = teavm_local_2;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2821, teavm_nullCheck(teavm_local_2));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2822, meth_otr_Allocator_allocate(&ju_AbstractList_1_Cls));
        TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_1, fld_this_0) = teavm_local_2;
        TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_1, fld_modCount) = TEAVM_FIELD(teavm_local_2, cls_ju_AbstractList, fld_modCount);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_1, fld_size) = TEAVM_WITH_CALL_SITE_ID(2823, TEAVM_METHOD(teavm_local_2, ju_AbstractList_VT, virt_size)(teavm_local_2));
        TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_1, fld_removeIndex) = -INT32_C(1);
        teavm_local_2 = teavm_local_3;
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2824, teavm_nullCheck(teavm_local_2));
        while (1) {
            if ((!((TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_1, fld_index) < TEAVM_FIELD(teavm_local_3, cls_ju_AbstractList_1, fld_size)) ? INT32_C(1) : INT32_C(0)))) {
                goto teavm_label_2;
            }
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2825, meth_ju_AbstractList_1_next(teavm_local_3));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
            if ((!TEAVM_WITH_CALL_SITE_ID(2826, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(2827, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2828, teavm_checkcast(teavm_local_2, &jur_AbstractSet_Cls, &supertypeof_jur_AbstractSet))))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractSet_VT, virt_first)(teavm_tmp_ptr_0, teavm_local_1))))) {
                goto teavm_cnt_3;
            } else {
                goto teavm_label_3;
            }
        teavm_cnt_3:;
        }
    teavm_label_3:;
        teavm_local_4 = INT32_C(1);
        goto teavm_label_1;
    }
teavm_label_2:;
    teavm_local_4 = INT32_C(0);
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_4;
}
void meth_jur_JointSet_processSecondPass(void* teavm_this_) {
    void* teavm_local_1;
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    void* teavm_local_6;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_isSecondPassVisited) = INT32_C(1);
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_JointSet, fld_fSet);
    if (((teavm_local_1 != NULL) && (!TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_isSecondPassVisited)))) {
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(2829, meth_jur_AbstractSet_processSecondPass(teavm_local_1));
    }
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_JointSet, fld_children);
    if ((teavm_local_1 != NULL)) {
        teavm_local_2 = TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size);
        teavm_local_3 = INT32_C(0);
        while (1) {
            if ((teavm_local_3 >= teavm_local_2)) {
                goto teavm_label_2;
            }
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_JointSet, fld_children);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2830, teavm_nullCheck(teavm_local_1));
            if ((teavm_local_3 < INT32_C(0))) {
                goto teavm_label_1;
            }
            if ((teavm_local_3 >= TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_size))) {
                goto teavm_label_1;
            }
            teavm_local_4 = TEAVM_FIELD(teavm_local_1, cls_ju_ArrayList, fld_array);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2831, teavm_nullCheck(teavm_local_4));
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2832, teavm_checkBounds(teavm_local_3, teavm_local_4));
            teavm_local_1 = TEAVM_ARRAY_AT(teavm_local_4, void*, teavm_local_5);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2833, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2834, teavm_checkcast(teavm_local_1, &jur_AbstractSet_Cls, &supertypeof_jur_AbstractSet))));
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2835, TEAVM_METHOD(teavm_local_1, jur_AbstractSet_VT, virt_processBackRefReplacement)(teavm_local_1));
            if ((teavm_local_6 != NULL)) {
                TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_isSecondPassVisited) = INT32_C(1);
                teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_JointSet, fld_children);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                TEAVM_WITH_CALL_SITE_ID(2836, meth_ju_ArrayList_remove(TEAVM_WITH_CALL_SITE_ID(2837, teavm_nullCheck(teavm_local_1)), teavm_local_5));
                teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_JointSet, fld_children);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                TEAVM_WITH_CALL_SITE_ID(2838, meth_ju_ArrayList_add_0(TEAVM_WITH_CALL_SITE_ID(2839, teavm_nullCheck(teavm_local_1)), teavm_local_5, teavm_local_6));
            } else {
                teavm_local_6 = teavm_local_1;
            }
            if ((!TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_isSecondPassVisited))) {
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                TEAVM_WITH_CALL_SITE_ID(2840, TEAVM_METHOD(teavm_local_6, jur_AbstractSet_VT, virt_processSecondPass)(teavm_local_6));
            }
            teavm_local_3 = (teavm_local_5 + INT32_C(1));
        }
    }
teavm_label_2:;
    if ((TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next) != NULL)) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(2841, meth_jur_AbstractSet_processSecondPass(teavm_this_));
    }
    TEAVM_RELEASE_STACK;
    return;
teavm_label_1:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2842, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2843, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2844, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
    TEAVM_WITH_CALL_SITE_ID(2845, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
int32_t supertypeof_jur_JointSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 248 || tag >= 280) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_JointSet_Cls[3];
alignas(8) jur_JointSet_VT jur_JointSet_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_JointSet), 8),
            .flags = 0,
            .tag = 248,
            .modifiers = 0,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_JointSet,
            .superclass = (TeaVM_Class*) &jur_AbstractSet_Cls,
            .layout = teavm_classLayouts_jur_JointSet_Cls,
            .enumValues = NULL
        },
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode,
        .virt_processSecondPass = &meth_jur_JointSet_processSecondPass,
        .virt_getNext = &meth_jur_JointSet_getNext,
        .virt_setNext = &meth_jur_JointSet_setNext,
        .virt_getType = &meth_jur_AbstractSet_getType,
        .virt_first = &meth_jur_JointSet_first,
        .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
    }
};
static int16_t teavm_classLayouts_jur_JointSet_Cls[3] = {
INT16_C(2), (int16_t) offsetof(cls_jur_JointSet, fld_children), (int16_t) offsetof(cls_jur_JointSet, fld_fSet)
};
void sysinitclass_jur_JointSet() {
}
