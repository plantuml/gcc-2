#include "CharSet.h"
#include "LeafSet.h"
#include "RangeSet.h"
#include "SupplRangeSet.h"
#include "SupplCharSet.h"
#include "AbstractCharClass.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"
#include "AbstractSet.h"

int32_t meth_jur_CharSet_first(void* teavm_this_, void* teavm_local_1) {
    int32_t teavm_local_2;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((!teavm_instanceof(teavm_local_1, &jur_CharSet_Cls, &supertypeof_jur_CharSet))) {
        if ((!teavm_instanceof(teavm_local_1, &jur_RangeSet_Cls, &supertypeof_jur_RangeSet))) {
            if (teavm_instanceof(teavm_local_1, &jur_SupplRangeSet_Cls, &supertypeof_jur_SupplRangeSet)) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3901, teavm_checkcast(teavm_local_1, &jur_SupplRangeSet_Cls, &supertypeof_jur_SupplRangeSet));
                teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_CharSet, fld_ch);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3902, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(3903, teavm_nullCheck(teavm_local_1))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_SupplRangeSet_VT, virt_contains_0)(teavm_tmp_ptr_0, teavm_local_2)));
            } else {
                teavm_local_2 = (teavm_instanceof(teavm_local_1, &jur_SupplCharSet_Cls, &supertypeof_jur_SupplCharSet) ? INT32_C(0) : INT32_C(1));
            }
        } else {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3904, teavm_checkcast(teavm_local_1, &jur_RangeSet_Cls, &supertypeof_jur_RangeSet));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_1 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3905, teavm_nullCheck(teavm_local_1)), cls_jur_RangeSet, fld_chars);
            teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_CharSet, fld_ch);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3906, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(3907, teavm_nullCheck(teavm_local_1))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractCharClass_VT, virt_contains_0)(teavm_tmp_ptr_0, teavm_local_2)));
        }
    } else {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3908, teavm_checkcast(teavm_local_1, &jur_CharSet_Cls, &supertypeof_jur_CharSet));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_2 = ((TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3909, teavm_nullCheck(teavm_local_1)), cls_jur_CharSet, fld_ch) == TEAVM_FIELD(teavm_this_, cls_jur_CharSet, fld_ch)) ? INT32_C(1) : INT32_C(0));
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
int32_t supertypeof_jur_CharSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 225 || tag >= 227) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_CharSet_VT jur_CharSet_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_CharSet), 8),
        .flags = 0,
        .tag = 225,
        .modifiers = 0,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jur_CharSet,
        .superclass = (TeaVM_Class*) &jur_LeafSet_Cls,
        .layout = NULL,
        .enumValues = NULL
    },
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode,
    .virt_processSecondPass = &meth_jur_AbstractSet_processSecondPass,
    .virt_getNext = &meth_jur_AbstractSet_getNext,
    .virt_setNext = &meth_jur_AbstractSet_setNext,
    .virt_getType = &meth_jur_AbstractSet_getType,
    .virt_first = &meth_jur_CharSet_first,
    .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
};
void sysinitclass_jur_CharSet() {
}
