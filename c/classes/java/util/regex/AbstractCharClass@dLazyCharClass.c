#include "AbstractCharClass@dLazyCharClass.h"
#include "../../lang/Object.h"
#include "AbstractCharClass.h"
#include "../../../../strings.h"

void* meth_jur_AbstractCharClass_LazyCharClass_getValue(void* teavm_this_, int32_t teavm_local_1) {
    void* teavm_local_2;
    int32_t teavm_local_3;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if (((!teavm_local_1) && (TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass_LazyCharClass, fld_posValue) == NULL))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3722, TEAVM_METHOD(teavm_this_, jur_AbstractCharClass_LazyCharClass_VT, virt_computeValue)(teavm_this_));
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass_LazyCharClass, fld_posValue) = teavm_local_2;
    } else if ((teavm_local_1 && (TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass_LazyCharClass, fld_negValue) == NULL))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3723, TEAVM_METHOD(teavm_this_, jur_AbstractCharClass_LazyCharClass_VT, virt_computeValue)(teavm_this_));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3724, teavm_nullCheck(teavm_local_2));
        teavm_local_3 = TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_alt);
        if ((teavm_local_3 ^ INT32_C(1))) {
            TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_alt) = ((!teavm_local_3) ? INT32_C(1) : INT32_C(0));
            TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_altSurrogates) = ((!TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_altSurrogates)) ? INT32_C(1) : INT32_C(0));
        }
        TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints) = INT32_C(1);
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass_LazyCharClass, fld_negValue) = teavm_local_2;
    }
    teavm_local_2 = ((!teavm_local_1) ? TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass_LazyCharClass, fld_posValue) : TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass_LazyCharClass, fld_negValue));
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
int32_t supertypeof_jur_AbstractCharClass_LazyCharClass(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 471 || tag >= 547) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_AbstractCharClass_LazyCharClass_Cls[3];
alignas(8) jur_AbstractCharClass_LazyCharClass_VT jur_AbstractCharClass_LazyCharClass_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_AbstractCharClass_LazyCharClass), 8),
        .flags = 0,
        .tag = 471,
        .modifiers = 1024,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jur_AbstractCharClass_LazyCharClass,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = teavm_classLayouts_jur_AbstractCharClass_LazyCharClass_Cls,
        .enumValues = NULL
    },
    .virt_toString = &meth_jl_Object_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode
};
static int16_t teavm_classLayouts_jur_AbstractCharClass_LazyCharClass_Cls[3] = {
INT16_C(2), (int16_t) offsetof(cls_jur_AbstractCharClass_LazyCharClass, fld_posValue), (int16_t) offsetof(cls_jur_AbstractCharClass_LazyCharClass, fld_negValue)
};
void sysinitclass_jur_AbstractCharClass_LazyCharClass() {
}
