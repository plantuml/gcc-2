#include "SupplRangeSet.h"
#include "LeafSet.h"
#include "AbstractCharClass.h"
#include "SupplCharSet.h"
#include "CharSet.h"
#include "RangeSet.h"
#include "../BitSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"
#include "AbstractSet.h"

int32_t meth_jur_SupplRangeSet_contains(void* teavm_this_, int32_t teavm_local_1) {
    void* teavm_local_2;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_SupplRangeSet, fld_chars);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3761, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(3762, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractCharClass_VT, virt_contains_0)(teavm_tmp_ptr_0, teavm_local_1)));
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t meth_jur_SupplRangeSet_first(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    void* teavm_local_3;
    int32_t teavm_local_4;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(2));
    if ((!teavm_instanceof(teavm_local_1, &jur_SupplCharSet_Cls, &supertypeof_jur_SupplCharSet))) {
        if ((!teavm_instanceof(teavm_local_1, &jur_CharSet_Cls, &supertypeof_jur_CharSet))) {
            if ((!teavm_instanceof(teavm_local_1, &jur_SupplRangeSet_Cls, &supertypeof_jur_SupplRangeSet))) {
                if (teavm_instanceof(teavm_local_1, &jur_RangeSet_Cls, &supertypeof_jur_RangeSet)) {
                    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_SupplRangeSet, fld_chars);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3763, teavm_checkcast(teavm_local_1, &jur_RangeSet_Cls, &supertypeof_jur_RangeSet));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    teavm_local_1 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3764, teavm_nullCheck(teavm_local_1)), cls_jur_RangeSet, fld_chars);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3765, teavm_nullCheck(teavm_local_2));
                    if ((TEAVM_WITH_CALL_SITE_ID(3766, TEAVM_METHOD(teavm_local_3, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_3)) != NULL)) {
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3767, teavm_nullCheck(teavm_local_1));
                        if ((TEAVM_WITH_CALL_SITE_ID(3768, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_2)) != NULL)) {
                            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3769, TEAVM_METHOD(teavm_local_3, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_3));
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3770, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_2));
                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3771, meth_ju_BitSet_intersects(TEAVM_WITH_CALL_SITE_ID(3772, teavm_nullCheck(teavm_local_1)), teavm_local_2));
                            goto teavm_label_1;
                        }
                    }
                    teavm_local_4 = INT32_C(1);
                teavm_label_1:;
                } else {
                    teavm_local_4 = INT32_C(1);
                }
            } else {
                teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_SupplRangeSet, fld_chars);
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3773, teavm_checkcast(teavm_local_1, &jur_SupplRangeSet_Cls, &supertypeof_jur_SupplRangeSet));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                teavm_local_1 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3774, teavm_nullCheck(teavm_local_1)), cls_jur_SupplRangeSet, fld_chars);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3775, teavm_nullCheck(teavm_local_2));
                if ((TEAVM_WITH_CALL_SITE_ID(3776, TEAVM_METHOD(teavm_local_3, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_3)) != NULL)) {
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3777, teavm_nullCheck(teavm_local_1));
                    if ((TEAVM_WITH_CALL_SITE_ID(3778, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_2)) != NULL)) {
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3779, TEAVM_METHOD(teavm_local_3, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_3));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3780, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_2));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3781, meth_ju_BitSet_intersects(TEAVM_WITH_CALL_SITE_ID(3782, teavm_nullCheck(teavm_local_1)), teavm_local_2));
                        goto teavm_label_2;
                    }
                }
                teavm_local_4 = INT32_C(1);
            teavm_label_2:;
            }
        } else {
            teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_SupplRangeSet, fld_chars);
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3783, teavm_checkcast(teavm_local_1, &jur_CharSet_Cls, &supertypeof_jur_CharSet));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_4 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3784, teavm_nullCheck(teavm_local_1)), cls_jur_CharSet, fld_ch);
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3785, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(3786, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractCharClass_VT, virt_contains_0)(teavm_tmp_ptr_0, teavm_local_4)));
        }
    } else {
        teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_SupplRangeSet, fld_chars);
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3787, teavm_checkcast(teavm_local_1, &jur_SupplCharSet_Cls, &supertypeof_jur_SupplCharSet));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_4 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3788, teavm_nullCheck(teavm_local_1)), cls_jur_SupplCharSet, fld_ch);
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3789, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(3790, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractCharClass_VT, virt_contains_0)(teavm_tmp_ptr_0, teavm_local_4)));
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_4;
}
void* meth_jur_SupplRangeSet_getChars(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_jur_SupplRangeSet, fld_chars);
}
int32_t supertypeof_jur_SupplRangeSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 215 || tag >= 219) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_SupplRangeSet_Cls[2];
alignas(8) jur_SupplRangeSet_VT jur_SupplRangeSet_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_SupplRangeSet), 8),
        .flags = 0,
        .tag = 215,
        .modifiers = 0,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jur_SupplRangeSet,
        .superclass = (TeaVM_Class*) &jur_LeafSet_Cls,
        .layout = teavm_classLayouts_jur_SupplRangeSet_Cls,
        .enumValues = NULL
    },
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode,
    .virt_contains_0 = &meth_jur_SupplRangeSet_contains,
    .virt_processSecondPass = &meth_jur_AbstractSet_processSecondPass,
    .virt_getNext = &meth_jur_AbstractSet_getNext,
    .virt_setNext = &meth_jur_AbstractSet_setNext,
    .virt_getType = &meth_jur_AbstractSet_getType,
    .virt_first = &meth_jur_SupplRangeSet_first,
    .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
};
static int16_t teavm_classLayouts_jur_SupplRangeSet_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_jur_SupplRangeSet, fld_chars)
};
void sysinitclass_jur_SupplRangeSet() {
}
