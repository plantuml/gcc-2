#include "PatternSyntaxException.h"
#include "../../lang/IllegalArgumentException.h"
#include "../../../../strings.h"
#include "../../../../arrays/primitives/char.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../../lang/String.h"
#include "../../lang/System.h"
#include "../../../../arrayclass.h"
#include "../../lang/Throwable.h"
#include "../../../org/teavm/runtime/ExceptionHandling.h"
#include "../../lang/StringBuilder.h"
#include "../../lang/AbstractStringBuilder.h"
#include "../../lang/IndexOutOfBoundsException.h"
#include "../../lang/Object.h"

void* meth_jur_PatternSyntaxException_getMessage(void* teavm_this_) {
    void* teavm_local_1;
    int32_t teavm_local_2;
    TeaVM_Array* teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    void* teavm_local_7;
    void* teavm_local_8;
    int32_t teavm_local_9;
    void* teavm_local_10;
    void* teavm_local_11;
    void* teavm_local_12;
    void* teavm_local_13;
    TEAVM_ALLOC_STACK(INT32_C(5));
    teavm_local_1 = TEAVM_GET_STRING(4);
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_PatternSyntaxException, fld_index);
    if ((teavm_local_2 >= INT32_C(1))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        TEAVM_GC_ROOT_RELEASE(INT32_C(3));
        TEAVM_GC_ROOT_RELEASE(INT32_C(4));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2215, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_2));
        teavm_local_4 = teavm_local_3;
        teavm_local_2 = INT32_C(0);
        teavm_local_5 = TEAVM_ARRAY_LENGTH(teavm_local_4);
        if ((teavm_local_2 <= teavm_local_5)) {
            while (1) {
                if (!(teavm_local_2 < teavm_local_5)) break;
                teavm_local_6 = (teavm_local_2 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                TEAVM_ARRAY_AT(teavm_local_4, char16_t, TEAVM_WITH_CALL_SITE_ID(2216, teavm_checkBounds(teavm_local_2, teavm_local_4))) = INT32_C(32);
                teavm_local_2 = teavm_local_6;
            }
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2217, meth_otr_Allocator_allocate(&jl_String_Cls));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2218, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_5));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
            TEAVM_WITH_CALL_SITE_ID(2219, meth_jl_System_fastArraycopy(teavm_local_3, INT32_C(0), teavm_local_4, INT32_C(0), teavm_local_5));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, TeaVM_String, characters) = teavm_local_4;
        } else {
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2220, meth_otr_Allocator_allocate(&jl_IllegalArgumentException_Cls));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2221, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2222, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
            TEAVM_WITH_CALL_SITE_ID(2223, meth_otr_ExceptionHandling_throwException(teavm_local_1));
            TEAVM_UNREACHABLE
        }
    }
    teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_jur_PatternSyntaxException, fld_desc);
    teavm_local_8 = TEAVM_FIELD(teavm_this_, cls_jur_PatternSyntaxException, fld_pattern);
    if ((teavm_local_8 != NULL)) {
        teavm_local_3 = TEAVM_FIELD(teavm_local_8, TeaVM_String, characters);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_8);
        TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
        TEAVM_GC_ROOT_RELEASE(INT32_C(4));
        if (TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(2224, teavm_nullCheck(teavm_local_3)))) {
            teavm_local_9 = TEAVM_FIELD(teavm_this_, cls_jur_PatternSyntaxException, fld_index);
            TEAVM_GC_ROOT_RELEASE(INT32_C(3));
            teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2225, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_10);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2226, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
            teavm_gc_writeBarrier(teavm_local_10);
            TEAVM_FIELD(teavm_local_10, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_3;
            TEAVM_WITH_CALL_SITE_ID(2227, meth_jl_AbstractStringBuilder_insert_0(teavm_local_10, TEAVM_FIELD(teavm_local_10, cls_jl_AbstractStringBuilder, fld_length), teavm_local_9, INT32_C(10)));
            teavm_local_9 = TEAVM_FIELD(teavm_local_10, cls_jl_AbstractStringBuilder, fld_length);
            teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(2228, teavm_nullCheck(teavm_local_10));
            teavm_local_12 = TEAVM_GET_STRING(52);
            TEAVM_GC_ROOT(INT32_C(4), teavm_local_12);
            teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(2229, teavm_nullCheck(teavm_local_12));
            teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(2230, teavm_nullCheck(teavm_local_11));
            TEAVM_WITH_CALL_SITE_ID(2231, meth_jl_AbstractStringBuilder_insert(teavm_local_12, teavm_local_9, teavm_local_13));
            teavm_local_9 = TEAVM_FIELD(teavm_local_10, cls_jl_AbstractStringBuilder, fld_length);
            teavm_local_8 = teavm_local_8;
            TEAVM_GC_ROOT_RELEASE(INT32_C(4));
            TEAVM_WITH_CALL_SITE_ID(2232, meth_jl_AbstractStringBuilder_insert(teavm_local_12, teavm_local_9, TEAVM_WITH_CALL_SITE_ID(2233, teavm_nullCheck(teavm_local_8))));
            teavm_local_9 = TEAVM_FIELD(teavm_local_10, cls_jl_AbstractStringBuilder, fld_length);
            teavm_local_8 = TEAVM_GET_STRING(52);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_8);
            TEAVM_WITH_CALL_SITE_ID(2234, meth_jl_AbstractStringBuilder_insert(teavm_local_12, teavm_local_9, TEAVM_WITH_CALL_SITE_ID(2235, teavm_nullCheck(teavm_local_8))));
            teavm_local_9 = TEAVM_FIELD(teavm_local_10, cls_jl_AbstractStringBuilder, fld_length);
            teavm_local_1 = teavm_local_1;
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            TEAVM_WITH_CALL_SITE_ID(2236, meth_jl_AbstractStringBuilder_insert(teavm_local_12, teavm_local_9, TEAVM_WITH_CALL_SITE_ID(2237, teavm_nullCheck(teavm_local_1))));
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2238, meth_otr_Allocator_allocate(&jl_String_Cls));
            teavm_local_3 = TEAVM_FIELD(teavm_local_10, cls_jl_AbstractStringBuilder, fld_buffer);
            teavm_local_2 = TEAVM_FIELD(teavm_local_10, cls_jl_AbstractStringBuilder, fld_length);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
            TEAVM_GC_ROOT_RELEASE(INT32_C(3));
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2239, teavm_nullCheck(teavm_local_3));
            teavm_local_5 = TEAVM_ARRAY_LENGTH(teavm_local_4);
            if (((teavm_local_2 >= INT32_C(0)) && (teavm_local_2 <= (teavm_local_5 - INT32_C(0))))) {
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2240, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_2));
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
                TEAVM_WITH_CALL_SITE_ID(2241, meth_jl_System_fastArraycopy(teavm_local_4, INT32_C(0), teavm_local_3, INT32_C(0), teavm_local_2));
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, TeaVM_String, characters) = teavm_local_3;
                goto teavm_label_2;
            }
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2242, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2243, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
            TEAVM_WITH_CALL_SITE_ID(2244, meth_jl_Throwable_initNativeException(teavm_local_1));
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            TEAVM_WITH_CALL_SITE_ID(2245, meth_jl_Throwable_fillInStackTrace(teavm_local_1));
            TEAVM_WITH_CALL_SITE_ID(2246, meth_otr_ExceptionHandling_throwException(teavm_local_1));
            TEAVM_UNREACHABLE
        }
    }
    teavm_local_1 = TEAVM_GET_STRING(4);
teavm_label_2:;
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2247, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
    TEAVM_GC_ROOT(INT32_C(2), teavm_local_8);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2248, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
    teavm_gc_writeBarrier(teavm_local_8);
    TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_3;
    teavm_local_9 = TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_length);
    teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(2249, teavm_nullCheck(teavm_local_8));
    teavm_local_10 = ((teavm_local_7 != NULL) ? TEAVM_WITH_CALL_SITE_ID(2250, teavm_nullCheck(teavm_local_7)) : TEAVM_GET_STRING(0));
    teavm_local_7 = teavm_local_12;
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_10);
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2251, teavm_nullCheck(teavm_local_7));
    TEAVM_WITH_CALL_SITE_ID(2252, meth_jl_AbstractStringBuilder_insert(teavm_local_7, teavm_local_9, teavm_local_10));
    teavm_local_9 = TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_length);
    teavm_local_1 = teavm_local_1;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_WITH_CALL_SITE_ID(2253, meth_jl_AbstractStringBuilder_insert(teavm_local_7, teavm_local_9, TEAVM_WITH_CALL_SITE_ID(2254, teavm_nullCheck(teavm_local_1))));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2255, meth_otr_Allocator_allocate(&jl_String_Cls));
    teavm_local_3 = TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_buffer);
    teavm_local_2 = TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_length);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2256, teavm_nullCheck(teavm_local_3));
    teavm_local_5 = TEAVM_ARRAY_LENGTH(teavm_local_4);
    if (((teavm_local_2 >= INT32_C(0)) && (teavm_local_2 <= (teavm_local_5 - INT32_C(0))))) {
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2257, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_2));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
        TEAVM_WITH_CALL_SITE_ID(2258, meth_jl_System_fastArraycopy(teavm_local_4, INT32_C(0), teavm_local_3, INT32_C(0), teavm_local_2));
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, TeaVM_String, characters) = teavm_local_3;
        TEAVM_RELEASE_STACK;
        return teavm_local_1;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2259, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2260, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
    TEAVM_WITH_CALL_SITE_ID(2261, meth_jl_Throwable_initNativeException(teavm_local_1));
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    TEAVM_WITH_CALL_SITE_ID(2262, meth_jl_Throwable_fillInStackTrace(teavm_local_1));
    TEAVM_WITH_CALL_SITE_ID(2263, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
int32_t supertypeof_jur_PatternSyntaxException(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 59 || tag >= 61) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_PatternSyntaxException_Cls[3];
alignas(8) jur_PatternSyntaxException_VT jur_PatternSyntaxException_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .parent = {
                    .parent = {
                        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_PatternSyntaxException), 8),
                        .flags = 0,
                        .tag = 59,
                        .modifiers = 1,
                        .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(53),
                        .arrayType = NULL,
                        .itemType = NULL,
                        .isSupertypeOf = &supertypeof_jur_PatternSyntaxException,
                        .superclass = (TeaVM_Class*) &jl_IllegalArgumentException_Cls,
                        .layout = teavm_classLayouts_jur_PatternSyntaxException_Cls,
                        .enumValues = NULL
                    },
                    .virt_toString = &meth_jl_Throwable_toString,
                    .virt_equals = &meth_jl_Object_equals,
                    .virt_clone = &meth_jl_Object_clone,
                    .virt_hashCode = &meth_jl_Object_hashCode,
                    .virt_getMessage = &meth_jur_PatternSyntaxException_getMessage
                }
            }
        }
    }
};
static int16_t teavm_classLayouts_jur_PatternSyntaxException_Cls[3] = {
INT16_C(2), (int16_t) offsetof(cls_jur_PatternSyntaxException, fld_desc), (int16_t) offsetof(cls_jur_PatternSyntaxException, fld_pattern)
};
void sysinitclass_jur_PatternSyntaxException() {
}
