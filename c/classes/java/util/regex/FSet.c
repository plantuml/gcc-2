#include "FSet.h"
#include "AbstractSet.h"
#include "FSet@dPossessiveFSet.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../../lang/AbstractStringBuilder.h"
#include "../../../../arrays/primitives/char.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

void* sfld_jur_FSet_posFSet;
int32_t meth_jur_FSet_getGroupIndex(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_jur_FSet, fld_groupIndex);
}
void meth_jur_FSet__clinit_() {
    void* teavm_local_1;
    int32_t teavm_local_2;
    void* teavm_local_3;
    TeaVM_Array* teavm_local_4;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1963, meth_otr_Allocator_allocate(&jur_FSet_PossessiveFSet_Cls));
    teavm_local_2 = sfld_jur_AbstractSet_counter;
    sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1964, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1965, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_4;
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1966, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1967, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1968, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_index) = teavm_local_3;
    sfld_jur_FSet_posFSet = teavm_local_1;
    TEAVM_RELEASE_STACK;
}
void initclass_jur_FSet() {
    TeaVM_Class* cls = (TeaVM_Class*) &jur_FSet_Cls;
    if (!(cls->flags & INT32_C(1))) {
        cls->flags |= INT32_C(1);
        meth_jur_FSet__clinit_();
    }
}
int32_t supertypeof_jur_FSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 194 || tag >= 206) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_FSet_VT jur_FSet_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_FSet), 8),
        .flags = 0,
        .tag = 194,
        .modifiers = 0,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jur_FSet,
        .superclass = (TeaVM_Class*) &jur_AbstractSet_Cls,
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
    .virt_first = &meth_jur_AbstractSet_first,
    .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
};
static void** teavm_gc_localStaticRoots_jur_FSet_Cls[1] = {
(void**) &sfld_jur_FSet_posFSet
};
void sysinitclass_jur_FSet() {
sfld_jur_FSet_posFSet = NULL;
teavm_registerStaticGcRoots(teavm_gc_localStaticRoots_jur_FSet_Cls, 1);
}
