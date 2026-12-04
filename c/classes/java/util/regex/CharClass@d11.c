#include "CharClass@d11.h"
#include "AbstractCharClass.h"
#include "CharClass.h"
#include "../BitSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

int32_t meth_jur_CharClass_11_contains(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    void* teavm_local_3;
    void* teavm_local_4;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass_11, fld_val_curAlt);
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass_11, fld_val_nb);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    if ((!(teavm_local_2 ^ TEAVM_WITH_CALL_SITE_ID(4458, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(4459, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractCharClass_VT, virt_contains_0)(teavm_tmp_ptr_0, teavm_local_1)))))) {
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass_11, fld_val_clazz);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4460, teavm_nullCheck(teavm_local_3));
        teavm_local_4 = TEAVM_FIELD(teavm_local_3, cls_jur_CharClass, fld_nonBitSet);
        if ((teavm_local_4 == NULL)) {
            teavm_local_2 = TEAVM_FIELD(teavm_local_3, cls_jur_AbstractCharClass, fld_alt);
            teavm_local_3 = TEAVM_FIELD(teavm_local_3, cls_jur_CharClass, fld_bits);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
            teavm_local_1 = (teavm_local_2 ^ TEAVM_WITH_CALL_SITE_ID(4461, meth_ju_BitSet_get(TEAVM_WITH_CALL_SITE_ID(4462, teavm_nullCheck(teavm_local_3)), teavm_local_1)));
        } else {
            teavm_local_2 = TEAVM_FIELD(teavm_local_3, cls_jur_AbstractCharClass, fld_alt);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
            teavm_local_1 = (teavm_local_2 ^ TEAVM_WITH_CALL_SITE_ID(4463, TEAVM_METHOD(teavm_local_4, jur_AbstractCharClass_VT, virt_contains_0)(teavm_local_4, teavm_local_1)));
        }
        if ((!teavm_local_1)) {
            teavm_local_1 = INT32_C(0);
            goto teavm_label_1;
        }
    }
    teavm_local_1 = INT32_C(1);
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t supertypeof_jur_CharClass_11(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 411 || tag >= 413) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_CharClass_11_Cls[4];
alignas(8) jur_CharClass_11_VT jur_CharClass_11_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_CharClass_11), 8),
            .flags = 0,
            .tag = 411,
            .modifiers = 0,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_CharClass_11,
            .superclass = (TeaVM_Class*) &jur_AbstractCharClass_Cls,
            .layout = teavm_classLayouts_jur_CharClass_11_Cls,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_Object_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode,
        .virt_contains_0 = &meth_jur_CharClass_11_contains,
        .virt_hasUCI = &meth_jur_AbstractCharClass_hasUCI,
        .virt_getInstance = &meth_jur_AbstractCharClass_getInstance,
        .virt_getLowHighSurrogates = &meth_jur_AbstractCharClass_getLowHighSurrogates,
        .virt_getBits = &meth_jur_AbstractCharClass_getBits
    }
};
static int16_t teavm_classLayouts_jur_CharClass_11_Cls[4] = {
INT16_C(3), (int16_t) offsetof(cls_jur_CharClass_11, fld_val_nb), (int16_t) offsetof(cls_jur_CharClass_11, fld_val_clazz), (int16_t) offsetof(cls_jur_CharClass_11, fld_this_0)
};
void sysinitclass_jur_CharClass_11() {
}
