#include "QuantifierSet.h"
#include "AbstractSet.h"
#include "SingleSet.h"
#include "JointSet.h"
#include "FSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

void* meth_jur_QuantifierSet_getInnerSet(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_jur_QuantifierSet, fld_innerSet);
}
int32_t meth_jur_QuantifierSet_first(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    int32_t teavm_local_3;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_QuantifierSet, fld_innerSet);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    if ((!TEAVM_WITH_CALL_SITE_ID(3115, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(3116, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractSet_VT, virt_first)(teavm_tmp_ptr_0, teavm_local_1))))) {
        teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        if ((!TEAVM_WITH_CALL_SITE_ID(3117, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(3118, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractSet_VT, virt_first)(teavm_tmp_ptr_0, teavm_local_1))))) {
            teavm_local_3 = INT32_C(0);
            goto teavm_label_1;
        }
    }
    teavm_local_3 = INT32_C(1);
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_3;
}
void meth_jur_QuantifierSet_processSecondPass(void* teavm_this_) {
    void* teavm_local_1;
    void* teavm_local_2;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_isSecondPassVisited) = INT32_C(1);
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next);
    if (((teavm_local_1 != NULL) && (!TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_isSecondPassVisited)))) {
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3119, TEAVM_METHOD(teavm_local_1, jur_AbstractSet_VT, virt_processBackRefReplacement)(teavm_local_1));
        if ((teavm_local_1 != NULL)) {
            teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3120, teavm_nullCheck(teavm_local_2)), cls_jur_AbstractSet, fld_isSecondPassVisited) = INT32_C(1);
            teavm_gc_writeBarrier(teavm_this_);
            TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next) = teavm_local_1;
        }
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_WITH_CALL_SITE_ID(3121, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(3122, teavm_nullCheck(teavm_local_1))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractSet_VT, virt_processSecondPass)(teavm_tmp_ptr_0)));
    }
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_QuantifierSet, fld_innerSet);
    if ((teavm_local_1 != NULL)) {
        if ((!TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_isSecondPassVisited))) {
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3123, TEAVM_METHOD(teavm_local_1, jur_AbstractSet_VT, virt_processBackRefReplacement)(teavm_local_1));
            if ((teavm_local_1 != NULL)) {
                teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_QuantifierSet, fld_innerSet);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3124, teavm_nullCheck(teavm_local_2)), cls_jur_AbstractSet, fld_isSecondPassVisited) = INT32_C(1);
                teavm_gc_writeBarrier(teavm_this_);
                TEAVM_FIELD(teavm_this_, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_1;
            }
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_QuantifierSet, fld_innerSet);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_WITH_CALL_SITE_ID(3125, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(3126, teavm_nullCheck(teavm_local_1))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractSet_VT, virt_processSecondPass)(teavm_tmp_ptr_0)));
        } else if (teavm_instanceof(teavm_local_1, &jur_SingleSet_Cls, &supertypeof_jur_SingleSet)) {
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_2 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3127, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(3128, teavm_checkcast(teavm_local_1, &jur_JointSet_Cls, &supertypeof_jur_JointSet)))), cls_jur_JointSet, fld_fSet);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            if (TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3129, teavm_nullCheck(teavm_local_2)), cls_jur_FSet, fld_isBackReferenced)) {
                teavm_local_1 = TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_next);
                teavm_gc_writeBarrier(teavm_this_);
                TEAVM_FIELD(teavm_this_, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_1;
            }
        }
    }
    TEAVM_RELEASE_STACK;
}
int32_t supertypeof_jur_QuantifierSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 280 || tag >= 326) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_QuantifierSet_Cls[2];
alignas(8) jur_QuantifierSet_VT jur_QuantifierSet_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_QuantifierSet), 8),
        .flags = 0,
        .tag = 280,
        .modifiers = 1024,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jur_QuantifierSet,
        .superclass = (TeaVM_Class*) &jur_AbstractSet_Cls,
        .layout = teavm_classLayouts_jur_QuantifierSet_Cls,
        .enumValues = NULL
    },
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode,
    .virt_processSecondPass = &meth_jur_QuantifierSet_processSecondPass,
    .virt_getNext = &meth_jur_AbstractSet_getNext,
    .virt_setNext = &meth_jur_AbstractSet_setNext,
    .virt_getType = &meth_jur_AbstractSet_getType,
    .virt_first = &meth_jur_QuantifierSet_first,
    .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
};
static int16_t teavm_classLayouts_jur_QuantifierSet_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_jur_QuantifierSet, fld_innerSet)
};
void sysinitclass_jur_QuantifierSet() {
}
