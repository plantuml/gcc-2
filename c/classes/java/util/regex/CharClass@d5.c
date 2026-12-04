#include "CharClass@d5.h"
#include "AbstractCharClass.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

int32_t meth_jur_CharClass_5_contains(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    void* teavm_local_3;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass_5, fld_val_curAlt);
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass_5, fld_val_nb);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    if ((!TEAVM_WITH_CALL_SITE_ID(4428, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(4429, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractCharClass_VT, virt_contains_0)(teavm_tmp_ptr_0, teavm_local_1))))) {
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass_5, fld_val_cc);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        if ((!TEAVM_WITH_CALL_SITE_ID(4430, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(4431, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractCharClass_VT, virt_contains_0)(teavm_tmp_ptr_0, teavm_local_1))))) {
            teavm_local_1 = INT32_C(0);
            goto teavm_label_1;
        }
    }
    teavm_local_1 = INT32_C(1);
teavm_label_1:;
    teavm_local_1 = (teavm_local_2 ^ teavm_local_1);
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t supertypeof_jur_CharClass_5(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 399 || tag >= 401) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_CharClass_5_Cls[4];
alignas(8) jur_CharClass_5_VT jur_CharClass_5_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_CharClass_5), 8),
            .flags = 0,
            .tag = 399,
            .modifiers = 0,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_CharClass_5,
            .superclass = (TeaVM_Class*) &jur_AbstractCharClass_Cls,
            .layout = teavm_classLayouts_jur_CharClass_5_Cls,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_Object_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode,
        .virt_contains_0 = &meth_jur_CharClass_5_contains,
        .virt_hasUCI = &meth_jur_AbstractCharClass_hasUCI,
        .virt_getInstance = &meth_jur_AbstractCharClass_getInstance,
        .virt_getLowHighSurrogates = &meth_jur_AbstractCharClass_getLowHighSurrogates,
        .virt_getBits = &meth_jur_AbstractCharClass_getBits
    }
};
static int16_t teavm_classLayouts_jur_CharClass_5_Cls[4] = {
INT16_C(3), (int16_t) offsetof(cls_jur_CharClass_5, fld_val_nb), (int16_t) offsetof(cls_jur_CharClass_5, fld_val_cc), (int16_t) offsetof(cls_jur_CharClass_5, fld_this_0)
};
void sysinitclass_jur_CharClass_5() {
}
