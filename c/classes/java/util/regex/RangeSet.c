#include "RangeSet.h"
#include "LeafSet.h"
#include "CharSet.h"
#include "SupplRangeSet.h"
#include "AbstractCharClass.h"
#include "../BitSet.h"
#include "SupplCharSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"
#include "AbstractSet.h"

int32_t meth_jur_RangeSet_first(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    void* teavm_local_3;
    int32_t teavm_local_4;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(2));
    if ((!teavm_instanceof(teavm_local_1, &jur_CharSet_Cls, &supertypeof_jur_CharSet))) {
        if ((!teavm_instanceof(teavm_local_1, &jur_RangeSet_Cls, &supertypeof_jur_RangeSet))) {
            if (teavm_instanceof(teavm_local_1, &jur_SupplRangeSet_Cls, &supertypeof_jur_SupplRangeSet)) {
                teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_RangeSet, fld_chars);
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3791, teavm_checkcast(teavm_local_1, &jur_SupplRangeSet_Cls, &supertypeof_jur_SupplRangeSet));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                teavm_local_1 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3792, teavm_nullCheck(teavm_local_1)), cls_jur_SupplRangeSet, fld_chars);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3793, teavm_nullCheck(teavm_local_2));
                if ((TEAVM_WITH_CALL_SITE_ID(3794, TEAVM_METHOD(teavm_local_3, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_3)) != NULL)) {
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3795, teavm_nullCheck(teavm_local_1));
                    if ((TEAVM_WITH_CALL_SITE_ID(3796, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_2)) != NULL)) {
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3797, TEAVM_METHOD(teavm_local_3, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_3));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3798, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_2));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3799, meth_ju_BitSet_intersects(TEAVM_WITH_CALL_SITE_ID(3800, teavm_nullCheck(teavm_local_1)), teavm_local_2));
                        goto teavm_label_1;
                    }
                }
                teavm_local_4 = INT32_C(1);
            teavm_label_1:;
            } else {
                teavm_local_4 = (teavm_instanceof(teavm_local_1, &jur_SupplCharSet_Cls, &supertypeof_jur_SupplCharSet) ? INT32_C(0) : INT32_C(1));
            }
        } else {
            teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_RangeSet, fld_chars);
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3801, teavm_checkcast(teavm_local_1, &jur_RangeSet_Cls, &supertypeof_jur_RangeSet));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_1 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3802, teavm_nullCheck(teavm_local_1)), cls_jur_RangeSet, fld_chars);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3803, teavm_nullCheck(teavm_local_2));
            if ((TEAVM_WITH_CALL_SITE_ID(3804, TEAVM_METHOD(teavm_local_3, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_3)) != NULL)) {
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3805, teavm_nullCheck(teavm_local_1));
                if ((TEAVM_WITH_CALL_SITE_ID(3806, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_2)) != NULL)) {
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3807, TEAVM_METHOD(teavm_local_3, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_3));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3808, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_2));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3809, meth_ju_BitSet_intersects(TEAVM_WITH_CALL_SITE_ID(3810, teavm_nullCheck(teavm_local_1)), teavm_local_2));
                    goto teavm_label_2;
                }
            }
            teavm_local_4 = INT32_C(1);
        teavm_label_2:;
        }
    } else {
        teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_RangeSet, fld_chars);
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3811, teavm_checkcast(teavm_local_1, &jur_CharSet_Cls, &supertypeof_jur_CharSet));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_4 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3812, teavm_nullCheck(teavm_local_1)), cls_jur_CharSet, fld_ch);
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3813, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(3814, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractCharClass_VT, virt_contains_0)(teavm_tmp_ptr_0, teavm_local_4)));
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_4;
}
int32_t supertypeof_jur_RangeSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 221 || tag >= 223) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_RangeSet_Cls[2];
alignas(8) jur_RangeSet_VT jur_RangeSet_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_RangeSet), 8),
                .flags = 0,
                .tag = 221,
                .modifiers = 0,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_jur_RangeSet,
                .superclass = (TeaVM_Class*) &jur_LeafSet_Cls,
                .layout = teavm_classLayouts_jur_RangeSet_Cls,
                .enumValues = NULL
            },
            .virt_equals = &meth_jl_Object_equals,
            .virt_clone = &meth_jl_Object_clone,
            .virt_hashCode = &meth_jl_Object_hashCode,
            .virt_processSecondPass = &meth_jur_AbstractSet_processSecondPass,
            .virt_getNext = &meth_jur_AbstractSet_getNext,
            .virt_setNext = &meth_jur_AbstractSet_setNext,
            .virt_getType = &meth_jur_AbstractSet_getType,
            .virt_first = &meth_jur_RangeSet_first,
            .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
        }
    }
};
static int16_t teavm_classLayouts_jur_RangeSet_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_jur_RangeSet, fld_chars)
};
void sysinitclass_jur_RangeSet() {
}
