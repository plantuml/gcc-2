#include "StringBuffer.h"
#include "AbstractStringBuilder.h"
#include "../../../strings.h"
#include "Object.h"

void* meth_jl_StringBuffer_insert(void* teavm_this_, int32_t teavm_local_1, TeaVM_Array* teavm_local_2, int32_t teavm_local_3, int32_t teavm_local_4) {
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    int32_t teavm_local_7;
    TeaVM_Array* teavm_local_8;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_5 = (teavm_local_1 + teavm_local_4);
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_WITH_CALL_SITE_ID(3948, meth_jl_AbstractStringBuilder_insertSpace(teavm_this_, teavm_local_1, teavm_local_5));
    teavm_local_5 = (teavm_local_4 + teavm_local_3);
    while (1) {
        if (!(teavm_local_3 < teavm_local_5)) break;
        teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer);
        teavm_local_4 = (teavm_local_1 + INT32_C(1));
        teavm_local_7 = (teavm_local_3 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3949, teavm_nullCheck(teavm_local_2));
        teavm_local_8 = teavm_local_2;
        teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_8, char16_t, TEAVM_WITH_CALL_SITE_ID(3950, teavm_checkBounds(teavm_local_3, teavm_local_8)));
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(3951, teavm_nullCheck(teavm_local_6));
        TEAVM_ARRAY_AT(teavm_local_8, char16_t, TEAVM_WITH_CALL_SITE_ID(3952, teavm_checkBounds(teavm_local_1, teavm_local_8))) = teavm_local_3;
        teavm_local_1 = teavm_local_4;
        teavm_local_3 = teavm_local_7;
    }
    TEAVM_RELEASE_STACK;
    return teavm_this_;
}
void* meth_jl_StringBuffer_append(void* teavm_this_, TeaVM_Array* teavm_local_1, int32_t teavm_local_2, int32_t teavm_local_3) {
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
    TEAVM_WITH_CALL_SITE_ID(3953, meth_jl_AbstractStringBuilder_insertSpace(teavm_local_5, teavm_local_4, teavm_local_6));
    teavm_local_6 = (teavm_local_3 + teavm_local_2);
    while (1) {
        if (!(teavm_local_2 < teavm_local_6)) break;
        teavm_local_7 = TEAVM_FIELD(teavm_local_5, cls_jl_AbstractStringBuilder, fld_buffer);
        teavm_local_3 = (teavm_local_4 + INT32_C(1));
        teavm_local_8 = (teavm_local_2 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3954, teavm_nullCheck(teavm_local_1));
        teavm_local_9 = teavm_local_1;
        teavm_local_2 = TEAVM_ARRAY_AT(teavm_local_9, char16_t, TEAVM_WITH_CALL_SITE_ID(3955, teavm_checkBounds(teavm_local_2, teavm_local_9)));
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(3956, teavm_nullCheck(teavm_local_7));
        TEAVM_ARRAY_AT(teavm_local_7, char16_t, TEAVM_WITH_CALL_SITE_ID(3957, teavm_checkBounds(teavm_local_4, teavm_local_7))) = teavm_local_2;
        teavm_local_4 = teavm_local_3;
        teavm_local_2 = teavm_local_8;
    }
    TEAVM_RELEASE_STACK;
    return teavm_this_;
}
void meth_jl_StringBuffer_ensureCapacity(void* teavm_this_, int32_t teavm_local_1) {
    TEAVM_ALLOC_STACK(INT32_C(0));
    TEAVM_WITH_CALL_SITE_ID(3958, meth_jl_AbstractStringBuilder_ensureCapacity(teavm_this_, teavm_local_1));
    TEAVM_RELEASE_STACK;
}
void* meth_jl_StringBuffer_insert_0(void* teavm_this_, int32_t teavm_local_1, int32_t teavm_local_2) {
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_3 = (teavm_local_1 + INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_WITH_CALL_SITE_ID(3959, meth_jl_AbstractStringBuilder_insertSpace(teavm_this_, teavm_local_1, teavm_local_3));
    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3960, teavm_nullCheck(teavm_local_4));
    TEAVM_ARRAY_AT(teavm_local_4, char16_t, TEAVM_WITH_CALL_SITE_ID(3961, teavm_checkBounds(teavm_local_1, teavm_local_4))) = teavm_local_2;
    TEAVM_RELEASE_STACK;
    return teavm_this_;
}
int32_t supertypeof_jl_StringBuffer(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 154 || tag >= 156) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jl_StringBuffer_VT jl_StringBuffer_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jl_StringBuffer), 8),
            .flags = 0,
            .tag = 154,
            .modifiers = 1,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jl_StringBuffer,
            .superclass = (TeaVM_Class*) &jl_AbstractStringBuilder_Cls,
            .layout = NULL,
            .enumValues = NULL
        },
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode,
        .virt_insert = &meth_jl_StringBuffer_insert_0,
        .virt_ensureCapacity = &meth_jl_StringBuffer_ensureCapacity,
        .virt_append_5 = &meth_jl_StringBuffer_append,
        .virt_insert_4 = &meth_jl_StringBuffer_insert
    }
};
void sysinitclass_jl_StringBuffer() {
}
