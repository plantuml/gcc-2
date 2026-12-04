#include "AbstractCharClass@dLazyJavaSpaceChar.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaSpaceChar@d1.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../BitSet.h"
#include "../../../../arrays/primitives/int.h"
#include "AbstractCharClass.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

void meth_jur_AbstractCharClass_LazyJavaSpaceChar__init_(void* teavm_this_) {
    return;
}
void* meth_jur_AbstractCharClass_LazyJavaSpaceChar_computeValue(void* teavm_this_) {
    void* teavm_local_1;
    void* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4140, meth_otr_Allocator_allocate(&jur_AbstractCharClass_LazyJavaSpaceChar_1_Cls));
    TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass_LazyJavaSpaceChar_1, fld_this_0) = teavm_this_;
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4141, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4142, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data) = teavm_local_3;
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_2;
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t supertypeof_jur_AbstractCharClass_LazyJavaSpaceChar(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 526 || tag >= 528) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_AbstractCharClass_LazyJavaSpaceChar_VT jur_AbstractCharClass_LazyJavaSpaceChar_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_AbstractCharClass_LazyJavaSpaceChar), 8),
            .flags = 0,
            .tag = 526,
            .modifiers = 0,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_AbstractCharClass_LazyJavaSpaceChar,
            .superclass = (TeaVM_Class*) &jur_AbstractCharClass_LazyCharClass_Cls,
            .layout = NULL,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_Object_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode,
        .virt_computeValue = &meth_jur_AbstractCharClass_LazyJavaSpaceChar_computeValue
    }
};
void sysinitclass_jur_AbstractCharClass_LazyJavaSpaceChar() {
}
