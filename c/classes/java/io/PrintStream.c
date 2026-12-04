#include "PrintStream.h"
#include "FilterOutputStream.h"
#include "../../../arrays/primitives/byte.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../nio/ByteBufferNative.h"
#include "../nio/Buffer.h"
#include "../nio/ByteOrder.h"
#include "../nio/ByteBuffer.h"
#include "../../../arrays/primitives/short.h"
#include "../nio/charset/impl/UTF8Encoder.h"
#include "../nio/charset/CodingErrorAction.h"
#include "../nio/charset/CharsetEncoder.h"
#include "../lang/Object.h"
#include "../../../arrays/primitives/char.h"
#include "../nio/charset/impl/BufferedEncoder.h"
#include "../nio/charset/CoderResult.h"
#include "../../org/teavm/classlib/impl/console/StdoutOutputStream.h"
#include "../lang/IllegalStateException.h"
#include "../../../arrayclass.h"
#include "../lang/Throwable.h"
#include "../../org/teavm/runtime/ExceptionHandling.h"
#include "../lang/IllegalArgumentException.h"
#include "../../../strings.h"
#include "../lang/Exception.h"
#include "../lang/IndexOutOfBoundsException.h"
#include "../lang/AbstractStringBuilder.h"
#include "../nio/CharBuffer.h"

void meth_ji_PrintStream_printCharBuffer(void* teavm_this_, void* teavm_local_1, int32_t teavm_local_2, int32_t teavm_local_3) {
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    void* teavm_local_6;
    void* teavm_local_7;
    void* teavm_local_8;
    TeaVM_Array* teavm_local_9;
    TeaVM_Array* teavm_local_10;
    void* teavm_local_11;
    int32_t teavm_local_12;
    TEAVM_ALLOC_STACK(INT32_C(4));
    teavm_local_2 = (teavm_local_3 - teavm_local_2);
    teavm_local_3 = INT32_C(1024);
    if ((teavm_local_2 < teavm_local_3)) {
        teavm_local_3 = teavm_local_2;
    }
    if ((INT32_C(16) > teavm_local_3)) {
        teavm_local_3 = INT32_C(16);
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1836, meth_otr_Allocator_allocateArray(&Arr_B_Cls, teavm_local_3));
    teavm_local_5 = TEAVM_ARRAY_LENGTH(teavm_local_4);
    if (((teavm_local_5 >= INT32_C(0)) && (teavm_local_5 <= (teavm_local_5 - INT32_C(0))))) {
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1837, meth_otr_Allocator_allocate(&jn_ByteBufferNative_Cls));
        teavm_local_7 = TEAVM_ARRAY_DATA(teavm_local_4, int32_t);
        TEAVM_FIELD(teavm_local_6, cls_jn_Buffer, fld_mark) = -INT32_C(1);
        teavm_local_8 = sfld_jn_ByteOrder_BIG_ENDIAN;
        teavm_gc_writeBarrier(teavm_local_6);
        TEAVM_FIELD(teavm_local_6, cls_jn_ByteBuffer, fld_order) = teavm_local_8;
        TEAVM_FIELD(teavm_local_6, cls_jn_ByteBufferNative, fld_gcRef) = teavm_local_6;
        TEAVM_FIELD(teavm_local_6, cls_jn_ByteBufferNative, fld_array) = teavm_local_4;
        TEAVM_FIELD(teavm_local_6, cls_jn_ByteBufferNative, fld_arrayOffset) = INT32_C(0);
        TEAVM_FIELD(teavm_local_6, cls_jn_ByteBufferNative, fld_base) = teavm_local_4;
        TEAVM_FIELD(teavm_local_6, cls_jn_ByteBufferNative, fld_address) = teavm_local_7;
        TEAVM_FIELD(teavm_local_6, cls_jn_ByteBufferNative, fld_capacity) = teavm_local_5;
        TEAVM_FIELD(teavm_local_6, cls_jn_ByteBufferNative, fld_readOnly) = INT32_C(0);
        if ((sfld_jn_ByteOrder_nativeOrder == NULL)) {
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_8);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1838, meth_otr_Allocator_allocateArray(&Arr_S_Cls, INT32_C(1)));
            TEAVM_ARRAY_AT(teavm_local_9, int16_t, INT32_C(0)) = INT32_C(1);
            sfld_jn_ByteOrder_nativeOrder = ((!((int32_t) *(int8_t*) TEAVM_ARRAY_DATA(teavm_local_9, int32_t))) ? sfld_jn_ByteOrder_BIG_ENDIAN : sfld_jn_ByteOrder_LITTLE_ENDIAN);
        }
        TEAVM_FIELD(teavm_local_6, cls_jn_ByteBufferNative, fld_swap) = ((teavm_local_8 != sfld_jn_ByteOrder_nativeOrder) ? INT32_C(1) : INT32_C(0));
        TEAVM_FIELD(teavm_local_6, cls_jn_Buffer, fld_position) = INT32_C(0);
        TEAVM_FIELD(teavm_local_6, cls_jn_Buffer, fld_limit) = (INT32_C(0) + teavm_local_5);
        teavm_local_8 = TEAVM_FIELD(teavm_this_, cls_ji_PrintStream, fld_charset);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_8);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1839, teavm_nullCheck(teavm_local_8));
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1840, meth_otr_Allocator_allocate(&jnci_UTF8Encoder_Cls));
        TEAVM_GC_ROOT(INT32_C(3), teavm_local_8);
        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1841, meth_otr_Allocator_allocateArray(&Arr_B_Cls, INT32_C(1)));
        teavm_local_10 = teavm_local_9;
        TEAVM_ARRAY_AT(teavm_local_10, int8_t, INT32_C(0)) = INT32_C(63);
        teavm_local_11 = sfld_jnc_CodingErrorAction_REPORT;
        teavm_gc_writeBarrier(teavm_local_8);
        TEAVM_FIELD(teavm_local_8, cls_jnc_CharsetEncoder, fld_malformedAction) = teavm_local_11;
        TEAVM_FIELD(teavm_local_8, cls_jnc_CharsetEncoder, fld_unmappableAction) = teavm_local_11;
        teavm_local_2 = TEAVM_ARRAY_LENGTH(teavm_local_10);
        if ((teavm_local_2 && (!(((float) teavm_local_2) < TEAVM_FIELD(teavm_local_8, cls_jnc_CharsetEncoder, fld_maxBytesPerChar))))) {
            teavm_gc_writeBarrier(teavm_local_8);
            TEAVM_FIELD(teavm_local_8, cls_jnc_CharsetEncoder, fld_charset) = teavm_local_7;
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1842, TEAVM_METHOD(teavm_local_9, jl_Object_VT, virt_clone)(teavm_local_9));
            teavm_gc_writeBarrier(teavm_local_8);
            TEAVM_FIELD(teavm_local_8, cls_jnc_CharsetEncoder, fld_replacement) = teavm_local_9;
            TEAVM_FIELD(teavm_local_8, cls_jnc_CharsetEncoder, fld_averageBytesPerChar) = 2.0f;
            TEAVM_FIELD(teavm_local_8, cls_jnc_CharsetEncoder, fld_maxBytesPerChar) = 4.0f;
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1843, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(512)));
            teavm_gc_writeBarrier(teavm_local_8);
            TEAVM_FIELD(teavm_local_8, cls_jnci_BufferedEncoder, fld_inArray) = teavm_local_9;
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1844, meth_otr_Allocator_allocateArray(&Arr_B_Cls, INT32_C(512)));
            teavm_gc_writeBarrier(teavm_local_8);
            TEAVM_FIELD(teavm_local_8, cls_jnci_BufferedEncoder, fld_outArray) = teavm_local_9;
            teavm_local_7 = sfld_jnc_CodingErrorAction_REPLACE;
            if ((teavm_local_7 != NULL)) {
                teavm_gc_writeBarrier(teavm_local_8);
                TEAVM_FIELD(teavm_local_8, cls_jnc_CharsetEncoder, fld_malformedAction) = teavm_local_7;
                TEAVM_FIELD(teavm_local_8, cls_jnc_CharsetEncoder, fld_unmappableAction) = teavm_local_7;
                while (1) {
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1845, meth_jnc_CharsetEncoder_encode(teavm_local_8, teavm_local_1, teavm_local_6, INT32_C(1)));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                    teavm_local_12 = ((TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1846, teavm_nullCheck(teavm_local_7)), cls_jnc_CoderResult, fld_kind) == INT32_C(1)) ? INT32_C(1) : INT32_C(0));
                    teavm_local_5 = TEAVM_FIELD(teavm_local_6, cls_jn_Buffer, fld_position);
                    teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_ji_FilterOutputStream, fld_out);
                    if ((teavm_local_7 == NULL)) {
                        TEAVM_FIELD(teavm_this_, cls_ji_PrintStream, fld_errorState) = INT32_C(1);
                    }
                    if (((!TEAVM_FIELD(teavm_this_, cls_ji_PrintStream, fld_errorState)) ? INT32_C(1) : INT32_C(0))) {
                        TEAVM_TRY
                            teavm_local_7 = teavm_local_7;
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                            TEAVM_WITH_CALL_SITE_ID(1847, meth_otcic_StdoutOutputStream_write(TEAVM_WITH_CALL_SITE_ID(1848, teavm_nullCheck(teavm_local_7)), teavm_local_4, INT32_C(0), teavm_local_5));
                            TEAVM_RESTORE_JUMP_BUFFER;
                            goto teavm_label_2;
                        TEAVM_CATCH
                            // CATCH java.io.IOException
                            case 1: {
                                TEAVM_FIELD(teavm_this_, cls_ji_PrintStream, fld_errorState) = INT32_C(1);
                                goto teavm_label_2;
                                break;
                            }
                        TEAVM_END_TRY
                    teavm_label_2:;
                    }
                    TEAVM_FIELD(teavm_local_6, cls_jn_Buffer, fld_position) = INT32_C(0);
                    teavm_local_7 = teavm_local_6;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1849, teavm_nullCheck(teavm_local_7));
                    TEAVM_FIELD(teavm_local_6, cls_jn_Buffer, fld_limit) = TEAVM_FIELD(teavm_local_7, cls_jn_ByteBufferNative, fld_capacity);
                    TEAVM_FIELD(teavm_local_6, cls_jn_Buffer, fld_mark) = -INT32_C(1);
                    if ((!teavm_local_12)) {
                        goto teavm_label_1;
                    }
                }
            teavm_label_1:;
                while (1) {
                    teavm_local_3 = TEAVM_FIELD(teavm_local_8, cls_jnc_CharsetEncoder, fld_status);
                    if (((teavm_local_3 != INT32_C(2)) && (teavm_local_3 != INT32_C(4)))) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1850, meth_otr_Allocator_allocate(&jl_IllegalStateException_Cls));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1851, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                        teavm_gc_writeBarrier(teavm_local_1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1852, meth_otr_ExceptionHandling_fillStackTrace());
                        teavm_gc_writeBarrier(teavm_local_1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
                        TEAVM_WITH_CALL_SITE_ID(1853, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                        TEAVM_UNREACHABLE
                    }
                    teavm_local_1 = sfld_jnc_CoderResult_UNDERFLOW;
                    if ((teavm_local_1 == teavm_local_1)) {
                        TEAVM_FIELD(teavm_local_8, cls_jnc_CharsetEncoder, fld_status) = INT32_C(3);
                    }
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                    teavm_local_12 = ((TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1854, teavm_nullCheck(teavm_local_1)), cls_jnc_CoderResult, fld_kind) == INT32_C(1)) ? INT32_C(1) : INT32_C(0));
                    teavm_local_5 = TEAVM_FIELD(teavm_local_6, cls_jn_Buffer, fld_position);
                    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_ji_FilterOutputStream, fld_out);
                    if ((teavm_local_1 == NULL)) {
                        TEAVM_FIELD(teavm_this_, cls_ji_PrintStream, fld_errorState) = INT32_C(1);
                    }
                    if (((!TEAVM_FIELD(teavm_this_, cls_ji_PrintStream, fld_errorState)) ? INT32_C(1) : INT32_C(0))) {
                        TEAVM_TRY
                            teavm_local_1 = teavm_local_1;
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                            TEAVM_WITH_CALL_SITE_ID(1855, meth_otcic_StdoutOutputStream_write(TEAVM_WITH_CALL_SITE_ID(1856, teavm_nullCheck(teavm_local_1)), teavm_local_4, INT32_C(0), teavm_local_5));
                            TEAVM_RESTORE_JUMP_BUFFER;
                            goto teavm_label_4;
                        TEAVM_CATCH
                            // CATCH java.io.IOException
                            case 1: {
                                TEAVM_FIELD(teavm_this_, cls_ji_PrintStream, fld_errorState) = INT32_C(1);
                                goto teavm_label_4;
                                break;
                            }
                        TEAVM_END_TRY
                    teavm_label_4:;
                    }
                    TEAVM_FIELD(teavm_local_6, cls_jn_Buffer, fld_position) = INT32_C(0);
                    TEAVM_FIELD(teavm_local_6, cls_jn_Buffer, fld_limit) = TEAVM_FIELD(teavm_local_7, cls_jn_ByteBufferNative, fld_capacity);
                    TEAVM_FIELD(teavm_local_6, cls_jn_Buffer, fld_mark) = -INT32_C(1);
                    if ((!teavm_local_12)) {
                        goto teavm_label_3;
                    }
                }
            teavm_label_3:;
                TEAVM_RELEASE_STACK;
                return;
            }
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            TEAVM_GC_ROOT_RELEASE(INT32_C(3));
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1857, meth_otr_Allocator_allocate(&jl_IllegalArgumentException_Cls));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_8);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1858, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_8);
            TEAVM_FIELD(teavm_local_8, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
            TEAVM_FIELD(teavm_local_8, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_8, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1859, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_8);
            TEAVM_FIELD(teavm_local_8, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
            TEAVM_FIELD(teavm_local_8, cls_jl_Throwable, fld_message) = TEAVM_GET_STRING(40);
            TEAVM_WITH_CALL_SITE_ID(1860, meth_otr_ExceptionHandling_throwException(teavm_local_8));
            TEAVM_UNREACHABLE
        }
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        TEAVM_GC_ROOT_RELEASE(INT32_C(3));
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1861, meth_otr_Allocator_allocate(&jl_IllegalArgumentException_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_8);
        TEAVM_WITH_CALL_SITE_ID(1862, meth_jl_Exception__init__0(teavm_local_8, TEAVM_GET_STRING(41)));
        TEAVM_WITH_CALL_SITE_ID(1863, meth_otr_ExceptionHandling_throwException(teavm_local_8));
        TEAVM_UNREACHABLE
    }
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1864, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1865, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1866, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
    TEAVM_WITH_CALL_SITE_ID(1867, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
void meth_ji_PrintStream_println(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    int32_t teavm_local_3;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ji_PrintStream, fld_sb);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1868, teavm_nullCheck(teavm_local_2));
    teavm_local_3 = TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length);
    TEAVM_WITH_CALL_SITE_ID(1869, meth_jl_AbstractStringBuilder_insert(TEAVM_WITH_CALL_SITE_ID(1870, teavm_nullCheck(teavm_local_2)), teavm_local_3, teavm_local_1));
    TEAVM_WITH_CALL_SITE_ID(1871, TEAVM_METHOD(teavm_local_2, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_2, TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length), INT32_C(10)));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_WITH_CALL_SITE_ID(1872, meth_ji_PrintStream_printSB(teavm_this_));
    TEAVM_RELEASE_STACK;
}
void meth_ji_PrintStream_printSB(void* teavm_this_) {
    void* teavm_local_1;
    int32_t teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_ji_PrintStream, fld_sb);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1873, teavm_nullCheck(teavm_local_1));
    teavm_local_2 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_ji_PrintStream, fld_buffer);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    if ((teavm_local_2 > TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(1874, teavm_nullCheck(teavm_local_3))))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1875, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_2));
    }
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    TEAVM_WITH_CALL_SITE_ID(1876, meth_jl_AbstractStringBuilder_getChars(teavm_local_1, INT32_C(0), teavm_local_2, teavm_local_3, INT32_C(0)));
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_ji_PrintStream, fld_sb);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1877, teavm_nullCheck(teavm_local_1)), cls_jl_AbstractStringBuilder, fld_length);
    teavm_local_4 = (teavm_local_2 - INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1878, meth_jn_CharBuffer_wrap(teavm_local_3, INT32_C(0), teavm_local_4));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_WITH_CALL_SITE_ID(1879, meth_ji_PrintStream_printCharBuffer(teavm_this_, teavm_local_1, INT32_C(0), teavm_local_2));
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_ji_PrintStream, fld_sb);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1880, teavm_nullCheck(teavm_local_1)), cls_jl_AbstractStringBuilder, fld_length) = INT32_C(0);
    TEAVM_RELEASE_STACK;
}
int32_t supertypeof_ji_PrintStream(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 175 || tag >= 177) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_ji_PrintStream_Cls[4];
alignas(8) ji_PrintStream_VT ji_PrintStream_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ji_PrintStream), 8),
        .flags = 0,
        .tag = 175,
        .modifiers = 1,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_ji_PrintStream,
        .superclass = (TeaVM_Class*) &ji_FilterOutputStream_Cls,
        .layout = teavm_classLayouts_ji_PrintStream_Cls,
        .enumValues = NULL
    },
    .virt_toString = &meth_jl_Object_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode
};
static int16_t teavm_classLayouts_ji_PrintStream_Cls[4] = {
INT16_C(3), (int16_t) offsetof(cls_ji_PrintStream, fld_sb), (int16_t) offsetof(cls_ji_PrintStream, fld_buffer), (int16_t) offsetof(cls_ji_PrintStream, fld_charset)
};
void sysinitclass_ji_PrintStream() {
}
