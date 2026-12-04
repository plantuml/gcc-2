#include "SequenceSet@dIntHash.h"
#include "../../lang/Object.h"
#include "../../../../arrays/primitives/int.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../../../../strings.h"

void meth_jur_SequenceSet_IntHash__init_(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(0));
    while (1) {
        teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet_IntHash, fld_mask);
        if ((teavm_local_1 < teavm_local_2)) {
            goto teavm_label_1;
        }
        TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet_IntHash, fld_mask) = (((int32_t) ((uint32_t) teavm_local_2 << 1)) | INT32_C(1));
    }
teavm_label_1:;
    teavm_local_3 = (((int32_t) ((uint32_t) teavm_local_2 << 1)) | INT32_C(1));
    TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet_IntHash, fld_mask) = teavm_local_3;
    teavm_local_3 = (teavm_local_3 + INT32_C(1));
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3975, meth_otr_Allocator_allocateArray(&Arr_I_Cls, teavm_local_3));
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet_IntHash, fld_table) = teavm_local_4;
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3976, meth_otr_Allocator_allocateArray(&Arr_I_Cls, teavm_local_3));
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet_IntHash, fld_values) = teavm_local_4;
    TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet_IntHash, fld_size) = teavm_local_1;
    TEAVM_RELEASE_STACK;
}
void meth_jur_SequenceSet_IntHash_put(void* teavm_this_, int32_t teavm_local_1, int32_t teavm_local_2) {
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    int32_t teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_3 = INT32_C(0);
    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet_IntHash, fld_mask);
    teavm_local_5 = (teavm_local_1 & teavm_local_4);
    while (1) {
        teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet_IntHash, fld_table);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(3977, teavm_nullCheck(teavm_local_6));
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(3978, teavm_checkBounds(teavm_local_5, teavm_local_6));
        if ((!TEAVM_ARRAY_AT(teavm_local_6, int32_t, teavm_local_5))) {
            goto teavm_label_2;
        }
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(3979, teavm_checkUpperBound(teavm_local_5, teavm_local_6));
        if ((TEAVM_ARRAY_AT(teavm_local_6, int32_t, teavm_local_5) == teavm_local_1)) {
            goto teavm_label_1;
        }
        teavm_local_3 = ((teavm_local_3 + INT32_C(1)) & teavm_local_4);
        teavm_local_5 = ((teavm_local_5 + teavm_local_3) & teavm_local_4);
    }
teavm_label_2:;
teavm_label_1:;
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(3980, teavm_checkUpperBound(teavm_local_5, teavm_local_6));
    TEAVM_ARRAY_AT(teavm_local_6, int32_t, teavm_local_7) = teavm_local_1;
    teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet_IntHash, fld_values);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(3981, teavm_nullCheck(teavm_local_6));
    TEAVM_ARRAY_AT(teavm_local_6, int32_t, TEAVM_WITH_CALL_SITE_ID(3982, teavm_checkUpperBound(teavm_local_7, teavm_local_6))) = teavm_local_2;
    TEAVM_RELEASE_STACK;
}
int32_t supertypeof_jur_SequenceSet_IntHash(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 561 || tag >= 563) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_SequenceSet_IntHash_Cls[3];
alignas(8) jur_SequenceSet_IntHash_VT jur_SequenceSet_IntHash_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_SequenceSet_IntHash), 8),
        .flags = 0,
        .tag = 561,
        .modifiers = 0,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jur_SequenceSet_IntHash,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = teavm_classLayouts_jur_SequenceSet_IntHash_Cls,
        .enumValues = NULL
    },
    .virt_toString = &meth_jl_Object_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode
};
static int16_t teavm_classLayouts_jur_SequenceSet_IntHash_Cls[3] = {
INT16_C(2), (int16_t) offsetof(cls_jur_SequenceSet_IntHash, fld_table), (int16_t) offsetof(cls_jur_SequenceSet_IntHash, fld_values)
};
void sysinitclass_jur_SequenceSet_IntHash() {
}
