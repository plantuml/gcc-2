#include "AbstractCharClass@dLazyCategoryScope.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "UnicodeCategoryScope.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../BitSet.h"
#include "../../../../arrays/primitives/int.h"
#include "AbstractCharClass.h"
#include "UnicodeCategory.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

void meth_jur_AbstractCharClass_LazyCategoryScope__init_(void* teavm_this_, int32_t teavm_local_1, int32_t teavm_local_2) {
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass_LazyCategoryScope, fld_mayContainSupplCodepoints) = teavm_local_2;
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass_LazyCategoryScope, fld_category) = teavm_local_1;
}
void meth_jur_AbstractCharClass_LazyCategoryScope__init__0(void* teavm_this_, int32_t teavm_local_1, int32_t teavm_local_2, int32_t teavm_local_3) {
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass_LazyCategoryScope, fld_containsAllSurrogates) = teavm_local_3;
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass_LazyCategoryScope, fld_mayContainSupplCodepoints) = teavm_local_2;
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass_LazyCategoryScope, fld_category) = teavm_local_1;
}
void* meth_jur_AbstractCharClass_LazyCategoryScope_computeValue(void* teavm_this_) {
    void* teavm_local_1;
    int32_t teavm_local_2;
    void* teavm_local_3;
    TeaVM_Array* teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4211, meth_otr_Allocator_allocate(&jur_UnicodeCategoryScope_Cls));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass_LazyCategoryScope, fld_category);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4212, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4213, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_ju_BitSet, fld_data) = teavm_local_4;
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_3;
    TEAVM_FIELD(teavm_local_1, cls_jur_UnicodeCategory, fld_category) = teavm_local_2;
    if (TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass_LazyCategoryScope, fld_containsAllSurrogates)) {
        TEAVM_WITH_CALL_SITE_ID(4214, meth_ju_BitSet_set_0(teavm_local_3, INT32_C(0), INT32_C(2048)));
    }
    TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints) = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass_LazyCategoryScope, fld_mayContainSupplCodepoints);
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t supertypeof_jur_AbstractCharClass_LazyCategoryScope(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 544 || tag >= 546) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_AbstractCharClass_LazyCategoryScope_VT jur_AbstractCharClass_LazyCategoryScope_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_AbstractCharClass_LazyCategoryScope), 8),
            .flags = 0,
            .tag = 544,
            .modifiers = 0,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_AbstractCharClass_LazyCategoryScope,
            .superclass = (TeaVM_Class*) &jur_AbstractCharClass_LazyCharClass_Cls,
            .layout = NULL,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_Object_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode,
        .virt_computeValue = &meth_jur_AbstractCharClass_LazyCategoryScope_computeValue
    }
};
void sysinitclass_jur_AbstractCharClass_LazyCategoryScope() {
}
