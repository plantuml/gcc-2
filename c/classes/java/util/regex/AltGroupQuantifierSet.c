#include "AltGroupQuantifierSet.h"
#include "GroupQuantifierSet.h"
#include "AbstractSet.h"
#include "QuantifierSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

void meth_jur_AltGroupQuantifierSet_setNext(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next) = teavm_local_1;
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_QuantifierSet, fld_innerSet);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    TEAVM_WITH_CALL_SITE_ID(3944, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(3945, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractSet_VT, virt_setNext)(teavm_tmp_ptr_0, teavm_local_1)));
    TEAVM_RELEASE_STACK;
}
int32_t supertypeof_jur_AltGroupQuantifierSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 306 || tag >= 312) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_AltGroupQuantifierSet_VT jur_AltGroupQuantifierSet_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_AltGroupQuantifierSet), 8),
                .flags = 0,
                .tag = 306,
                .modifiers = 0,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_jur_AltGroupQuantifierSet,
                .superclass = (TeaVM_Class*) &jur_GroupQuantifierSet_Cls,
                .layout = NULL,
                .enumValues = NULL
            },
            .virt_equals = &meth_jl_Object_equals,
            .virt_clone = &meth_jl_Object_clone,
            .virt_hashCode = &meth_jl_Object_hashCode,
            .virt_processSecondPass = &meth_jur_QuantifierSet_processSecondPass,
            .virt_getNext = &meth_jur_AbstractSet_getNext,
            .virt_setNext = &meth_jur_AltGroupQuantifierSet_setNext,
            .virt_getType = &meth_jur_AbstractSet_getType,
            .virt_first = &meth_jur_QuantifierSet_first,
            .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
        }
    }
};
void sysinitclass_jur_AltGroupQuantifierSet() {
}
