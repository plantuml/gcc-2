#include "AbstractCharClass@dWithoutSurrogatesCharClass.h"
#include "AbstractCharClass.h"
#include "../BitSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

int32_t meth_jur_AbstractCharClass_WithoutSurrogatesCharClass_contains(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    void* teavm_local_4;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_2 = (teavm_local_1 - INT32_C(55296));
    if (((teavm_local_2 >= INT32_C(0)) && (teavm_local_2 < INT32_C(2048)))) {
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_altSurrogates);
        teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass_WithoutSurrogatesCharClass, fld_surrogates);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
        teavm_local_3 = (teavm_local_3 ^ TEAVM_WITH_CALL_SITE_ID(4237, meth_ju_BitSet_get(TEAVM_WITH_CALL_SITE_ID(4238, teavm_nullCheck(teavm_local_4)), teavm_local_2)));
    } else {
        teavm_local_3 = INT32_C(0);
    }
    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass_WithoutSurrogatesCharClass, fld_base);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
    teavm_local_1 = ((TEAVM_WITH_CALL_SITE_ID(4239, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(4240, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractCharClass_VT, virt_contains_0)(teavm_tmp_ptr_0, teavm_local_1))) && (!teavm_local_3)) ? INT32_C(1) : INT32_C(0));
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t supertypeof_jur_AbstractCharClass_WithoutSurrogatesCharClass(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 389 || tag >= 391) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_AbstractCharClass_WithoutSurrogatesCharClass_Cls[3];
alignas(8) jur_AbstractCharClass_WithoutSurrogatesCharClass_VT jur_AbstractCharClass_WithoutSurrogatesCharClass_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_AbstractCharClass_WithoutSurrogatesCharClass), 8),
            .flags = 0,
            .tag = 389,
            .modifiers = 0,
            .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(253),
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_AbstractCharClass_WithoutSurrogatesCharClass,
            .superclass = (TeaVM_Class*) &jur_AbstractCharClass_Cls,
            .layout = teavm_classLayouts_jur_AbstractCharClass_WithoutSurrogatesCharClass_Cls,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_Object_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode,
        .virt_contains_0 = &meth_jur_AbstractCharClass_WithoutSurrogatesCharClass_contains,
        .virt_hasUCI = &meth_jur_AbstractCharClass_hasUCI,
        .virt_getInstance = &meth_jur_AbstractCharClass_getInstance,
        .virt_getLowHighSurrogates = &meth_jur_AbstractCharClass_getLowHighSurrogates,
        .virt_getBits = &meth_jur_AbstractCharClass_getBits
    }
};
static int16_t teavm_classLayouts_jur_AbstractCharClass_WithoutSurrogatesCharClass_Cls[3] = {
INT16_C(2), (int16_t) offsetof(cls_jur_AbstractCharClass_WithoutSurrogatesCharClass, fld_surrogates), (int16_t) offsetof(cls_jur_AbstractCharClass_WithoutSurrogatesCharClass, fld_base)
};
void sysinitclass_jur_AbstractCharClass_WithoutSurrogatesCharClass() {
}
