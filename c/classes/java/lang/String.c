#include "String.h"
#include "Object.h"
#include "../../../arrays/primitives/char.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "System.h"
#include "String@d@lclinit@g@dlambda@d_123_0.h"
#include "../../../strings.h"

TeaVM_Array* sfld_jl_String_EMPTY_CHARS;
void* sfld_jl_String_EMPTY;
void* sfld_jl_String_CASE_INSENSITIVE_ORDER;
void meth_jl_String__init_(void* teavm_this_, TeaVM_Array* teavm_local_1) {
    TeaVM_Array* teavm_local_2;
    int32_t teavm_local_3;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(0, teavm_nullCheck(teavm_local_1));
    teavm_local_3 = TEAVM_ARRAY_LENGTH(teavm_local_2);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_3));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
    TEAVM_WITH_CALL_SITE_ID(2, meth_jl_System_fastArraycopy(teavm_local_2, INT32_C(0), teavm_local_1, INT32_C(0), teavm_local_3));
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, TeaVM_String, characters) = teavm_local_1;
    TEAVM_RELEASE_STACK;
}
int32_t meth_jl_String_startsWith(void* teavm_this_, void* teavm_local_1, int32_t teavm_local_2) {
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_3 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3, teavm_nullCheck(teavm_local_1)), TeaVM_String, characters);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4, teavm_nullCheck(teavm_local_3));
    teavm_local_4 = TEAVM_ARRAY_LENGTH(teavm_local_3);
    teavm_local_5 = (teavm_local_2 + teavm_local_4);
    teavm_local_6 = TEAVM_FIELD(teavm_this_, TeaVM_String, characters);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(5, teavm_nullCheck(teavm_local_6));
    if ((teavm_local_5 <= TEAVM_ARRAY_LENGTH(teavm_local_6))) {
        teavm_local_5 = INT32_C(0);
        while (1) {
            if (!(teavm_local_5 < teavm_local_4)) break;
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(6, teavm_checkBounds(teavm_local_5, teavm_local_3));
            teavm_local_7 = TEAVM_ARRAY_AT(teavm_local_3, char16_t, teavm_local_5);
            teavm_local_8 = (teavm_local_2 + INT32_C(1));
            if ((teavm_local_7 != TEAVM_ARRAY_AT(teavm_local_6, char16_t, TEAVM_WITH_CALL_SITE_ID(7, teavm_checkBounds(teavm_local_2, teavm_local_6))))) {
                teavm_local_2 = INT32_C(0);
                goto teavm_label_1;
            }
            teavm_local_5 = (teavm_local_5 + INT32_C(1));
            teavm_local_2 = teavm_local_8;
        }
        teavm_local_2 = INT32_C(1);
    } else {
        teavm_local_2 = INT32_C(0);
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
int32_t meth_jl_String_indexOf(void* teavm_this_, void* teavm_local_1, int32_t teavm_local_2) {
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    TeaVM_Array* teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    int32_t teavm_local_9;
    TEAVM_ALLOC_STACK(INT32_C(2));
    if ((INT32_C(0) > teavm_local_2)) {
        teavm_local_2 = INT32_C(0);
    }
    teavm_local_3 = TEAVM_FIELD(teavm_this_, TeaVM_String, characters);
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(8, teavm_nullCheck(teavm_local_3));
    teavm_local_4 = TEAVM_ARRAY_LENGTH(teavm_local_3);
    teavm_local_5 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(9, teavm_nullCheck(teavm_local_1)), TeaVM_String, characters);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(10, teavm_nullCheck(teavm_local_5));
    teavm_local_6 = TEAVM_ARRAY_LENGTH(teavm_local_5);
    teavm_local_4 = (teavm_local_4 - teavm_local_6);
    while (1) {
        if ((teavm_local_2 > teavm_local_4)) {
            teavm_local_2 = -INT32_C(1);
            goto teavm_label_1;
        }
        teavm_local_7 = INT32_C(0);
        while (1) {
            if ((teavm_local_7 >= teavm_local_6)) {
                goto teavm_label_2;
            }
            teavm_local_8 = TEAVM_ARRAY_AT(teavm_local_3, char16_t, TEAVM_WITH_CALL_SITE_ID(11, teavm_checkBounds((teavm_local_2 + teavm_local_7), teavm_local_3)));
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(12, teavm_checkBounds(teavm_local_7, teavm_local_5));
            if ((teavm_local_8 != TEAVM_ARRAY_AT(teavm_local_5, char16_t, teavm_local_9))) {
                goto teavm_label_3;
            }
            teavm_local_7 = (teavm_local_9 + INT32_C(1));
        }
    teavm_label_3:;
        teavm_local_2 = (teavm_local_2 + INT32_C(1));
    }
teavm_label_2:;
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
void* meth_jl_String_toString(void* teavm_this_) {
    return teavm_this_;
}
int32_t meth_jl_String_equals(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    TeaVM_Array* teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    TEAVM_ALLOC_STACK(INT32_C(2));
    if ((teavm_this_ != teavm_local_1)) {
        if (teavm_instanceof(teavm_local_1, &jl_String_Cls, &supertypeof_jl_String)) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(13, teavm_checkcast(teavm_local_1, &jl_String_Cls, &supertypeof_jl_String));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
            teavm_local_3 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(14, teavm_nullCheck(teavm_local_2)), TeaVM_String, characters);
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(15, teavm_nullCheck(teavm_local_3));
            teavm_local_4 = TEAVM_ARRAY_LENGTH(teavm_local_3);
            teavm_local_5 = TEAVM_FIELD(teavm_this_, TeaVM_String, characters);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(16, teavm_nullCheck(teavm_local_5));
            if ((teavm_local_4 == TEAVM_ARRAY_LENGTH(teavm_local_5))) {
                teavm_local_6 = INT32_C(0);
                while (1) {
                    if (!(teavm_local_6 < teavm_local_4)) break;
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(17, teavm_checkBounds(teavm_local_6, teavm_local_5));
                    teavm_local_6 = TEAVM_ARRAY_AT(teavm_local_5, char16_t, teavm_local_7);
                    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(18, teavm_checkUpperBound(teavm_local_7, teavm_local_3));
                    if ((teavm_local_6 != TEAVM_ARRAY_AT(teavm_local_3, char16_t, teavm_local_8))) {
                        teavm_local_4 = INT32_C(0);
                        goto teavm_label_1;
                    }
                    teavm_local_6 = (teavm_local_8 + INT32_C(1));
                }
                teavm_local_4 = INT32_C(1);
            } else {
                teavm_local_4 = INT32_C(0);
            }
        } else {
            teavm_local_4 = INT32_C(0);
        }
    } else {
        teavm_local_4 = INT32_C(1);
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_4;
}
int32_t meth_jl_String_hashCode(void* teavm_this_) {
    int32_t teavm_local_1;
    TeaVM_Array* teavm_local_2;
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((!TEAVM_FIELD(teavm_this_, TeaVM_String, hashCode))) {
        teavm_local_1 = INT32_C(0);
        while (1) {
            teavm_local_2 = TEAVM_FIELD(teavm_this_, TeaVM_String, characters);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(19, teavm_nullCheck(teavm_local_2));
            if ((teavm_local_1 >= TEAVM_ARRAY_LENGTH(teavm_local_2))) {
                goto teavm_label_1;
            }
            teavm_local_3 = (INT32_C(31) * TEAVM_FIELD(teavm_this_, TeaVM_String, hashCode));
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(20, teavm_checkBounds(teavm_local_1, teavm_local_2));
            TEAVM_FIELD(teavm_this_, TeaVM_String, hashCode) = (teavm_local_3 + TEAVM_ARRAY_AT(teavm_local_2, char16_t, teavm_local_4));
            teavm_local_1 = (teavm_local_4 + INT32_C(1));
        }
    }
teavm_label_1:;
    teavm_local_1 = TEAVM_FIELD(teavm_this_, TeaVM_String, hashCode);
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
void meth_jl_String__clinit_() {
    TeaVM_Array* teavm_local_1;
    void* teavm_local_2;
    TEAVM_ALLOC_STACK(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(21, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(0)));
    sfld_jl_String_EMPTY_CHARS = teavm_local_1;
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(22, meth_otr_Allocator_allocate(&jl_String_Cls));
    TEAVM_FIELD(teavm_local_2, TeaVM_String, characters) = teavm_local_1;
    sfld_jl_String_EMPTY = teavm_local_2;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    sfld_jl_String_CASE_INSENSITIVE_ORDER = TEAVM_WITH_CALL_SITE_ID(23, meth_otr_Allocator_allocate(&jl_String__clinit__lambda__123_0_Cls));
    TEAVM_RELEASE_STACK;
}
int32_t supertypeof_jl_String(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 1 || tag >= 3) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jl_String_Cls[2];
alignas(8) jl_String_VT jl_String_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(TeaVM_String), 8),
            .flags = 0,
            .tag = 1,
            .modifiers = 17,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jl_String,
            .superclass = (TeaVM_Class*) &jl_Object_Cls,
            .layout = teavm_classLayouts_jl_String_Cls,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_String_toString,
        .virt_equals = &meth_jl_String_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_String_hashCode
    }
};
static void** teavm_gc_localStaticRoots_jl_String_Cls[3] = {
(void**) &sfld_jl_String_EMPTY_CHARS, (void**) &sfld_jl_String_EMPTY, (void**) &sfld_jl_String_CASE_INSENSITIVE_ORDER
};
static int16_t teavm_classLayouts_jl_String_Cls[2] = {
INT16_C(1), (int16_t) offsetof(TeaVM_String, characters)
};
void sysinitclass_jl_String() {
sfld_jl_String_EMPTY_CHARS = NULL;
sfld_jl_String_EMPTY = NULL;
sfld_jl_String_CASE_INSENSITIVE_ORDER = NULL;
teavm_registerStaticGcRoots(teavm_gc_localStaticRoots_jl_String_Cls, 3);
}
