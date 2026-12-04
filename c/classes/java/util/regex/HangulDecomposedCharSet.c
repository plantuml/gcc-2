#include "HangulDecomposedCharSet.h"
#include "JointSet.h"
#include "AbstractSet.h"
#include "../../lang/String.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../../../../arrays/primitives/char.h"
#include "../../lang/System.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

void* meth_jur_HangulDecomposedCharSet_getNext(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next);
}
void meth_jur_HangulDecomposedCharSet_setNext(void* teavm_this_, void* teavm_local_1) {
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next) = teavm_local_1;
}
int32_t meth_jur_HangulDecomposedCharSet_first(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    TeaVM_Array* teavm_local_5;
    void* teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    TEAVM_ALLOC_STACK(INT32_C(4));
    if (teavm_instanceof(teavm_local_1, &jur_HangulDecomposedCharSet_Cls, &supertypeof_jur_HangulDecomposedCharSet)) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        TEAVM_GC_ROOT_RELEASE(INT32_C(3));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3910, teavm_checkcast(teavm_local_1, &jur_HangulDecomposedCharSet_Cls, &supertypeof_jur_HangulDecomposedCharSet));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3911, teavm_nullCheck(teavm_local_1));
        if ((TEAVM_FIELD(teavm_local_1, cls_jur_HangulDecomposedCharSet, fld_decomposedCharUTF16) == NULL)) {
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3912, meth_otr_Allocator_allocate(&jl_String_Cls));
            teavm_local_3 = TEAVM_FIELD(teavm_local_1, cls_jur_HangulDecomposedCharSet, fld_decomposedChar);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3913, teavm_nullCheck(teavm_local_3));
            teavm_local_4 = TEAVM_ARRAY_LENGTH(teavm_local_3);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(3914, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_4));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_5);
            TEAVM_WITH_CALL_SITE_ID(3915, meth_jl_System_fastArraycopy(teavm_local_3, INT32_C(0), teavm_local_5, INT32_C(0), teavm_local_4));
            teavm_gc_writeBarrier(teavm_local_2);
            TEAVM_FIELD(teavm_local_2, TeaVM_String, characters) = teavm_local_5;
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jur_HangulDecomposedCharSet, fld_decomposedCharUTF16) = teavm_local_2;
        }
        teavm_local_6 = TEAVM_FIELD(teavm_local_1, cls_jur_HangulDecomposedCharSet, fld_decomposedCharUTF16);
        if ((TEAVM_FIELD(teavm_this_, cls_jur_HangulDecomposedCharSet, fld_decomposedCharUTF16) == NULL)) {
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3916, meth_otr_Allocator_allocate(&jl_String_Cls));
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_HangulDecomposedCharSet, fld_decomposedChar);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(3917, teavm_nullCheck(teavm_local_3));
            teavm_local_7 = TEAVM_ARRAY_LENGTH(teavm_local_5);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3918, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_7));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            TEAVM_WITH_CALL_SITE_ID(3919, meth_jl_System_fastArraycopy(teavm_local_5, INT32_C(0), teavm_local_3, INT32_C(0), teavm_local_7));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, TeaVM_String, characters) = teavm_local_3;
            teavm_gc_writeBarrier(teavm_this_);
            TEAVM_FIELD(teavm_this_, cls_jur_HangulDecomposedCharSet, fld_decomposedCharUTF16) = teavm_local_1;
        }
        teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_HangulDecomposedCharSet, fld_decomposedCharUTF16);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        if ((!TEAVM_WITH_CALL_SITE_ID(3920, meth_jl_String_equals(TEAVM_WITH_CALL_SITE_ID(3921, teavm_nullCheck(teavm_local_6)), teavm_local_2)))) {
            teavm_local_8 = INT32_C(0);
            goto teavm_label_1;
        }
    }
    teavm_local_8 = INT32_C(1);
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_8;
}
int32_t supertypeof_jur_HangulDecomposedCharSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 265 || tag >= 267) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_HangulDecomposedCharSet_Cls[3];
alignas(8) jur_HangulDecomposedCharSet_VT jur_HangulDecomposedCharSet_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_HangulDecomposedCharSet), 8),
                .flags = 0,
                .tag = 265,
                .modifiers = 0,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_jur_HangulDecomposedCharSet,
                .superclass = (TeaVM_Class*) &jur_JointSet_Cls,
                .layout = teavm_classLayouts_jur_HangulDecomposedCharSet_Cls,
                .enumValues = NULL
            },
            .virt_equals = &meth_jl_Object_equals,
            .virt_clone = &meth_jl_Object_clone,
            .virt_hashCode = &meth_jl_Object_hashCode,
            .virt_processSecondPass = &meth_jur_JointSet_processSecondPass,
            .virt_getNext = &meth_jur_HangulDecomposedCharSet_getNext,
            .virt_setNext = &meth_jur_HangulDecomposedCharSet_setNext,
            .virt_getType = &meth_jur_AbstractSet_getType,
            .virt_first = &meth_jur_HangulDecomposedCharSet_first,
            .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
        }
    }
};
static int16_t teavm_classLayouts_jur_HangulDecomposedCharSet_Cls[3] = {
INT16_C(2), (int16_t) offsetof(cls_jur_HangulDecomposedCharSet, fld_decomposedChar), (int16_t) offsetof(cls_jur_HangulDecomposedCharSet, fld_decomposedCharUTF16)
};
void sysinitclass_jur_HangulDecomposedCharSet() {
}
