#include "AbstractList@d1.h"
#include "../lang/Object.h"
#include "AbstractList.h"
#include "ConcurrentModificationException.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../../../arrayclass.h"
#include "../lang/Throwable.h"
#include "../../org/teavm/runtime/ExceptionHandling.h"
#include "../../../strings.h"

int32_t meth_ju_AbstractList_1_hasNext(void* teavm_this_) {
    return ((TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_1, fld_index) < TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_1, fld_size)) ? INT32_C(1) : INT32_C(0));
}
void* meth_ju_AbstractList_1_next(void* teavm_this_) {
    int32_t teavm_local_1;
    void* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_1, fld_modCount);
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_1, fld_this_0);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4360, teavm_nullCheck(teavm_local_2));
    if ((teavm_local_1 != TEAVM_FIELD(teavm_local_2, cls_ju_AbstractList, fld_modCount))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4361, meth_otr_Allocator_allocate(&ju_ConcurrentModificationException_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4362, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4363, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
        TEAVM_WITH_CALL_SITE_ID(4364, meth_otr_ExceptionHandling_throwException(teavm_local_2));
        TEAVM_UNREACHABLE
    }
    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_1, fld_index);
    TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_1, fld_removeIndex) = teavm_local_4;
    TEAVM_FIELD(teavm_this_, cls_ju_AbstractList_1, fld_index) = (teavm_local_4 + INT32_C(1));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4365, TEAVM_METHOD(teavm_local_2, ju_AbstractList_VT, virt_get_2)(teavm_local_2, teavm_local_4));
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
int32_t supertypeof_ju_AbstractList_1(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 583 || tag >= 585) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_ju_AbstractList_1_Cls[2];
alignas(8) ju_AbstractList_1_VT ju_AbstractList_1_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_AbstractList_1), 8),
        .flags = 0,
        .tag = 583,
        .modifiers = 0,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_ju_AbstractList_1,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = teavm_classLayouts_ju_AbstractList_1_Cls,
        .enumValues = NULL
    },
    .virt_toString = &meth_jl_Object_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode,
    .virt_next_0 = &meth_ju_AbstractList_1_next,
    .virt_hasNext = &meth_ju_AbstractList_1_hasNext
};
static int16_t teavm_classLayouts_ju_AbstractList_1_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_ju_AbstractList_1, fld_this_0)
};
void sysinitclass_ju_AbstractList_1() {
}
