#include "Integer.h"
#include "Number.h"
#include "NumberFormatException.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../../../arrayclass.h"
#include "Throwable.h"
#include "../../org/teavm/runtime/ExceptionHandling.h"
#include "../../../strings.h"
#include "String.h"
#include "../../../arrays/primitives/char.h"
#include "System.h"
#include "IndexOutOfBoundsException.h"
#include "Object.h"
#include "StringBuilder.h"
#include "AbstractStringBuilder.h"
#include "StringIndexOutOfBoundsException.h"
#include "../../../primitives/int.h"

void* sfld_jl_Integer_TYPE;
TeaVM_Array* sfld_jl_Integer_integerCache;
int32_t meth_jl_Integer_parseInt(void* teavm_local_1, int32_t teavm_local_2) {
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((teavm_local_1 == NULL)) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(520, meth_otr_Allocator_allocate(&jl_NumberFormatException_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(521, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(522, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_message) = TEAVM_GET_STRING(26);
        TEAVM_WITH_CALL_SITE_ID(523, meth_otr_ExceptionHandling_throwException(teavm_local_1));
        TEAVM_UNREACHABLE
    }
    teavm_local_3 = TEAVM_FIELD(teavm_local_1, TeaVM_String, characters);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_4 = TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(524, teavm_nullCheck(teavm_local_3)));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(525, meth_jl_Integer_parseIntImpl(teavm_local_1, INT32_C(0), teavm_local_4, teavm_local_2));
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
int32_t meth_jl_Integer_parseIntImpl(void* teavm_local_1, int32_t teavm_local_2, int32_t teavm_local_3, int32_t teavm_local_4) {
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    int32_t teavm_local_9;
    int32_t teavm_local_10;
    int32_t teavm_local_11;
    void* teavm_local_12;
    TeaVM_Array* teavm_local_13;
    void* teavm_local_14;
    void* teavm_local_15;
    void* teavm_local_16;
    void* teavm_local_17;
    TEAVM_ALLOC_STACK(INT32_C(4));
    if ((teavm_local_2 != teavm_local_3)) {
        if (((teavm_local_4 >= INT32_C(2)) && (teavm_local_4 <= INT32_C(36)))) {
            teavm_local_5 = INT32_C(0);
            teavm_local_1 = teavm_local_1;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            TEAVM_GC_ROOT_RELEASE(INT32_C(3));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(526, teavm_nullCheck(teavm_local_1));
            if ((teavm_local_2 >= INT32_C(0))) {
                teavm_local_6 = TEAVM_FIELD(teavm_local_1, TeaVM_String, characters);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(527, teavm_nullCheck(teavm_local_6));
                if ((teavm_local_2 < TEAVM_ARRAY_LENGTH(teavm_local_6))) {
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(528, teavm_checkBounds(teavm_local_2, teavm_local_6));
                    switch (TEAVM_ARRAY_AT(teavm_local_6, char16_t, teavm_local_7)) {
                        case 43:
                            teavm_local_2 = (teavm_local_7 + INT32_C(1));
                            goto teavm_label_1;
                        case 45:
                            teavm_local_5 = INT32_C(1);
                            teavm_local_2 = (teavm_local_7 + INT32_C(1));
                            goto teavm_label_1;
                    }
                    teavm_local_2 = teavm_local_7;
                teavm_label_1:;
                    teavm_local_8 = INT32_C(0);
                    teavm_local_9 = (INT32_C(1) + (INT32_C(2147483647) / teavm_local_4));
                    if ((teavm_local_2 != teavm_local_3)) {
                        while (1) {
                            if (!(teavm_local_2 < teavm_local_3)) break;
                            teavm_local_10 = (teavm_local_2 + INT32_C(1));
                            if ((teavm_local_2 < INT32_C(0))) {
                                goto teavm_label_5;
                            }
                            teavm_local_6 = TEAVM_FIELD(teavm_local_1, TeaVM_String, characters);
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(529, teavm_nullCheck(teavm_local_6));
                            if ((teavm_local_2 >= TEAVM_ARRAY_LENGTH(teavm_local_6))) {
                                goto teavm_label_5;
                            }
                            teavm_local_2 = TEAVM_ARRAY_AT(teavm_local_6, char16_t, TEAVM_WITH_CALL_SITE_ID(530, teavm_checkBounds(teavm_local_2, teavm_local_6)));
                            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                            teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(531, meth_jl_Integer_decodeDigit(teavm_local_2));
                            if ((teavm_local_11 < INT32_C(0))) {
                                teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(532, meth_otr_Allocator_allocate(&jl_NumberFormatException_Cls));
                                teavm_local_6 = TEAVM_FIELD(teavm_local_1, TeaVM_String, characters);
                                TEAVM_GC_ROOT(INT32_C(1), teavm_local_12);
                                TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
                                teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(533, teavm_nullCheck(teavm_local_6));
                                teavm_local_2 = TEAVM_ARRAY_LENGTH(teavm_local_13);
                                if ((teavm_local_7 != teavm_local_3)) {
                                    if (((!teavm_local_7) && (teavm_local_3 == teavm_local_2))) {
                                        goto teavm_label_7;
                                    }
                                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(534, meth_otr_Allocator_allocate(&jl_String_Cls));
                                    teavm_local_3 = (teavm_local_3 - teavm_local_7);
                                    if (((teavm_local_7 >= INT32_C(0)) && ((teavm_local_3 >= INT32_C(0)) && (teavm_local_3 <= (teavm_local_2 - teavm_local_7))))) {
                                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(535, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_3));
                                        TEAVM_GC_ROOT(INT32_C(3), teavm_local_6);
                                        TEAVM_WITH_CALL_SITE_ID(536, meth_jl_System_fastArraycopy(teavm_local_13, teavm_local_7, teavm_local_6, INT32_C(0), teavm_local_3));
                                        teavm_gc_writeBarrier(teavm_local_1);
                                        TEAVM_FIELD(teavm_local_1, TeaVM_String, characters) = teavm_local_6;
                                        goto teavm_label_7;
                                    }
                                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                                    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(537, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
                                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(538, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                                    teavm_gc_writeBarrier(teavm_local_1);
                                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
                                    TEAVM_WITH_CALL_SITE_ID(539, meth_jl_Throwable_initNativeException(teavm_local_1));
                                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                                    TEAVM_WITH_CALL_SITE_ID(540, meth_jl_Throwable_fillInStackTrace(teavm_local_1));
                                    TEAVM_WITH_CALL_SITE_ID(541, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                                    TEAVM_UNREACHABLE
                                }
                                teavm_local_1 = sfld_jl_String_EMPTY;
                            teavm_label_7:;
                                if ((teavm_local_1 != NULL)) {
                                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                                    teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(542, TEAVM_METHOD(teavm_local_1, jl_Object_VT, virt_toString)(teavm_local_1));
                                } else {
                                    teavm_local_14 = TEAVM_GET_STRING(0);
                                }
                                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                                TEAVM_GC_ROOT(INT32_C(3), teavm_local_14);
                                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(543, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
                                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(544, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
                                teavm_gc_writeBarrier(teavm_local_1);
                                TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
                                teavm_local_2 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
                                teavm_local_15 = TEAVM_WITH_CALL_SITE_ID(545, teavm_nullCheck(teavm_local_1));
                                teavm_local_16 = TEAVM_GET_STRING(27);
                                TEAVM_GC_ROOT(INT32_C(2), teavm_local_16);
                                teavm_local_17 = TEAVM_WITH_CALL_SITE_ID(546, teavm_nullCheck(teavm_local_16));
                                teavm_local_15 = TEAVM_WITH_CALL_SITE_ID(547, teavm_nullCheck(teavm_local_15));
                                TEAVM_WITH_CALL_SITE_ID(548, meth_jl_AbstractStringBuilder_insert(teavm_local_15, teavm_local_2, teavm_local_17));
                                teavm_local_2 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
                                if ((teavm_local_14 != NULL)) {
                                    teavm_local_16 = teavm_local_14;
                                    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                                    teavm_local_16 = TEAVM_WITH_CALL_SITE_ID(549, teavm_nullCheck(teavm_local_16));
                                } else {
                                    teavm_local_16 = TEAVM_GET_STRING(0);
                                }
                                TEAVM_GC_ROOT(INT32_C(2), teavm_local_16);
                                TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                                TEAVM_WITH_CALL_SITE_ID(550, meth_jl_AbstractStringBuilder_insert(teavm_local_15, teavm_local_2, teavm_local_16));
                                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(551, meth_jl_AbstractStringBuilder_toString(teavm_local_1));
                                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(552, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                                teavm_gc_writeBarrier(teavm_local_12);
                                TEAVM_FIELD(teavm_local_12, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
                                TEAVM_FIELD(teavm_local_12, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                                TEAVM_FIELD(teavm_local_12, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(553, meth_otr_ExceptionHandling_fillStackTrace());
                                teavm_gc_writeBarrier(teavm_local_12);
                                TEAVM_FIELD(teavm_local_12, cls_jl_Throwable, fld_stackTrace) = teavm_local_6;
                                TEAVM_FIELD(teavm_local_12, cls_jl_Throwable, fld_message) = teavm_local_1;
                                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                TEAVM_WITH_CALL_SITE_ID(554, meth_otr_ExceptionHandling_throwException(teavm_local_12));
                                TEAVM_UNREACHABLE
                            }
                            if ((teavm_local_11 >= teavm_local_4)) {
                                teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(555, meth_otr_Allocator_allocate(&jl_NumberFormatException_Cls));
                                teavm_local_6 = TEAVM_FIELD(teavm_local_1, TeaVM_String, characters);
                                TEAVM_GC_ROOT(INT32_C(1), teavm_local_12);
                                TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
                                teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(556, teavm_nullCheck(teavm_local_6));
                                teavm_local_2 = TEAVM_ARRAY_LENGTH(teavm_local_13);
                                if ((teavm_local_7 != teavm_local_3)) {
                                    if (((!teavm_local_7) && (teavm_local_3 == teavm_local_2))) {
                                        goto teavm_label_8;
                                    }
                                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(557, meth_otr_Allocator_allocate(&jl_String_Cls));
                                    teavm_local_3 = (teavm_local_3 - teavm_local_7);
                                    if (((teavm_local_7 >= INT32_C(0)) && ((teavm_local_3 >= INT32_C(0)) && (teavm_local_3 <= (teavm_local_2 - teavm_local_7))))) {
                                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(558, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_3));
                                        TEAVM_GC_ROOT(INT32_C(3), teavm_local_6);
                                        TEAVM_WITH_CALL_SITE_ID(559, meth_jl_System_fastArraycopy(teavm_local_13, teavm_local_7, teavm_local_6, INT32_C(0), teavm_local_3));
                                        teavm_gc_writeBarrier(teavm_local_1);
                                        TEAVM_FIELD(teavm_local_1, TeaVM_String, characters) = teavm_local_6;
                                        goto teavm_label_8;
                                    }
                                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                                    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(560, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
                                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(561, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                                    teavm_gc_writeBarrier(teavm_local_1);
                                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
                                    TEAVM_WITH_CALL_SITE_ID(562, meth_jl_Throwable_initNativeException(teavm_local_1));
                                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                                    TEAVM_WITH_CALL_SITE_ID(563, meth_jl_Throwable_fillInStackTrace(teavm_local_1));
                                    TEAVM_WITH_CALL_SITE_ID(564, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                                    TEAVM_UNREACHABLE
                                }
                                teavm_local_1 = sfld_jl_String_EMPTY;
                            teavm_label_8:;
                                if ((teavm_local_1 != NULL)) {
                                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                                    teavm_local_16 = TEAVM_WITH_CALL_SITE_ID(565, TEAVM_METHOD(teavm_local_1, jl_Object_VT, virt_toString)(teavm_local_1));
                                } else {
                                    teavm_local_16 = TEAVM_GET_STRING(0);
                                }
                                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                                TEAVM_GC_ROOT(INT32_C(3), teavm_local_16);
                                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(566, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
                                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(567, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
                                teavm_gc_writeBarrier(teavm_local_1);
                                TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
                                teavm_local_3 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
                                teavm_local_17 = TEAVM_WITH_CALL_SITE_ID(568, teavm_nullCheck(teavm_local_1));
                                teavm_local_15 = TEAVM_GET_STRING(28);
                                TEAVM_GC_ROOT(INT32_C(2), teavm_local_15);
                                teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(569, teavm_nullCheck(teavm_local_15));
                                teavm_local_17 = TEAVM_WITH_CALL_SITE_ID(570, teavm_nullCheck(teavm_local_17));
                                TEAVM_WITH_CALL_SITE_ID(571, meth_jl_AbstractStringBuilder_insert(teavm_local_17, teavm_local_3, teavm_local_14));
                                teavm_local_5 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
                                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                                TEAVM_WITH_CALL_SITE_ID(572, meth_jl_AbstractStringBuilder_insert_0(teavm_local_1, teavm_local_5, teavm_local_4, INT32_C(10)));
                                teavm_local_3 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
                                teavm_local_15 = TEAVM_GET_STRING(3);
                                TEAVM_GC_ROOT(INT32_C(2), teavm_local_15);
                                TEAVM_WITH_CALL_SITE_ID(573, meth_jl_AbstractStringBuilder_insert(teavm_local_17, teavm_local_3, TEAVM_WITH_CALL_SITE_ID(574, teavm_nullCheck(teavm_local_15))));
                                teavm_local_3 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
                                if ((teavm_local_16 != NULL)) {
                                    teavm_local_16 = teavm_local_16;
                                    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                                    teavm_local_16 = TEAVM_WITH_CALL_SITE_ID(575, teavm_nullCheck(teavm_local_16));
                                } else {
                                    teavm_local_16 = TEAVM_GET_STRING(0);
                                }
                                TEAVM_GC_ROOT(INT32_C(2), teavm_local_16);
                                TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                                TEAVM_WITH_CALL_SITE_ID(576, meth_jl_AbstractStringBuilder_insert(teavm_local_17, teavm_local_3, teavm_local_16));
                                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(577, meth_jl_AbstractStringBuilder_toString(teavm_local_1));
                                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(578, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                                teavm_gc_writeBarrier(teavm_local_12);
                                TEAVM_FIELD(teavm_local_12, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
                                TEAVM_FIELD(teavm_local_12, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                                TEAVM_FIELD(teavm_local_12, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(579, meth_otr_ExceptionHandling_fillStackTrace());
                                teavm_gc_writeBarrier(teavm_local_12);
                                TEAVM_FIELD(teavm_local_12, cls_jl_Throwable, fld_stackTrace) = teavm_local_6;
                                TEAVM_FIELD(teavm_local_12, cls_jl_Throwable, fld_message) = teavm_local_1;
                                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                TEAVM_WITH_CALL_SITE_ID(580, meth_otr_ExceptionHandling_throwException(teavm_local_12));
                                TEAVM_UNREACHABLE
                            }
                            if ((teavm_local_8 > teavm_local_9)) {
                                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(581, meth_otr_Allocator_allocate(&jl_NumberFormatException_Cls));
                                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(582, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                                teavm_gc_writeBarrier(teavm_local_1);
                                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
                                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(583, meth_otr_ExceptionHandling_fillStackTrace());
                                teavm_gc_writeBarrier(teavm_local_1);
                                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_6;
                                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_message) = TEAVM_GET_STRING(29);
                                TEAVM_WITH_CALL_SITE_ID(584, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                                TEAVM_UNREACHABLE
                            }
                            teavm_local_8 = ((teavm_local_4 * teavm_local_8) + teavm_local_11);
                            if ((teavm_local_8 < INT32_C(0))) {
                                if ((teavm_local_10 != teavm_local_3)) {
                                    goto teavm_label_3;
                                }
                                if ((teavm_local_8 != (int32_t) INT32_C(0x80000000))) {
                                    goto teavm_label_3;
                                }
                                if ((!teavm_local_5)) {
                                    goto teavm_label_3;
                                }
                                teavm_local_8 = (int32_t) INT32_C(0x80000000);
                                goto teavm_label_4;
                            }
                            teavm_local_2 = teavm_local_10;
                        }
                        if (teavm_local_5) {
                            teavm_local_8 = (-teavm_local_8);
                        }
                        goto teavm_label_4;
                    teavm_label_5:;
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(585, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(586, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                        teavm_gc_writeBarrier(teavm_local_1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(587, meth_otr_ExceptionHandling_fillStackTrace());
                        teavm_gc_writeBarrier(teavm_local_1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_6;
                        TEAVM_WITH_CALL_SITE_ID(588, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                        TEAVM_UNREACHABLE
                    teavm_label_4:;
                        TEAVM_RELEASE_STACK;
                        return teavm_local_8;
                    teavm_label_3:;
                        teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(589, meth_otr_Allocator_allocate(&jl_NumberFormatException_Cls));
                        teavm_local_6 = TEAVM_FIELD(teavm_local_1, TeaVM_String, characters);
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_12);
                        TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
                        teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(590, teavm_nullCheck(teavm_local_6));
                        teavm_local_2 = TEAVM_ARRAY_LENGTH(teavm_local_13);
                        if ((teavm_local_7 != teavm_local_3)) {
                            if (((!teavm_local_7) && (teavm_local_3 == teavm_local_2))) {
                                goto teavm_label_9;
                            }
                            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(591, meth_otr_Allocator_allocate(&jl_String_Cls));
                            teavm_local_3 = (teavm_local_3 - teavm_local_7);
                            if (((teavm_local_7 >= INT32_C(0)) && ((teavm_local_3 >= INT32_C(0)) && (teavm_local_3 <= (teavm_local_2 - teavm_local_7))))) {
                                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(592, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_3));
                                TEAVM_GC_ROOT(INT32_C(3), teavm_local_6);
                                TEAVM_WITH_CALL_SITE_ID(593, meth_jl_System_fastArraycopy(teavm_local_13, teavm_local_7, teavm_local_6, INT32_C(0), teavm_local_3));
                                teavm_gc_writeBarrier(teavm_local_1);
                                TEAVM_FIELD(teavm_local_1, TeaVM_String, characters) = teavm_local_6;
                                goto teavm_label_9;
                            }
                            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(594, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(595, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                            teavm_gc_writeBarrier(teavm_local_1);
                            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
                            TEAVM_WITH_CALL_SITE_ID(596, meth_jl_Throwable_initNativeException(teavm_local_1));
                            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                            TEAVM_WITH_CALL_SITE_ID(597, meth_jl_Throwable_fillInStackTrace(teavm_local_1));
                            TEAVM_WITH_CALL_SITE_ID(598, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                            TEAVM_UNREACHABLE
                        }
                        teavm_local_1 = sfld_jl_String_EMPTY;
                    teavm_label_9:;
                        if ((teavm_local_1 != NULL)) {
                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                            teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(599, TEAVM_METHOD(teavm_local_1, jl_Object_VT, virt_toString)(teavm_local_1));
                        } else {
                            teavm_local_14 = TEAVM_GET_STRING(0);
                        }
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                        TEAVM_GC_ROOT(INT32_C(3), teavm_local_14);
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(600, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(601, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
                        teavm_gc_writeBarrier(teavm_local_1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
                        teavm_local_2 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
                        teavm_local_15 = TEAVM_WITH_CALL_SITE_ID(602, teavm_nullCheck(teavm_local_1));
                        teavm_local_16 = TEAVM_GET_STRING(30);
                        TEAVM_GC_ROOT(INT32_C(2), teavm_local_16);
                        teavm_local_17 = TEAVM_WITH_CALL_SITE_ID(603, teavm_nullCheck(teavm_local_16));
                        teavm_local_15 = TEAVM_WITH_CALL_SITE_ID(604, teavm_nullCheck(teavm_local_15));
                        TEAVM_WITH_CALL_SITE_ID(605, meth_jl_AbstractStringBuilder_insert(teavm_local_15, teavm_local_2, teavm_local_17));
                        teavm_local_2 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
                        if ((teavm_local_14 != NULL)) {
                            teavm_local_16 = teavm_local_14;
                            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                            teavm_local_16 = TEAVM_WITH_CALL_SITE_ID(606, teavm_nullCheck(teavm_local_16));
                        } else {
                            teavm_local_16 = TEAVM_GET_STRING(0);
                        }
                        TEAVM_GC_ROOT(INT32_C(2), teavm_local_16);
                        TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                        TEAVM_WITH_CALL_SITE_ID(607, meth_jl_AbstractStringBuilder_insert(teavm_local_15, teavm_local_2, teavm_local_16));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(608, meth_jl_AbstractStringBuilder_toString(teavm_local_1));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(609, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                        teavm_gc_writeBarrier(teavm_local_12);
                        TEAVM_FIELD(teavm_local_12, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
                        TEAVM_FIELD(teavm_local_12, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                        TEAVM_FIELD(teavm_local_12, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(610, meth_otr_ExceptionHandling_fillStackTrace());
                        teavm_gc_writeBarrier(teavm_local_12);
                        TEAVM_FIELD(teavm_local_12, cls_jl_Throwable, fld_stackTrace) = teavm_local_6;
                        TEAVM_FIELD(teavm_local_12, cls_jl_Throwable, fld_message) = teavm_local_1;
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_WITH_CALL_SITE_ID(611, meth_otr_ExceptionHandling_throwException(teavm_local_12));
                        TEAVM_UNREACHABLE
                    }
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(612, meth_otr_Allocator_allocate(&jl_NumberFormatException_Cls));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(613, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(614, meth_otr_ExceptionHandling_fillStackTrace());
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_6;
                    TEAVM_WITH_CALL_SITE_ID(615, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                    TEAVM_UNREACHABLE
                }
            }
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(616, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(617, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(618, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_6;
            TEAVM_WITH_CALL_SITE_ID(619, meth_otr_ExceptionHandling_throwException(teavm_local_1));
            TEAVM_UNREACHABLE
        }
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        TEAVM_GC_ROOT_RELEASE(INT32_C(3));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(620, meth_otr_Allocator_allocate(&jl_NumberFormatException_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(621, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_12);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(622, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
        teavm_gc_writeBarrier(teavm_local_12);
        TEAVM_FIELD(teavm_local_12, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
        teavm_local_2 = TEAVM_FIELD(teavm_local_12, cls_jl_AbstractStringBuilder, fld_length);
        teavm_local_15 = TEAVM_WITH_CALL_SITE_ID(623, teavm_nullCheck(teavm_local_12));
        teavm_local_16 = TEAVM_GET_STRING(31);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_16);
        teavm_local_17 = TEAVM_WITH_CALL_SITE_ID(624, teavm_nullCheck(teavm_local_16));
        TEAVM_WITH_CALL_SITE_ID(625, meth_jl_AbstractStringBuilder_insert(TEAVM_WITH_CALL_SITE_ID(626, teavm_nullCheck(teavm_local_15)), teavm_local_2, teavm_local_17));
        teavm_local_3 = TEAVM_FIELD(teavm_local_12, cls_jl_AbstractStringBuilder, fld_length);
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        TEAVM_WITH_CALL_SITE_ID(627, meth_jl_AbstractStringBuilder_insert_0(teavm_local_12, teavm_local_3, teavm_local_4, INT32_C(10)));
        teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(628, meth_jl_AbstractStringBuilder_toString(teavm_local_12));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_12);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(629, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(630, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_6;
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_message) = teavm_local_12;
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(631, meth_otr_ExceptionHandling_throwException(teavm_local_1));
        TEAVM_UNREACHABLE
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(632, meth_otr_Allocator_allocate(&jl_NumberFormatException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(633, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(634, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_6;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_message) = TEAVM_GET_STRING(32);
    TEAVM_WITH_CALL_SITE_ID(635, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
void meth_jl_Integer_ensureIntegerCache() {
    TeaVM_Array* teavm_local_1;
    TeaVM_Array* teavm_local_2;
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    void* teavm_local_5;
    int32_t teavm_local_6;
    TEAVM_ALLOC_STACK(INT32_C(2));
    if ((sfld_jl_Integer_integerCache == NULL)) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(636, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Integer_Cls), INT32_C(256)));
        teavm_local_2 = teavm_local_1;
        sfld_jl_Integer_integerCache = teavm_local_1;
        teavm_local_3 = INT32_C(0);
        teavm_local_4 = TEAVM_ARRAY_LENGTH(teavm_local_2);
        while (1) {
            if ((teavm_local_3 >= teavm_local_4)) {
                goto teavm_label_1;
            }
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(637, meth_otr_Allocator_allocate(&jl_Integer_Cls));
            TEAVM_FIELD(teavm_local_5, cls_jl_Integer, fld_value) = (teavm_local_3 - INT32_C(128));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(638, teavm_checkBounds(teavm_local_3, teavm_local_2));
            teavm_gc_writeBarrier(teavm_local_2);
            TEAVM_ARRAY_AT(teavm_local_2, void*, teavm_local_6) = teavm_local_5;
            teavm_local_3 = (teavm_local_6 + INT32_C(1));
        }
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
}
int32_t meth_jl_Integer_hashCode(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_jl_Integer, fld_value);
}
int32_t meth_jl_Integer_equals(void* teavm_this_, void* teavm_local_1) {
    int32_t teavm_local_2;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((teavm_this_ != teavm_local_1)) {
        if (teavm_instanceof(teavm_local_1, &jl_Integer_Cls, &supertypeof_jl_Integer)) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(639, teavm_checkcast(teavm_local_1, &jl_Integer_Cls, &supertypeof_jl_Integer));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            if ((TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(640, teavm_nullCheck(teavm_local_1)), cls_jl_Integer, fld_value) == TEAVM_FIELD(teavm_this_, cls_jl_Integer, fld_value))) {
                teavm_local_2 = INT32_C(1);
                goto teavm_label_1;
            }
        }
        teavm_local_2 = INT32_C(0);
    teavm_label_1:;
    } else {
        teavm_local_2 = INT32_C(1);
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
int32_t meth_jl_Integer_decodeDigit(int32_t teavm_local_1) {
    if (((teavm_local_1 >= INT32_C(48)) && (teavm_local_1 <= INT32_C(57)))) {
        return (teavm_local_1 - INT32_C(48));
    }
    if (((teavm_local_1 >= INT32_C(97)) && (teavm_local_1 <= INT32_C(122)))) {
        return ((teavm_local_1 - INT32_C(97)) + INT32_C(10));
    }
    if (((teavm_local_1 >= INT32_C(65)) && (teavm_local_1 <= INT32_C(90)))) {
        return ((teavm_local_1 - INT32_C(65)) + INT32_C(10));
    }
    return -INT32_C(1);
}
int32_t meth_jl_Integer_numberOfLeadingZeros(int32_t teavm_local_1) {
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    if (teavm_local_1) {
        teavm_local_2 = INT32_C(0);
        teavm_local_3 = ((int32_t) ((uint32_t) teavm_local_1 >> 16));
        if ((!teavm_local_3)) {
            teavm_local_3 = teavm_local_1;
        } else {
            teavm_local_2 = INT32_C(16);
        }
        teavm_local_1 = ((int32_t) ((uint32_t) teavm_local_3 >> 8));
        if (teavm_local_1) {
            teavm_local_2 = (teavm_local_2 | INT32_C(8));
        } else {
            teavm_local_1 = teavm_local_3;
        }
        teavm_local_3 = ((int32_t) ((uint32_t) teavm_local_1 >> 4));
        if (teavm_local_3) {
            teavm_local_2 = (teavm_local_2 | INT32_C(4));
        } else {
            teavm_local_3 = teavm_local_1;
        }
        teavm_local_1 = ((int32_t) ((uint32_t) teavm_local_3 >> 2));
        if (teavm_local_1) {
            teavm_local_2 = (teavm_local_2 | INT32_C(2));
        } else {
            teavm_local_1 = teavm_local_3;
        }
        if (((int32_t) ((uint32_t) teavm_local_1 >> 1))) {
            teavm_local_2 = (teavm_local_2 | INT32_C(1));
        }
        return ((INT32_C(32) - teavm_local_2) - INT32_C(1));
    }
    return INT32_C(32);
}
int32_t meth_jl_Integer_numberOfTrailingZeros(int32_t teavm_local_1) {
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    if (teavm_local_1) {
        teavm_local_2 = INT32_C(0);
        teavm_local_3 = ((int32_t) ((uint32_t) teavm_local_1 << 16));
        if ((!teavm_local_3)) {
            teavm_local_3 = teavm_local_1;
        } else {
            teavm_local_2 = INT32_C(16);
        }
        teavm_local_1 = ((int32_t) ((uint32_t) teavm_local_3 << 8));
        if (teavm_local_1) {
            teavm_local_2 = (teavm_local_2 | INT32_C(8));
        } else {
            teavm_local_1 = teavm_local_3;
        }
        teavm_local_3 = ((int32_t) ((uint32_t) teavm_local_1 << 4));
        if (teavm_local_3) {
            teavm_local_2 = (teavm_local_2 | INT32_C(4));
        } else {
            teavm_local_3 = teavm_local_1;
        }
        teavm_local_1 = ((int32_t) ((uint32_t) teavm_local_3 << 2));
        if (teavm_local_1) {
            teavm_local_2 = (teavm_local_2 | INT32_C(2));
        } else {
            teavm_local_1 = teavm_local_3;
        }
        if (((int32_t) ((uint32_t) teavm_local_1 << 1))) {
            teavm_local_2 = (teavm_local_2 | INT32_C(1));
        }
        return ((INT32_C(32) - teavm_local_2) - INT32_C(1));
    }
    return INT32_C(32);
}
int32_t meth_jl_Integer_bitCount(int32_t teavm_local_1) {
    teavm_local_1 = (((int32_t) ((uint32_t) (teavm_local_1 & -INT32_C(1431655766)) >> 1)) + (teavm_local_1 & INT32_C(1431655765)));
    teavm_local_1 = (((int32_t) ((uint32_t) (teavm_local_1 & -INT32_C(858993460)) >> 2)) + (teavm_local_1 & INT32_C(858993459)));
    teavm_local_1 = (((int32_t) ((uint32_t) (teavm_local_1 & INT32_C(1886417008)) >> 4)) + (teavm_local_1 & INT32_C(117901063)));
    teavm_local_1 = (((int32_t) ((uint32_t) (teavm_local_1 & INT32_C(251662080)) >> 8)) + (teavm_local_1 & INT32_C(983055)));
    return (((int32_t) ((uint32_t) (teavm_local_1 & INT32_C(2031616)) >> 16)) + (teavm_local_1 & INT32_C(31)));
}
void meth_jl_Integer__clinit_() {
    sfld_jl_Integer_TYPE = teavm_getClassObject((TeaVM_Class*) &I_Cls);
}
int32_t supertypeof_jl_Integer(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 148 || tag >= 150) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jl_Integer_VT jl_Integer_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jl_Integer), 8),
        .flags = 0,
        .tag = 148,
        .modifiers = 1,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jl_Integer,
        .superclass = (TeaVM_Class*) &jl_Number_Cls,
        .layout = NULL,
        .enumValues = NULL
    },
    .virt_equals = &meth_jl_Integer_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Integer_hashCode
};
static void** teavm_gc_localStaticRoots_jl_Integer_Cls[2] = {
(void**) &sfld_jl_Integer_TYPE, (void**) &sfld_jl_Integer_integerCache
};
void sysinitclass_jl_Integer() {
sfld_jl_Integer_TYPE = NULL;
sfld_jl_Integer_integerCache = NULL;
teavm_registerStaticGcRoots(teavm_gc_localStaticRoots_jl_Integer_Cls, 2);
}
