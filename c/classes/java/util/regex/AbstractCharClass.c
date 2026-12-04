#include "AbstractCharClass.h"
#include "SpecialToken.h"
#include "../BitSet.h"
#include "AbstractCharClass@dSurrogatesCharClass.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../../../../arrays/primitives/int.h"
#include "AbstractCharClass@dWithoutSurrogatesCharClass.h"
#include "AbstractCharClass@dPredefinedCharacterClasses.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

void* sfld_jur_AbstractCharClass_charClasses;
void* meth_jur_AbstractCharClass_getBits(void* teavm_this_) {
    return NULL;
}
void* meth_jur_AbstractCharClass_getLowHighSurrogates(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
}
int32_t meth_jur_AbstractCharClass_hasLowHighSurrogates(void* teavm_this_) {
    void* teavm_local_1;
    int32_t teavm_local_2;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((!TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_altSurrogates))) {
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2889, meth_ju_BitSet_nextSetBit(TEAVM_WITH_CALL_SITE_ID(2890, teavm_nullCheck(teavm_local_1)), INT32_C(0)));
        teavm_local_2 = (((teavm_local_2 >= INT32_C(0)) && (teavm_local_2 < INT32_C(2048))) ? INT32_C(1) : INT32_C(0));
    } else {
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_2 = ((TEAVM_WITH_CALL_SITE_ID(2891, meth_ju_BitSet_nextClearBit(TEAVM_WITH_CALL_SITE_ID(2892, teavm_nullCheck(teavm_local_1)), INT32_C(0))) < INT32_C(2048)) ? INT32_C(1) : INT32_C(0));
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
int32_t meth_jur_AbstractCharClass_mayContainSupplCodepoints(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints);
}
void* meth_jur_AbstractCharClass_getInstance(void* teavm_this_) {
    return teavm_this_;
}
void* meth_jur_AbstractCharClass_getSurrogates(void* teavm_this_) {
    void* teavm_local_1;
    void* teavm_local_2;
    void* teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    TEAVM_ALLOC_STACK(INT32_C(3));
    if ((TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_charClassWithSurrogates) == NULL)) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2893, meth_otr_Allocator_allocate(&jur_AbstractCharClass_SurrogatesCharClass_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2894, TEAVM_METHOD(teavm_this_, jur_AbstractCharClass_VT, virt_getLowHighSurrogates)(teavm_this_));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2895, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2896, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_ju_BitSet, fld_data) = teavm_local_4;
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_3;
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass_SurrogatesCharClass, fld_surrogates) = teavm_local_2;
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_charClassWithSurrogates) = teavm_local_1;
        teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_altSurrogates);
        teavm_local_6 = TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_alt);
        if ((teavm_local_6 ^ teavm_local_5)) {
            TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_alt) = ((!teavm_local_6) ? INT32_C(1) : INT32_C(0));
            TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_altSurrogates) = ((!TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_altSurrogates)) ? INT32_C(1) : INT32_C(0));
        }
        if (teavm_local_5) {
            TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints) = INT32_C(1);
        }
    }
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_charClassWithSurrogates);
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
void* meth_jur_AbstractCharClass_getWithoutSurrogates(void* teavm_this_) {
    void* teavm_local_1;
    void* teavm_local_2;
    void* teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    TEAVM_ALLOC_STACK(INT32_C(3));
    if ((TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_charClassWithoutSurrogates) == NULL)) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2897, meth_otr_Allocator_allocate(&jur_AbstractCharClass_WithoutSurrogatesCharClass_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2898, TEAVM_METHOD(teavm_this_, jur_AbstractCharClass_VT, virt_getLowHighSurrogates)(teavm_this_));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2899, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2900, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_ju_BitSet, fld_data) = teavm_local_4;
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_3;
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass_WithoutSurrogatesCharClass, fld_surrogates) = teavm_local_2;
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass_WithoutSurrogatesCharClass, fld_base) = teavm_this_;
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_charClassWithoutSurrogates) = teavm_local_1;
        teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt);
        teavm_local_6 = TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_alt);
        if ((teavm_local_6 ^ teavm_local_5)) {
            TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_alt) = ((!teavm_local_6) ? INT32_C(1) : INT32_C(0));
            TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_altSurrogates) = ((!TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_altSurrogates)) ? INT32_C(1) : INT32_C(0));
        }
        if (teavm_local_5) {
            TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints) = INT32_C(1);
        }
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints) = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints);
    }
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_charClassWithoutSurrogates);
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t meth_jur_AbstractCharClass_hasUCI(void* teavm_this_) {
    return INT32_C(0);
}
void* meth_jur_AbstractCharClass_setNegative(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt);
    if ((teavm_local_2 ^ teavm_local_1)) {
        TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt) = ((!teavm_local_2) ? INT32_C(1) : INT32_C(0));
        TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_altSurrogates) = ((!TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_altSurrogates)) ? INT32_C(1) : INT32_C(0));
    }
    if (teavm_local_1) {
        TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints) = INT32_C(1);
    }
    return teavm_this_;
}
int32_t meth_jur_AbstractCharClass_isNegative(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt);
}
void* meth_jur_AbstractCharClass_getPredefinedClass(void* teavm_local_1, int32_t teavm_local_2) {
    void* teavm_local_3;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_3 = sfld_jur_AbstractCharClass_charClasses;
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2901, meth_jur_AbstractCharClass_PredefinedCharacterClasses_getObject(TEAVM_WITH_CALL_SITE_ID(2902, teavm_nullCheck(teavm_local_3)), teavm_local_1));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2903, meth_jur_AbstractCharClass_LazyCharClass_getValue(TEAVM_WITH_CALL_SITE_ID(2904, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2905, teavm_checkcast(teavm_local_1, &jur_AbstractCharClass_LazyCharClass_Cls, &supertypeof_jur_AbstractCharClass_LazyCharClass)))), teavm_local_2));
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
void meth_jur_AbstractCharClass__clinit_() {
    TEAVM_ALLOC_STACK(INT32_C(0));
    sfld_jur_AbstractCharClass_charClasses = TEAVM_WITH_CALL_SITE_ID(2906, meth_otr_Allocator_allocate(&jur_AbstractCharClass_PredefinedCharacterClasses_Cls));
    TEAVM_RELEASE_STACK;
}
int32_t supertypeof_jur_AbstractCharClass(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 384 || tag >= 464) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_AbstractCharClass_Cls[4];
alignas(8) jur_AbstractCharClass_VT jur_AbstractCharClass_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_AbstractCharClass), 8),
        .flags = 0,
        .tag = 384,
        .modifiers = 1024,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jur_AbstractCharClass,
        .superclass = (TeaVM_Class*) &jur_SpecialToken_Cls,
        .layout = teavm_classLayouts_jur_AbstractCharClass_Cls,
        .enumValues = NULL
    },
    .virt_toString = &meth_jl_Object_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode,
    .virt_hasUCI = &meth_jur_AbstractCharClass_hasUCI,
    .virt_getInstance = &meth_jur_AbstractCharClass_getInstance,
    .virt_getLowHighSurrogates = &meth_jur_AbstractCharClass_getLowHighSurrogates,
    .virt_getBits = &meth_jur_AbstractCharClass_getBits
};
static void** teavm_gc_localStaticRoots_jur_AbstractCharClass_Cls[1] = {
(void**) &sfld_jur_AbstractCharClass_charClasses
};
static int16_t teavm_classLayouts_jur_AbstractCharClass_Cls[4] = {
INT16_C(3), (int16_t) offsetof(cls_jur_AbstractCharClass, fld_lowHighSurrogates), (int16_t) offsetof(cls_jur_AbstractCharClass, fld_charClassWithoutSurrogates), (int16_t) offsetof(cls_jur_AbstractCharClass, fld_charClassWithSurrogates)
};
void sysinitclass_jur_AbstractCharClass() {
sfld_jur_AbstractCharClass_charClasses = NULL;
teavm_registerStaticGcRoots(teavm_gc_localStaticRoots_jur_AbstractCharClass_Cls, 1);
}
