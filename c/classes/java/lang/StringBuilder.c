#include "StringBuilder.h"
#include "AbstractStringBuilder.h"
#include "../../../arrays/primitives/char.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../../../strings.h"
#include "Object.h"

void meth_jl_StringBuilder__init_(void* teavm_this_) {
    TeaVM_Array* teavm_local_1;
    TEAVM_ALLOC_STACK(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(641, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_1;
    TEAVM_RELEASE_STACK;
}
void* meth_jl_StringBuilder_append(void* teavm_this_, void* teavm_local_1) {
    int32_t teavm_local_2;
    void* teavm_local_3;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_length);
    teavm_local_3 = teavm_this_;
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(642, teavm_nullCheck(teavm_local_3));
    if ((teavm_local_1 != NULL)) {
        teavm_local_1 = teavm_local_1;
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(643, teavm_nullCheck(teavm_local_1));
    } else {
        teavm_local_1 = TEAVM_GET_STRING(0);
    }
    teavm_local_3 = teavm_local_3;
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
    TEAVM_WITH_CALL_SITE_ID(644, meth_jl_AbstractStringBuilder_insert(TEAVM_WITH_CALL_SITE_ID(645, teavm_nullCheck(teavm_local_3)), teavm_local_2, teavm_local_1));
    TEAVM_RELEASE_STACK;
    return teavm_this_;
}
void* meth_jl_StringBuilder_delete(void* teavm_this_, int32_t teavm_local_1, int32_t teavm_local_2) {
    TEAVM_ALLOC_STACK(INT32_C(0));
    TEAVM_WITH_CALL_SITE_ID(646, meth_jl_AbstractStringBuilder_delete(teavm_this_, teavm_local_1, teavm_local_2));
    TEAVM_RELEASE_STACK;
    return teavm_this_;
}
void* meth_jl_StringBuilder_insert(void* teavm_this_, int32_t teavm_local_1, TeaVM_Array* teavm_local_2, int32_t teavm_local_3, int32_t teavm_local_4) {
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    int32_t teavm_local_7;
    TeaVM_Array* teavm_local_8;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_5 = (teavm_local_1 + teavm_local_4);
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_WITH_CALL_SITE_ID(647, meth_jl_AbstractStringBuilder_insertSpace(teavm_this_, teavm_local_1, teavm_local_5));
    teavm_local_5 = (teavm_local_4 + teavm_local_3);
    while (1) {
        if (!(teavm_local_3 < teavm_local_5)) break;
        teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer);
        teavm_local_4 = (teavm_local_1 + INT32_C(1));
        teavm_local_7 = (teavm_local_3 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(648, teavm_nullCheck(teavm_local_2));
        teavm_local_8 = teavm_local_2;
        teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_8, char16_t, TEAVM_WITH_CALL_SITE_ID(649, teavm_checkBounds(teavm_local_3, teavm_local_8)));
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(650, teavm_nullCheck(teavm_local_6));
        TEAVM_ARRAY_AT(teavm_local_8, char16_t, TEAVM_WITH_CALL_SITE_ID(651, teavm_checkBounds(teavm_local_1, teavm_local_8))) = teavm_local_3;
        teavm_local_1 = teavm_local_4;
        teavm_local_3 = teavm_local_7;
    }
    TEAVM_RELEASE_STACK;
    return teavm_this_;
}
void* meth_jl_StringBuilder_append_0(void* teavm_this_, TeaVM_Array* teavm_local_1, int32_t teavm_local_2, int32_t teavm_local_3) {
    int32_t teavm_local_4;
    void* teavm_local_5;
    int32_t teavm_local_6;
    TeaVM_Array* teavm_local_7;
    int32_t teavm_local_8;
    TeaVM_Array* teavm_local_9;
    TEAVM_ALLOC_STACK(INT32_C(3));
    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_length);
    teavm_local_5 = teavm_this_;
    teavm_local_6 = (teavm_local_4 + teavm_local_3);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_WITH_CALL_SITE_ID(652, meth_jl_AbstractStringBuilder_insertSpace(teavm_local_5, teavm_local_4, teavm_local_6));
    teavm_local_6 = (teavm_local_3 + teavm_local_2);
    while (1) {
        if (!(teavm_local_2 < teavm_local_6)) break;
        teavm_local_7 = TEAVM_FIELD(teavm_local_5, cls_jl_AbstractStringBuilder, fld_buffer);
        teavm_local_3 = (teavm_local_4 + INT32_C(1));
        teavm_local_8 = (teavm_local_2 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(653, teavm_nullCheck(teavm_local_1));
        teavm_local_9 = teavm_local_1;
        teavm_local_2 = TEAVM_ARRAY_AT(teavm_local_9, char16_t, TEAVM_WITH_CALL_SITE_ID(654, teavm_checkBounds(teavm_local_2, teavm_local_9)));
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(655, teavm_nullCheck(teavm_local_7));
        TEAVM_ARRAY_AT(teavm_local_7, char16_t, TEAVM_WITH_CALL_SITE_ID(656, teavm_checkBounds(teavm_local_4, teavm_local_7))) = teavm_local_2;
        teavm_local_4 = teavm_local_3;
        teavm_local_2 = teavm_local_8;
    }
    TEAVM_RELEASE_STACK;
    return teavm_this_;
}
int32_t meth_jl_StringBuilder_length(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_length);
}
void* meth_jl_StringBuilder_toString(void* teavm_this_) {
    void* teavm_local_1;
    TEAVM_ALLOC_STACK(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(657, meth_jl_AbstractStringBuilder_toString(teavm_this_));
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
void meth_jl_StringBuilder_ensureCapacity(void* teavm_this_, int32_t teavm_local_1) {
    TEAVM_ALLOC_STACK(INT32_C(0));
    TEAVM_WITH_CALL_SITE_ID(658, meth_jl_AbstractStringBuilder_ensureCapacity(teavm_this_, teavm_local_1));
    TEAVM_RELEASE_STACK;
}
void* meth_jl_StringBuilder_insert_0(void* teavm_this_, int32_t teavm_local_1, int32_t teavm_local_2) {
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_3 = (teavm_local_1 + INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_WITH_CALL_SITE_ID(659, meth_jl_AbstractStringBuilder_insertSpace(teavm_this_, teavm_local_1, teavm_local_3));
    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(660, teavm_nullCheck(teavm_local_4));
    TEAVM_ARRAY_AT(teavm_local_4, char16_t, TEAVM_WITH_CALL_SITE_ID(661, teavm_checkBounds(teavm_local_1, teavm_local_4))) = teavm_local_2;
    TEAVM_RELEASE_STACK;
    return teavm_this_;
}
int32_t supertypeof_jl_StringBuilder(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 152 || tag >= 154) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jl_StringBuilder_VT jl_StringBuilder_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jl_StringBuilder), 8),
            .flags = 0,
            .tag = 152,
            .modifiers = 1,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jl_StringBuilder,
            .superclass = (TeaVM_Class*) &jl_AbstractStringBuilder_Cls,
            .layout = NULL,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_StringBuilder_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode,
        .virt_insert = &meth_jl_StringBuilder_insert_0,
        .virt_ensureCapacity = &meth_jl_StringBuilder_ensureCapacity,
        .virt_append_5 = &meth_jl_StringBuilder_append_0,
        .virt_insert_4 = &meth_jl_StringBuilder_insert
    }
};
void sysinitclass_jl_StringBuilder() {
}
