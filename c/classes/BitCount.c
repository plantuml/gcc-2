#include "BitCount.h"
#include "java/lang/Object.h"
#include "../arrays/primitives/int.h"
#include "org/teavm/runtime/Allocator.h"
#include "java/lang/System.h"
#include "java/io/PrintStream.h"
#include "java/io/FilterOutputStream.h"
#include "org/teavm/classlib/impl/console/StdoutOutputStream.h"
#include "java/lang/StringBuilder.h"
#include "../arrays/primitives/char.h"
#include "java/lang/AbstractStringBuilder.h"
#include "java/nio/charset/impl/UTF8Charset.h"
#include "org/teavm/classlib/impl/IntegerUtil.h"
#include "java/lang/Integer.h"
#include "../strings.h"
#include "java/util/BitSet.h"
#include "../arrayclass.h"
#include "java/lang/String.h"
#include "java/util/regex/Pattern.h"
#include "java/lang/String@d@lclinit@g@dlambda@d_123_0.h"
#include "java/lang/Thread.h"
#include "java/lang/DefaultUncaughtExceptionHandler.h"
#include "../primitives/int.h"
#include "../arrays/primitives/byte.h"
#include "org/teavm/classlib/impl/console/ConsoleOutputStream.h"
#include "java/lang/Character.h"
#include "../primitives/char.h"
#include "java/util/regex/AbstractSet.h"
#include "java/util/Collections.h"
#include "java/util/Collections@d1.h"
#include "java/util/Collections@d2.h"
#include "java/util/Collections@d3.h"
#include "java/util/Collections@d4.h"
#include "java/util/Collections@d5.h"
#include "java/util/Collections@d@lclinit@g@dlambda@d_59_0.h"
#include "java/util/regex/AbstractCharClass@dPredefinedCharacterClasses.h"
#include "java/util/regex/AbstractCharClass.h"
#include "java/nio/charset/CodingErrorAction.h"
#include "java/nio/charset/CoderResult.h"
#include "java/nio/ByteOrder.h"

void meth_BitCount_main(TeaVM_Array* teavm_local_1) {
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    void* teavm_local_6;
    void* teavm_local_7;
    TeaVM_Array* teavm_local_8;
    void* teavm_local_9;
    void* teavm_local_10;
    int32_t teavm_local_11;
    void* teavm_local_12;
    void* teavm_local_13;
    int32_t teavm_local_14;
    void* teavm_local_15;
    TEAVM_ALLOC_STACK(INT32_C(6));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
    TEAVM_GC_ROOT_RELEASE(INT32_C(5));
    TEAVM_WITH_CALL_SITE_ID(292, teavm_initializeClass((TeaVM_Class*) &BitCount_Cls, &initclass_BitCount));
    teavm_local_2 = TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(293, teavm_nullCheck(teavm_local_1)));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(294, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(4)));
    TEAVM_ARRAY_AT(teavm_local_1, int32_t, INT32_C(0)) = (-INT32_C(1) + teavm_local_2);
    TEAVM_ARRAY_AT(teavm_local_1, int32_t, INT32_C(1)) = (-INT32_C(65536) + teavm_local_2);
    TEAVM_ARRAY_AT(teavm_local_1, int32_t, INT32_C(2)) = (-INT32_C(1073741824) + teavm_local_2);
    TEAVM_ARRAY_AT(teavm_local_1, int32_t, INT32_C(3)) = (INT32_C(2147483647) + teavm_local_2);
    teavm_local_3 = TEAVM_ARRAY_LENGTH(teavm_local_1);
    teavm_local_4 = INT32_C(0);
    while (1) {
        if (!(teavm_local_4 < teavm_local_3)) break;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(295, teavm_checkLowerBound(teavm_local_4));
        teavm_local_4 = TEAVM_ARRAY_AT(teavm_local_1, int32_t, teavm_local_5);
        if ((sfld_jl_System_outCache == NULL)) {
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(296, meth_otr_Allocator_allocate(&ji_PrintStream_Cls));
            TEAVM_FIELD(teavm_local_6, cls_ji_FilterOutputStream, fld_out) = sfld_otcic_StdoutOutputStream_INSTANCE;
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
            teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(297, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_7);
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(298, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
            teavm_gc_writeBarrier(teavm_local_7);
            TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
            teavm_gc_writeBarrier(teavm_local_6);
            TEAVM_FIELD(teavm_local_6, cls_ji_PrintStream, fld_sb) = teavm_local_7;
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(299, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(32)));
            teavm_gc_writeBarrier(teavm_local_6);
            TEAVM_FIELD(teavm_local_6, cls_ji_PrintStream, fld_buffer) = teavm_local_8;
            TEAVM_FIELD(teavm_local_6, cls_ji_PrintStream, fld_autoFlush) = INT32_C(0);
            TEAVM_WITH_CALL_SITE_ID(300, teavm_initializeClass((TeaVM_Class*) &jnci_UTF8Charset_Cls, &initclass_jnci_UTF8Charset));
            teavm_local_7 = sfld_jnci_UTF8Charset_INSTANCE;
            teavm_gc_writeBarrier(teavm_local_6);
            TEAVM_FIELD(teavm_local_6, cls_ji_PrintStream, fld_charset) = teavm_local_7;
            sfld_jl_System_outCache = teavm_local_6;
        }
        teavm_local_9 = sfld_jl_System_outCache;
        TEAVM_GC_ROOT(INT32_C(3), teavm_local_9);
        teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(301, meth_otci_IntegerUtil_toUnsignedLogRadixString(teavm_local_4, INT32_C(4)));
        TEAVM_GC_ROOT(INT32_C(4), teavm_local_10);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(302, meth_jl_Integer_bitCount(teavm_local_4));
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(303, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(304, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
        teavm_gc_writeBarrier(teavm_local_7);
        TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
        teavm_local_11 = TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_length);
        teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(305, teavm_nullCheck(teavm_local_7));
        teavm_local_6 = TEAVM_GET_STRING(13);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
        teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(306, teavm_nullCheck(teavm_local_6));
        teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(307, teavm_nullCheck(teavm_local_12));
        TEAVM_WITH_CALL_SITE_ID(308, meth_jl_AbstractStringBuilder_insert(teavm_local_12, teavm_local_11, teavm_local_13));
        teavm_local_11 = TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_length);
        if ((teavm_local_10 != NULL)) {
            teavm_local_6 = teavm_local_10;
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(309, teavm_nullCheck(teavm_local_6));
        } else {
            teavm_local_6 = TEAVM_GET_STRING(0);
        }
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
        TEAVM_GC_ROOT_RELEASE(INT32_C(4));
        TEAVM_WITH_CALL_SITE_ID(310, meth_jl_AbstractStringBuilder_insert(teavm_local_12, teavm_local_11, teavm_local_6));
        teavm_local_11 = TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_length);
        teavm_local_6 = TEAVM_GET_STRING(14);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
        TEAVM_WITH_CALL_SITE_ID(311, meth_jl_AbstractStringBuilder_insert(teavm_local_12, teavm_local_11, TEAVM_WITH_CALL_SITE_ID(312, teavm_nullCheck(teavm_local_6))));
        teavm_local_14 = TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_length);
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        TEAVM_WITH_CALL_SITE_ID(313, meth_jl_AbstractStringBuilder_insert_0(teavm_local_7, teavm_local_14, teavm_local_4, INT32_C(10)));
        teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(314, meth_jl_AbstractStringBuilder_toString(teavm_local_7));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_13);
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(315, teavm_nullCheck(teavm_local_9));
        teavm_local_6 = TEAVM_FIELD(teavm_local_7, cls_ji_PrintStream, fld_sb);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(316, teavm_nullCheck(teavm_local_6));
        teavm_local_4 = TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length);
        TEAVM_WITH_CALL_SITE_ID(317, meth_jl_AbstractStringBuilder_insert(TEAVM_WITH_CALL_SITE_ID(318, teavm_nullCheck(teavm_local_6)), teavm_local_4, teavm_local_13));
        teavm_local_11 = TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length);
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        TEAVM_WITH_CALL_SITE_ID(319, TEAVM_METHOD(teavm_local_6, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_6, teavm_local_11, INT32_C(10)));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(320, meth_ji_PrintStream_printSB(teavm_local_7));
        teavm_local_4 = (teavm_local_5 + INT32_C(1));
    }
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(321, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(322, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(2)));
    teavm_gc_writeBarrier(teavm_local_7);
    TEAVM_FIELD(teavm_local_7, cls_ju_BitSet, fld_data) = teavm_local_1;
    TEAVM_WITH_CALL_SITE_ID(323, meth_ju_BitSet_set(teavm_local_7, (INT32_C(62) + teavm_local_2)));
    TEAVM_WITH_CALL_SITE_ID(324, meth_ju_BitSet_set(teavm_local_7, (INT32_C(63) + teavm_local_2)));
    teavm_local_3 = INT32_C(0);
    teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(325, meth_ju_BitSet_nextSetBit(teavm_local_7, INT32_C(0)));
    while (1) {
        if (!(teavm_local_11 >= INT32_C(0))) break;
        teavm_local_3 = (teavm_local_3 + INT32_C(1));
        teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(326, meth_ju_BitSet_nextSetBit(teavm_local_7, (teavm_local_11 + INT32_C(1))));
    }
    if ((sfld_jl_System_outCache == NULL)) {
        teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(327, meth_otr_Allocator_allocate(&ji_PrintStream_Cls));
        TEAVM_FIELD(teavm_local_12, cls_ji_FilterOutputStream, fld_out) = sfld_otcic_StdoutOutputStream_INSTANCE;
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_12);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(328, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(329, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
        teavm_gc_writeBarrier(teavm_local_6);
        TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_1;
        teavm_gc_writeBarrier(teavm_local_12);
        TEAVM_FIELD(teavm_local_12, cls_ji_PrintStream, fld_sb) = teavm_local_6;
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(330, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(32)));
        teavm_gc_writeBarrier(teavm_local_12);
        TEAVM_FIELD(teavm_local_12, cls_ji_PrintStream, fld_buffer) = teavm_local_1;
        TEAVM_FIELD(teavm_local_12, cls_ji_PrintStream, fld_autoFlush) = INT32_C(0);
        TEAVM_WITH_CALL_SITE_ID(331, teavm_initializeClass((TeaVM_Class*) &jnci_UTF8Charset_Cls, &initclass_jnci_UTF8Charset));
        teavm_local_6 = sfld_jnci_UTF8Charset_INSTANCE;
        teavm_gc_writeBarrier(teavm_local_12);
        TEAVM_FIELD(teavm_local_12, cls_ji_PrintStream, fld_charset) = teavm_local_6;
        sfld_jl_System_outCache = teavm_local_12;
    }
    teavm_local_6 = sfld_jl_System_outCache;
    teavm_local_4 = INT32_C(0);
    teavm_local_2 = ((TEAVM_FIELD(teavm_local_7, cls_ju_BitSet, fld_length) + INT32_C(31)) / INT32_C(32));
    teavm_local_11 = INT32_C(0);
    while (1) {
        if (!(teavm_local_11 < teavm_local_2)) break;
        teavm_local_1 = TEAVM_FIELD(teavm_local_7, cls_ju_BitSet, fld_data);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(332, teavm_nullCheck(teavm_local_1));
        teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(333, teavm_checkBounds(teavm_local_11, teavm_local_1));
        teavm_local_11 = TEAVM_ARRAY_AT(teavm_local_1, int32_t, teavm_local_14);
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_4 = (teavm_local_4 + TEAVM_WITH_CALL_SITE_ID(334, meth_jl_Integer_bitCount(teavm_local_11)));
        teavm_local_11 = (teavm_local_14 + INT32_C(1));
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(335, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(336, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
    teavm_gc_writeBarrier(teavm_local_7);
    TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_1;
    teavm_local_2 = TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_length);
    teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(337, teavm_nullCheck(teavm_local_7));
    teavm_local_12 = TEAVM_GET_STRING(15);
    TEAVM_GC_ROOT(INT32_C(2), teavm_local_12);
    teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(338, teavm_nullCheck(teavm_local_12));
    teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(339, teavm_nullCheck(teavm_local_13));
    TEAVM_WITH_CALL_SITE_ID(340, meth_jl_AbstractStringBuilder_insert(teavm_local_13, teavm_local_2, teavm_local_10));
    teavm_local_11 = TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_length);
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_WITH_CALL_SITE_ID(341, meth_jl_AbstractStringBuilder_insert_0(teavm_local_7, teavm_local_11, teavm_local_4, INT32_C(10)));
    teavm_local_4 = TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_length);
    teavm_local_12 = TEAVM_GET_STRING(16);
    TEAVM_GC_ROOT(INT32_C(2), teavm_local_12);
    TEAVM_WITH_CALL_SITE_ID(342, meth_jl_AbstractStringBuilder_insert(teavm_local_13, teavm_local_4, TEAVM_WITH_CALL_SITE_ID(343, teavm_nullCheck(teavm_local_12))));
    teavm_local_2 = TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_length);
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_WITH_CALL_SITE_ID(344, meth_jl_AbstractStringBuilder_insert_0(teavm_local_7, teavm_local_2, teavm_local_3, INT32_C(10)));
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(345, meth_jl_AbstractStringBuilder_toString(teavm_local_7));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT(INT32_C(2), teavm_local_7);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(346, teavm_nullCheck(teavm_local_6));
    teavm_local_12 = TEAVM_FIELD(teavm_local_6, cls_ji_PrintStream, fld_sb);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_12);
    teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(347, teavm_nullCheck(teavm_local_12));
    teavm_local_3 = TEAVM_FIELD(teavm_local_12, cls_jl_AbstractStringBuilder, fld_length);
    TEAVM_WITH_CALL_SITE_ID(348, meth_jl_AbstractStringBuilder_insert(TEAVM_WITH_CALL_SITE_ID(349, teavm_nullCheck(teavm_local_12)), teavm_local_3, teavm_local_7));
    teavm_local_4 = TEAVM_FIELD(teavm_local_12, cls_jl_AbstractStringBuilder, fld_length);
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_WITH_CALL_SITE_ID(350, TEAVM_METHOD(teavm_local_12, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_12, teavm_local_4, INT32_C(10)));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_WITH_CALL_SITE_ID(351, meth_ji_PrintStream_printSB(teavm_local_6));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(352, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_String_Cls), INT32_C(1)));
    TEAVM_ARRAY_AT(teavm_local_1, void*, INT32_C(0)) = TEAVM_GET_STRING(17);
    teavm_local_3 = TEAVM_ARRAY_LENGTH(teavm_local_1);
    teavm_local_4 = INT32_C(0);
    while (1) {
        if (!(teavm_local_4 < teavm_local_3)) break;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(353, teavm_checkLowerBound(teavm_local_4));
        teavm_local_6 = TEAVM_ARRAY_AT(teavm_local_1, void*, teavm_local_11);
        TEAVM_TRY
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
            TEAVM_WITH_CALL_SITE_ID(354, meth_jur_Pattern_compile(teavm_local_6));
            teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(355, meth_jl_System_out());
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_7);
            teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(356, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_12);
            TEAVM_WITH_CALL_SITE_ID(357, meth_jl_StringBuilder__init_(teavm_local_12));
            teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(358, meth_jl_StringBuilder_append(teavm_local_12, TEAVM_GET_STRING(18)));
            TEAVM_GC_ROOT(INT32_C(4), teavm_local_13);
            teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(359, meth_jl_StringBuilder_append(TEAVM_WITH_CALL_SITE_ID(360, teavm_nullCheck(teavm_local_13)), teavm_local_6));
            TEAVM_GC_ROOT(INT32_C(4), teavm_local_13);
            TEAVM_WITH_CALL_SITE_ID(361, meth_jl_StringBuilder_append(TEAVM_WITH_CALL_SITE_ID(362, teavm_nullCheck(teavm_local_13)), TEAVM_GET_STRING(19)));
            TEAVM_GC_ROOT_RELEASE(INT32_C(4));
            teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(363, meth_jl_StringBuilder_toString(teavm_local_12));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_12);
            TEAVM_WITH_CALL_SITE_ID(364, meth_ji_PrintStream_println(TEAVM_WITH_CALL_SITE_ID(365, teavm_nullCheck(teavm_local_7)), teavm_local_12));
            TEAVM_RESTORE_JUMP_BUFFER;
            goto teavm_label_5;
        TEAVM_CATCH
            // CATCH java.lang.Throwable
            case 1: {
                teavm_local_12 = teavm_catchException();
                if ((sfld_jl_System_outCache == NULL)) {
                    TEAVM_GC_ROOT(INT32_C(2), teavm_local_12);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                    teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(366, meth_otr_Allocator_allocate(&ji_PrintStream_Cls));
                    TEAVM_FIELD(teavm_local_13, cls_ji_FilterOutputStream, fld_out) = sfld_otcic_StdoutOutputStream_INSTANCE;
                    TEAVM_GC_ROOT(INT32_C(3), teavm_local_13);
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(367, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
                    TEAVM_GC_ROOT(INT32_C(4), teavm_local_7);
                    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(368, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
                    teavm_gc_writeBarrier(teavm_local_7);
                    TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                    teavm_gc_writeBarrier(teavm_local_13);
                    TEAVM_FIELD(teavm_local_13, cls_ji_PrintStream, fld_sb) = teavm_local_7;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
                    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(369, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(32)));
                    teavm_gc_writeBarrier(teavm_local_13);
                    TEAVM_FIELD(teavm_local_13, cls_ji_PrintStream, fld_buffer) = teavm_local_8;
                    TEAVM_FIELD(teavm_local_13, cls_ji_PrintStream, fld_autoFlush) = INT32_C(0);
                    TEAVM_WITH_CALL_SITE_ID(370, teavm_initializeClass((TeaVM_Class*) &jnci_UTF8Charset_Cls, &initclass_jnci_UTF8Charset));
                    teavm_local_7 = sfld_jnci_UTF8Charset_INSTANCE;
                    teavm_gc_writeBarrier(teavm_local_13);
                    TEAVM_FIELD(teavm_local_13, cls_ji_PrintStream, fld_charset) = teavm_local_7;
                    sfld_jl_System_outCache = teavm_local_13;
                }
                teavm_local_15 = sfld_jl_System_outCache;
                if ((teavm_local_12 != NULL)) {
                    TEAVM_GC_ROOT(INT32_C(2), teavm_local_12);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                    TEAVM_GC_ROOT(INT32_C(4), teavm_local_15);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(371, TEAVM_METHOD(teavm_local_12, jl_Object_VT, virt_toString)(teavm_local_12));
                } else {
                    teavm_local_9 = TEAVM_GET_STRING(0);
                }
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_15);
                TEAVM_GC_ROOT(INT32_C(5), teavm_local_9);
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(372, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_7);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(373, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
                teavm_gc_writeBarrier(teavm_local_7);
                TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_4 = TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_length);
                teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(374, teavm_nullCheck(teavm_local_7));
                teavm_local_12 = TEAVM_GET_STRING(18);
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_12);
                teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(375, teavm_nullCheck(teavm_local_12));
                teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(376, teavm_nullCheck(teavm_local_13));
                TEAVM_WITH_CALL_SITE_ID(377, meth_jl_AbstractStringBuilder_insert(teavm_local_12, teavm_local_4, teavm_local_10));
                teavm_local_4 = TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_length);
                if ((teavm_local_6 != NULL)) {
                    teavm_local_6 = teavm_local_6;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(378, teavm_nullCheck(teavm_local_6));
                } else {
                    teavm_local_6 = TEAVM_GET_STRING(0);
                }
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                TEAVM_WITH_CALL_SITE_ID(379, meth_jl_AbstractStringBuilder_insert(teavm_local_12, teavm_local_4, teavm_local_6));
                teavm_local_4 = TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_length);
                teavm_local_6 = TEAVM_GET_STRING(20);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                TEAVM_WITH_CALL_SITE_ID(380, meth_jl_AbstractStringBuilder_insert(teavm_local_12, teavm_local_4, TEAVM_WITH_CALL_SITE_ID(381, teavm_nullCheck(teavm_local_6))));
                teavm_local_4 = TEAVM_FIELD(teavm_local_7, cls_jl_AbstractStringBuilder, fld_length);
                if ((teavm_local_9 != NULL)) {
                    teavm_local_6 = teavm_local_9;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(382, teavm_nullCheck(teavm_local_6));
                } else {
                    teavm_local_6 = TEAVM_GET_STRING(0);
                }
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                TEAVM_GC_ROOT_RELEASE(INT32_C(5));
                TEAVM_WITH_CALL_SITE_ID(383, meth_jl_AbstractStringBuilder_insert(teavm_local_12, teavm_local_4, teavm_local_6));
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(384, meth_jl_AbstractStringBuilder_toString(teavm_local_7));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_13);
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(385, teavm_nullCheck(teavm_local_15));
                teavm_local_6 = TEAVM_FIELD(teavm_local_7, cls_ji_PrintStream, fld_sb);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(386, teavm_nullCheck(teavm_local_6));
                teavm_local_4 = TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length);
                TEAVM_WITH_CALL_SITE_ID(387, meth_jl_AbstractStringBuilder_insert(TEAVM_WITH_CALL_SITE_ID(388, teavm_nullCheck(teavm_local_6)), teavm_local_4, teavm_local_13));
                teavm_local_2 = TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length);
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_WITH_CALL_SITE_ID(389, TEAVM_METHOD(teavm_local_6, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_6, teavm_local_2, INT32_C(10)));
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_WITH_CALL_SITE_ID(390, meth_ji_PrintStream_printSB(teavm_local_7));
                goto teavm_label_5;
                break;
            }
        TEAVM_END_TRY
    teavm_label_5:;
        teavm_local_4 = (teavm_local_11 + INT32_C(1));
    }
    TEAVM_RELEASE_STACK;
}
void meth_BitCount__clinit_() {
    TeaVM_Array* teavm_local_1;
    void* teavm_local_2;
    void* teavm_local_3;
    void* teavm_local_4;
    int32_t teavm_local_5;
    TEAVM_ALLOC_STACK(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(391, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(0)));
    sfld_jl_String_EMPTY_CHARS = teavm_local_1;
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(392, meth_otr_Allocator_allocate(&jl_String_Cls));
    TEAVM_FIELD(teavm_local_2, TeaVM_String, characters) = teavm_local_1;
    sfld_jl_String_EMPTY = teavm_local_2;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    sfld_jl_String_CASE_INSENSITIVE_ORDER = TEAVM_WITH_CALL_SITE_ID(393, meth_otr_Allocator_allocate(&jl_String__clinit__lambda__123_0_Cls));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(394, meth_otr_Allocator_allocate(&jl_Thread_Cls));
    teavm_local_3 = NULL;
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(395, meth_otr_Allocator_allocate(&jl_Object_Cls));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Thread, fld_finishedLock) = teavm_local_4;
    TEAVM_FIELD(teavm_local_2, cls_jl_Thread, fld_alive) = INT32_C(1);
    TEAVM_FIELD(teavm_local_2, cls_jl_Thread, fld_name) = TEAVM_GET_STRING(11);
    TEAVM_FIELD(teavm_local_2, cls_jl_Thread, fld_target) = teavm_local_3;
    teavm_local_5 = sfld_jl_Thread_nextId;
    sfld_jl_Thread_nextId = (teavm_local_5 + INT32_C(1));
    TEAVM_FIELD(teavm_local_2, cls_jl_Thread, fld_id) = ((int64_t) teavm_local_5);
    sfld_jl_Thread_mainThread = teavm_local_2;
    sfld_jl_Thread_currentThread = teavm_local_2;
    sfld_jl_Thread_nextId = INT32_C(1);
    sfld_jl_Thread_activeCount = INT32_C(1);
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    sfld_jl_Thread_defaultUncaughtExceptionHandler = TEAVM_WITH_CALL_SITE_ID(396, meth_otr_Allocator_allocate(&jl_DefaultUncaughtExceptionHandler_Cls));
    sfld_jl_Integer_TYPE = teavm_getClassObject((TeaVM_Class*) &I_Cls);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(397, meth_otr_Allocator_allocate(&otcic_StdoutOutputStream_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(398, meth_otr_Allocator_allocateArray(&Arr_B_Cls, INT32_C(1)));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_otcic_ConsoleOutputStream, fld_buffer) = teavm_local_1;
    sfld_otcic_StdoutOutputStream_INSTANCE = teavm_local_2;
    sfld_jl_Character_TYPE = teavm_getClassObject((TeaVM_Class*) &C_Cls);
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    sfld_jl_Character_characterCache = TEAVM_WITH_CALL_SITE_ID(399, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Character_Cls), INT32_C(128)));
    sfld_jur_AbstractSet_counter = INT32_C(1);
    sfld_ju_Collections_EMPTY_SET = TEAVM_WITH_CALL_SITE_ID(400, meth_otr_Allocator_allocate(&ju_Collections_1_Cls));
    sfld_ju_Collections_EMPTY_MAP = TEAVM_WITH_CALL_SITE_ID(401, meth_otr_Allocator_allocate(&ju_Collections_2_Cls));
    sfld_ju_Collections_EMPTY_LIST = TEAVM_WITH_CALL_SITE_ID(402, meth_otr_Allocator_allocate(&ju_Collections_3_Cls));
    sfld_ju_Collections_EMPTY_ITERATOR = TEAVM_WITH_CALL_SITE_ID(403, meth_otr_Allocator_allocate(&ju_Collections_4_Cls));
    sfld_ju_Collections_EMPTY_LIST_ITERATOR = TEAVM_WITH_CALL_SITE_ID(404, meth_otr_Allocator_allocate(&ju_Collections_5_Cls));
    sfld_ju_Collections_reverseOrder = TEAVM_WITH_CALL_SITE_ID(405, meth_otr_Allocator_allocate(&ju_Collections__clinit__lambda__59_0_Cls));
    TEAVM_WITH_CALL_SITE_ID(406, meth_jur_AbstractCharClass_PredefinedCharacterClasses__clinit_());
    sfld_jur_AbstractCharClass_charClasses = TEAVM_WITH_CALL_SITE_ID(407, meth_otr_Allocator_allocate(&jur_AbstractCharClass_PredefinedCharacterClasses_Cls));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(408, meth_otr_Allocator_allocate(&jnc_CodingErrorAction_Cls));
    TEAVM_FIELD(teavm_local_2, cls_jnc_CodingErrorAction, fld_name) = TEAVM_GET_STRING(21);
    sfld_jnc_CodingErrorAction_IGNORE = teavm_local_2;
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(409, meth_otr_Allocator_allocate(&jnc_CodingErrorAction_Cls));
    TEAVM_FIELD(teavm_local_2, cls_jnc_CodingErrorAction, fld_name) = TEAVM_GET_STRING(22);
    sfld_jnc_CodingErrorAction_REPLACE = teavm_local_2;
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(410, meth_otr_Allocator_allocate(&jnc_CodingErrorAction_Cls));
    TEAVM_FIELD(teavm_local_2, cls_jnc_CodingErrorAction, fld_name) = TEAVM_GET_STRING(23);
    sfld_jnc_CodingErrorAction_REPORT = teavm_local_2;
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(411, meth_otr_Allocator_allocate(&jnc_CoderResult_Cls));
    TEAVM_FIELD(teavm_local_2, cls_jnc_CoderResult, fld_kind) = INT32_C(0);
    TEAVM_FIELD(teavm_local_2, cls_jnc_CoderResult, fld_length) = INT32_C(0);
    sfld_jnc_CoderResult_UNDERFLOW = teavm_local_2;
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(412, meth_otr_Allocator_allocate(&jnc_CoderResult_Cls));
    TEAVM_FIELD(teavm_local_2, cls_jnc_CoderResult, fld_kind) = INT32_C(1);
    TEAVM_FIELD(teavm_local_2, cls_jnc_CoderResult, fld_length) = INT32_C(0);
    sfld_jnc_CoderResult_OVERFLOW = teavm_local_2;
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(413, meth_otr_Allocator_allocate(&jn_ByteOrder_Cls));
    TEAVM_FIELD(teavm_local_2, cls_jn_ByteOrder, fld_name) = TEAVM_GET_STRING(24);
    sfld_jn_ByteOrder_BIG_ENDIAN = teavm_local_2;
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(414, meth_otr_Allocator_allocate(&jn_ByteOrder_Cls));
    TEAVM_FIELD(teavm_local_2, cls_jn_ByteOrder, fld_name) = TEAVM_GET_STRING(25);
    sfld_jn_ByteOrder_LITTLE_ENDIAN = teavm_local_2;
    TEAVM_RELEASE_STACK;
}
void initclass_BitCount() {
    TeaVM_Class* cls = (TeaVM_Class*) &BitCount_Cls;
    if (!(cls->flags & INT32_C(1))) {
        cls->flags |= INT32_C(1);
        meth_BitCount__clinit_();
    }
}
int32_t supertypeof_BitCount(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 133 || tag >= 135) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) BitCount_VT BitCount_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_BitCount), 8),
            .flags = 0,
            .tag = 133,
            .modifiers = 17,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_BitCount,
            .superclass = (TeaVM_Class*) &jl_Object_Cls,
            .layout = NULL,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_Object_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode
    }
};
void sysinitclass_BitCount() {
}
