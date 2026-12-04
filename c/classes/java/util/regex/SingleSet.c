#include "SingleSet.h"
#include "JointSet.h"
#include "AbstractSet.h"
#include "BackReferencedSingleSet.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../../lang/AbstractStringBuilder.h"
#include "../../../../arrays/primitives/char.h"
#include "FSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

int32_t meth_jur_SingleSet_first(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    int32_t teavm_local_3;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_SingleSet, fld_kid);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2846, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(2847, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractSet_VT, virt_first)(teavm_tmp_ptr_0, teavm_local_1)));
    TEAVM_RELEASE_STACK;
    return teavm_local_3;
}
void* meth_jur_SingleSet_processBackRefReplacement(void* teavm_this_) {
    void* teavm_local_1;
    void* teavm_local_2;
    void* teavm_local_3;
    int32_t teavm_local_4;
    void* teavm_local_5;
    TeaVM_Array* teavm_local_6;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(4));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2848, meth_otr_Allocator_allocate(&jur_BackReferencedSingleSet_Cls));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_SingleSet, fld_kid);
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_JointSet, fld_fSet);
    teavm_local_4 = sfld_jur_AbstractSet_counter;
    sfld_jur_AbstractSet_counter = (teavm_local_4 + INT32_C(1));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
    TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2849, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
    TEAVM_GC_ROOT(INT32_C(3), teavm_local_5);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2850, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
    teavm_gc_writeBarrier(teavm_local_5);
    TEAVM_FIELD(teavm_local_5, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2851, meth_jl_AbstractStringBuilder_insert_0(teavm_local_5, TEAVM_FIELD(teavm_local_5, cls_jl_AbstractStringBuilder, fld_length), teavm_local_4, INT32_C(10)));
    TEAVM_GC_ROOT(INT32_C(3), teavm_local_5);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2852, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(2853, teavm_nullCheck(teavm_local_5))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_index) = teavm_local_5;
    TEAVM_FIELD(teavm_local_1, cls_jur_SingleSet, fld_kid) = teavm_local_2;
    TEAVM_FIELD(teavm_local_1, cls_jur_JointSet, fld_fSet) = teavm_local_3;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    TEAVM_FIELD(teavm_local_1, cls_jur_JointSet, fld_groupIndex) = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2854, teavm_nullCheck(teavm_local_3)), cls_jur_FSet, fld_groupIndex);
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next) = teavm_local_1;
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
void meth_jur_SingleSet_processSecondPass(void* teavm_this_) {
    void* teavm_local_1;
    void* teavm_local_2;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_isSecondPassVisited) = INT32_C(1);
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_JointSet, fld_fSet);
    if (((teavm_local_1 != NULL) && (!TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_isSecondPassVisited)))) {
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(2855, meth_jur_AbstractSet_processSecondPass(teavm_local_1));
    }
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_SingleSet, fld_kid);
    if (((teavm_local_1 != NULL) && (!TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_isSecondPassVisited)))) {
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2856, TEAVM_METHOD(teavm_local_1, jur_AbstractSet_VT, virt_processBackRefReplacement)(teavm_local_1));
        if ((teavm_local_1 != NULL)) {
            teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_SingleSet, fld_kid);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2857, teavm_nullCheck(teavm_local_2)), cls_jur_AbstractSet, fld_isSecondPassVisited) = INT32_C(1);
            teavm_gc_writeBarrier(teavm_this_);
            TEAVM_FIELD(teavm_this_, cls_jur_SingleSet, fld_kid) = teavm_local_1;
        }
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_SingleSet, fld_kid);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_WITH_CALL_SITE_ID(2858, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(2859, teavm_nullCheck(teavm_local_1))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractSet_VT, virt_processSecondPass)(teavm_tmp_ptr_0)));
    }
    TEAVM_RELEASE_STACK;
}
int32_t supertypeof_jur_SingleSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 261 || tag >= 265) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_SingleSet_Cls[2];
alignas(8) jur_SingleSet_VT jur_SingleSet_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_SingleSet), 8),
                .flags = 0,
                .tag = 261,
                .modifiers = 0,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_jur_SingleSet,
                .superclass = (TeaVM_Class*) &jur_JointSet_Cls,
                .layout = teavm_classLayouts_jur_SingleSet_Cls,
                .enumValues = NULL
            },
            .virt_equals = &meth_jl_Object_equals,
            .virt_clone = &meth_jl_Object_clone,
            .virt_hashCode = &meth_jl_Object_hashCode,
            .virt_processSecondPass = &meth_jur_SingleSet_processSecondPass,
            .virt_getNext = &meth_jur_JointSet_getNext,
            .virt_setNext = &meth_jur_JointSet_setNext,
            .virt_getType = &meth_jur_AbstractSet_getType,
            .virt_first = &meth_jur_SingleSet_first,
            .virt_processBackRefReplacement = &meth_jur_SingleSet_processBackRefReplacement
        }
    }
};
static int16_t teavm_classLayouts_jur_SingleSet_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_jur_SingleSet, fld_kid)
};
void sysinitclass_jur_SingleSet() {
}
