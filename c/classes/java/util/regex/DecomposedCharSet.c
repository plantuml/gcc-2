#include "DecomposedCharSet.h"
#include "JointSet.h"
#include "AbstractSet.h"
#include "../../lang/StringBuilder.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../../../../arrays/primitives/char.h"
#include "../../lang/AbstractStringBuilder.h"
#include "../../lang/Character.h"
#include "../../lang/String.h"
#include "../../lang/System.h"
#include "../../lang/IndexOutOfBoundsException.h"
#include "../../../../arrayclass.h"
#include "../../lang/Throwable.h"
#include "../../../org/teavm/runtime/ExceptionHandling.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

void* meth_jur_DecomposedCharSet_getNext(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next);
}
void meth_jur_DecomposedCharSet_setNext(void* teavm_this_, void* teavm_local_1) {
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_next) = teavm_local_1;
}
void* meth_jur_DecomposedCharSet_getDecomposedChar(void* teavm_this_) {
    void* teavm_local_1;
    TeaVM_Array* teavm_local_2;
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    TeaVM_Array* teavm_local_5;
    void* teavm_local_6;
    int32_t teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(3));
    if ((TEAVM_FIELD(teavm_this_, cls_jur_DecomposedCharSet, fld_decomposedCharUTF16) == NULL)) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3922, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3923, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_2;
        teavm_local_3 = INT32_C(0);
        while (1) {
            if (!(teavm_local_3 < TEAVM_FIELD(teavm_this_, cls_jur_DecomposedCharSet, fld_decomposedCharLength))) break;
            teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_DecomposedCharSet, fld_decomposedChar);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3924, teavm_nullCheck(teavm_local_2));
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3925, teavm_checkBounds(teavm_local_3, teavm_local_2));
            teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_2, int32_t, teavm_local_4);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3926, meth_jl_Character_toChars(teavm_local_3));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(3927, teavm_nullCheck(teavm_local_2));
            TEAVM_WITH_CALL_SITE_ID(3928, TEAVM_METHOD(teavm_local_1, jl_AbstractStringBuilder_VT, virt_append_5)(teavm_local_1, teavm_local_5, INT32_C(0), TEAVM_ARRAY_LENGTH(teavm_local_5)));
            teavm_local_3 = (teavm_local_4 + INT32_C(1));
        }
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(3929, meth_otr_Allocator_allocate(&jl_String_Cls));
        teavm_local_2 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_buffer);
        teavm_local_7 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3930, teavm_nullCheck(teavm_local_2));
        teavm_local_4 = TEAVM_ARRAY_LENGTH(teavm_local_2);
        if ((teavm_local_7 < INT32_C(0))) {
            goto teavm_label_1;
        }
        if ((teavm_local_7 > (teavm_local_4 - INT32_C(0)))) {
            goto teavm_label_1;
        }
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(3931, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_7));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_5);
        TEAVM_WITH_CALL_SITE_ID(3932, meth_jl_System_fastArraycopy(teavm_local_2, INT32_C(0), teavm_local_5, INT32_C(0), teavm_local_7));
        teavm_gc_writeBarrier(teavm_local_6);
        TEAVM_FIELD(teavm_local_6, TeaVM_String, characters) = teavm_local_5;
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_jur_DecomposedCharSet, fld_decomposedCharUTF16) = teavm_local_6;
    }
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_DecomposedCharSet, fld_decomposedCharUTF16);
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
teavm_label_1:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3933, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3934, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
    TEAVM_WITH_CALL_SITE_ID(3935, meth_jl_Throwable_initNativeException(teavm_local_1));
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    TEAVM_WITH_CALL_SITE_ID(3936, meth_jl_Throwable_fillInStackTrace(teavm_local_1));
    TEAVM_WITH_CALL_SITE_ID(3937, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
int32_t meth_jur_DecomposedCharSet_first(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    int32_t teavm_local_3;
    TEAVM_ALLOC_STACK(INT32_C(2));
    if (teavm_instanceof(teavm_local_1, &jur_DecomposedCharSet_Cls, &supertypeof_jur_DecomposedCharSet)) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3938, teavm_checkcast(teavm_local_1, &jur_DecomposedCharSet_Cls, &supertypeof_jur_DecomposedCharSet));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3939, meth_jur_DecomposedCharSet_getDecomposedChar(TEAVM_WITH_CALL_SITE_ID(3940, teavm_nullCheck(teavm_local_1))));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3941, meth_jur_DecomposedCharSet_getDecomposedChar(teavm_this_));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        if ((!TEAVM_WITH_CALL_SITE_ID(3942, meth_jl_String_equals(TEAVM_WITH_CALL_SITE_ID(3943, teavm_nullCheck(teavm_local_1)), teavm_local_2)))) {
            teavm_local_3 = INT32_C(0);
            goto teavm_label_1;
        }
    }
    teavm_local_3 = INT32_C(1);
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_3;
}
int32_t supertypeof_jur_DecomposedCharSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 267 || tag >= 273) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_DecomposedCharSet_Cls[3];
alignas(8) jur_DecomposedCharSet_VT jur_DecomposedCharSet_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_DecomposedCharSet), 8),
                .flags = 0,
                .tag = 267,
                .modifiers = 0,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_jur_DecomposedCharSet,
                .superclass = (TeaVM_Class*) &jur_JointSet_Cls,
                .layout = teavm_classLayouts_jur_DecomposedCharSet_Cls,
                .enumValues = NULL
            },
            .virt_equals = &meth_jl_Object_equals,
            .virt_clone = &meth_jl_Object_clone,
            .virt_hashCode = &meth_jl_Object_hashCode,
            .virt_processSecondPass = &meth_jur_JointSet_processSecondPass,
            .virt_getNext = &meth_jur_DecomposedCharSet_getNext,
            .virt_setNext = &meth_jur_DecomposedCharSet_setNext,
            .virt_getType = &meth_jur_AbstractSet_getType,
            .virt_first = &meth_jur_DecomposedCharSet_first,
            .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
        }
    }
};
static int16_t teavm_classLayouts_jur_DecomposedCharSet_Cls[3] = {
INT16_C(2), (int16_t) offsetof(cls_jur_DecomposedCharSet, fld_decomposedCharUTF16), (int16_t) offsetof(cls_jur_DecomposedCharSet, fld_decomposedChar)
};
void sysinitclass_jur_DecomposedCharSet() {
}
