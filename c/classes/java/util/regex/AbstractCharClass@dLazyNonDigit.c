#include "AbstractCharClass@dLazyNonDigit.h"
#include "AbstractCharClass@dLazyDigit.h"
#include "CharClass.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../BitSet.h"
#include "../../../../arrays/primitives/int.h"
#include "AbstractCharClass.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

void meth_jur_AbstractCharClass_LazyNonDigit__init_(void* teavm_this_) {
    return;
}
void* meth_jur_AbstractCharClass_LazyNonDigit_computeValue(void* teavm_this_) {
    void* teavm_local_1;
    void* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4186, meth_otr_Allocator_allocate(&jur_CharClass_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4187, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4188, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data) = teavm_local_3;
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_2;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4189, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4190, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(2)));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data) = teavm_local_3;
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jur_CharClass, fld_bits) = teavm_local_2;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4191, meth_jur_CharClass_add_0(teavm_local_1, INT32_C(48), INT32_C(57)));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4192, teavm_nullCheck(teavm_local_1));
    teavm_local_4 = TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_alt);
    if ((teavm_local_4 ^ INT32_C(1))) {
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_alt) = ((!teavm_local_4) ? INT32_C(1) : INT32_C(0));
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_altSurrogates) = ((!TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_altSurrogates)) ? INT32_C(1) : INT32_C(0));
    }
    TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints) = INT32_C(1);
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t supertypeof_jur_AbstractCharClass_LazyNonDigit(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 477 || tag >= 479) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_AbstractCharClass_LazyNonDigit_VT jur_AbstractCharClass_LazyNonDigit_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_AbstractCharClass_LazyNonDigit), 8),
                .flags = 0,
                .tag = 477,
                .modifiers = 0,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_jur_AbstractCharClass_LazyNonDigit,
                .superclass = (TeaVM_Class*) &jur_AbstractCharClass_LazyDigit_Cls,
                .layout = NULL,
                .enumValues = NULL
            },
            .virt_toString = &meth_jl_Object_toString,
            .virt_equals = &meth_jl_Object_equals,
            .virt_clone = &meth_jl_Object_clone,
            .virt_hashCode = &meth_jl_Object_hashCode,
            .virt_computeValue = &meth_jur_AbstractCharClass_LazyNonDigit_computeValue
        }
    }
};
void sysinitclass_jur_AbstractCharClass_LazyNonDigit() {
}
