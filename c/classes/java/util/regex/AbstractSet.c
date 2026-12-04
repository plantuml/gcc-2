#include "AbstractSet.h"
#include "../../lang/Object.h"
#include "SingleSet.h"
#include "JointSet.h"
#include "FSet.h"
#include "../../../../strings.h"

int32_t sfld_jur_AbstractSet_counter;
void meth_jur_AbstractSet_setType(void* teavm_this_, int32_t teavm_local_1) {
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_type) = teavm_local_1;
}
int32_t meth_jur_AbstractSet_getType(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_type);
}
void* meth_jur_AbstractSet_getNext(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next);
}
void meth_jur_AbstractSet_setNext(void* teavm_this_, void* teavm_local_1) {
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next) = teavm_local_1;
}
int32_t meth_jur_AbstractSet_first(void* teavm_this_, void* teavm_local_1) {
    return INT32_C(1);
}
void* meth_jur_AbstractSet_processBackRefReplacement(void* teavm_this_) {
    return NULL;
}
void meth_jur_AbstractSet_processSecondPass(void* teavm_this_) {
    void* teavm_local_1;
    void* teavm_local_2;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_isSecondPassVisited) = INT32_C(1);
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next);
    if ((teavm_local_1 != NULL)) {
        if ((!TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_isSecondPassVisited))) {
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1956, TEAVM_METHOD(teavm_local_1, jur_AbstractSet_VT, virt_processBackRefReplacement)(teavm_local_1));
            if ((teavm_local_1 != NULL)) {
                teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1957, teavm_nullCheck(teavm_local_2)), cls_jur_AbstractSet, fld_isSecondPassVisited) = INT32_C(1);
                teavm_gc_writeBarrier(teavm_this_);
                TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next) = teavm_local_1;
            }
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_WITH_CALL_SITE_ID(1958, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1959, teavm_nullCheck(teavm_local_1))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractSet_VT, virt_processSecondPass)(teavm_tmp_ptr_0)));
        } else if (teavm_instanceof(teavm_local_1, &jur_SingleSet_Cls, &supertypeof_jur_SingleSet)) {
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_2 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1960, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(1961, teavm_checkcast(teavm_local_1, &jur_JointSet_Cls, &supertypeof_jur_JointSet)))), cls_jur_JointSet, fld_fSet);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            if (TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1962, teavm_nullCheck(teavm_local_2)), cls_jur_FSet, fld_isBackReferenced)) {
                teavm_local_1 = TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_next);
                teavm_gc_writeBarrier(teavm_this_);
                TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next) = teavm_local_1;
            }
        }
    }
    TEAVM_RELEASE_STACK;
}
void meth_jur_AbstractSet__clinit_() {
    sfld_jur_AbstractSet_counter = INT32_C(1);
}
int32_t supertypeof_jur_AbstractSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 193 || tag >= 347) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_AbstractSet_Cls[3];
alignas(8) jur_AbstractSet_VT jur_AbstractSet_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_AbstractSet), 8),
        .flags = 0,
        .tag = 193,
        .modifiers = 1024,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jur_AbstractSet,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = teavm_classLayouts_jur_AbstractSet_Cls,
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
};
static int16_t teavm_classLayouts_jur_AbstractSet_Cls[3] = {
INT16_C(2), (int16_t) offsetof(cls_jur_AbstractSet, fld_next), (int16_t) offsetof(cls_jur_AbstractSet, fld_index)
};
void sysinitclass_jur_AbstractSet() {
sfld_jur_AbstractSet_counter = INT32_C(0);
}
