#include "Lexer.h"
#include "../../lang/Object.h"
#include "Pattern.h"
#include "../../lang/String.h"
#include "../../../../arrays/primitives/char.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../../lang/System.h"
#include "PatternSyntaxException.h"
#include "../../../../arrayclass.h"
#include "../../lang/Throwable.h"
#include "../../../org/teavm/runtime/ExceptionHandling.h"
#include "../../../../strings.h"
#include "../../lang/AbstractStringBuilder.h"
#include "../../lang/StringBuilder.h"
#include "AbstractCharClass.h"
#include "AbstractCharClass@dPredefinedCharacterClasses.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "../../lang/IndexOutOfBoundsException.h"
#include "../../lang/Integer.h"
#include "Quantifier.h"
#include "../../lang/Character.h"

void* sfld_jur_Lexer_singleDecompTable;
int32_t sfld_jur_Lexer_singleDecompTableSize;
void meth_jur_Lexer__init_(void* teavm_this_, void* teavm_local_1, int32_t teavm_local_2) {
    TeaVM_Array* teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    TeaVM_Array* teavm_local_7;
    int32_t teavm_local_8;
    int32_t teavm_local_9;
    int32_t teavm_local_10;
    TEAVM_ALLOC_STACK(INT32_C(3));
    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_mode) = INT32_C(1);
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig) = teavm_local_1;
    if (((teavm_local_2 & INT32_C(16)) > INT32_C(0))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1969, meth_jur_Pattern_quote(teavm_local_1));
    }
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_3 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1970, teavm_nullCheck(teavm_local_1)), TeaVM_String, characters);
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1971, teavm_nullCheck(teavm_local_3));
    teavm_local_5 = TEAVM_ARRAY_LENGTH(teavm_local_4);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1972, meth_otr_Allocator_allocateArray(&Arr_C_Cls, (teavm_local_5 + INT32_C(2))));
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern) = teavm_local_3;
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1973, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_5));
    teavm_local_7 = teavm_local_6;
    teavm_local_8 = INT32_C(0);
    teavm_local_9 = TEAVM_ARRAY_LENGTH(teavm_local_7);
    while (1) {
        if (!(teavm_local_8 < teavm_local_9)) break;
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1974, teavm_checkBounds(teavm_local_8, teavm_local_4));
        TEAVM_ARRAY_AT(teavm_local_7, char16_t, teavm_local_8) = TEAVM_ARRAY_AT(teavm_local_4, char16_t, teavm_local_8);
        teavm_local_8 = (teavm_local_8 + INT32_C(1));
    }
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_WITH_CALL_SITE_ID(1975, meth_jl_System_fastArraycopy(teavm_local_6, INT32_C(0), teavm_local_3, INT32_C(0), teavm_local_5));
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1976, teavm_nullCheck(teavm_local_3));
    teavm_local_10 = TEAVM_ARRAY_LENGTH(teavm_local_3);
    TEAVM_ARRAY_AT(teavm_local_3, char16_t, TEAVM_WITH_CALL_SITE_ID(1977, teavm_checkBounds((teavm_local_10 - INT32_C(1)), teavm_local_3))) = INT32_C(0);
    TEAVM_ARRAY_AT(teavm_local_3, char16_t, TEAVM_WITH_CALL_SITE_ID(1978, teavm_checkBounds((teavm_local_10 - INT32_C(2)), teavm_local_3))) = INT32_C(0);
    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_patternFullLength) = teavm_local_10;
    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) = teavm_local_2;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_WITH_CALL_SITE_ID(1979, meth_jur_Lexer_movePointer(teavm_this_));
    TEAVM_WITH_CALL_SITE_ID(1980, meth_jur_Lexer_movePointer(teavm_this_));
    TEAVM_RELEASE_STACK;
}
void meth_jur_Lexer_movePointer(void* teavm_this_) {
    void* teavm_local_1;
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    void* teavm_local_7;
    int32_t teavm_local_8;
    TeaVM_Array* teavm_local_9;
    void* teavm_local_10;
    TEAVM_ALLOC_STACK(INT32_C(3));
    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookBack) = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_ch);
    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_ch) = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead);
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAheadST);
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_curST) = teavm_local_1;
    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_curToc) = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAheadToc);
    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAheadToc) = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
    while (1) {
        teavm_local_2 = INT32_C(0);
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
        teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        if ((teavm_local_3 < TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(1981, teavm_nullCheck(teavm_local_4))))) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1982, meth_jur_Lexer_nextCodePoint(teavm_this_));
        } else {
            teavm_local_3 = INT32_C(0);
        }
        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = teavm_local_3;
        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAheadST) = NULL;
        if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_mode) == INT32_C(4))) {
            if ((teavm_local_3 != INT32_C(92))) {
                goto teavm_label_3;
            }
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
            teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1983, teavm_nullCheck(teavm_local_4));
            if ((teavm_local_3 < TEAVM_ARRAY_LENGTH(teavm_local_4))) {
                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_3;
                if ((!(TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4)))) {
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_3 + INT32_C(1));
                } else {
                    TEAVM_WITH_CALL_SITE_ID(1984, meth_jur_Lexer_skipComments(teavm_this_));
                }
                teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_4, char16_t, TEAVM_WITH_CALL_SITE_ID(1985, teavm_checkBounds(TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW), teavm_local_4)));
            } else {
                teavm_local_3 = INT32_C(0);
            }
            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = teavm_local_3;
            switch (teavm_local_3) {
                case 69:
                    goto teavm_label_5;
                default:
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = INT32_C(92);
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW);
                    goto teavm_label_3;
            }
        teavm_label_5:;
            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_mode) = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_savedMode);
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
            teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
            if ((teavm_local_3 <= (TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(1986, teavm_nullCheck(teavm_local_4))) - INT32_C(2)))) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1987, meth_jur_Lexer_nextCodePoint(teavm_this_));
            } else {
                teavm_local_3 = INT32_C(0);
            }
            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = teavm_local_3;
        }
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead);
        if ((teavm_local_3 != INT32_C(92))) {
            teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_mode);
            if ((teavm_local_5 == INT32_C(1))) {
                switch (teavm_local_3) {
                    case 36:
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(536870876);
                        goto teavm_label_6;
                    case 40:
                        teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
                        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1988, teavm_nullCheck(teavm_local_4));
                        if ((TEAVM_ARRAY_AT(teavm_local_4, char16_t, TEAVM_WITH_CALL_SITE_ID(1989, teavm_checkBounds(teavm_local_3, teavm_local_4))) == INT32_C(63))) {
                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_3;
                            if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
                                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                TEAVM_WITH_CALL_SITE_ID(1990, meth_jur_Lexer_skipComments(teavm_this_));
                            } else {
                                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_3 + INT32_C(1));
                            }
                            teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
                            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1991, teavm_nullCheck(teavm_local_4));
                            teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_4, char16_t, TEAVM_WITH_CALL_SITE_ID(1992, teavm_checkBounds(teavm_local_3, teavm_local_4)));
                            teavm_local_5 = INT32_C(0);
                            teavm_local_1 = NULL;
                            while (1) {
                                if (teavm_local_5) {
                                    switch (teavm_local_3) {
                                        case 33:
                                            goto teavm_label_10;
                                        case 61:
                                            teavm_local_5 = INT32_C(0);
                                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(134217688);
                                            teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_6;
                                            if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
                                                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                                TEAVM_WITH_CALL_SITE_ID(1993, meth_jur_Lexer_skipComments(teavm_this_));
                                            } else {
                                                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_6 + INT32_C(1));
                                            }
                                            goto teavm_label_9;
                                        case 62:
                                            if ((teavm_local_1 == NULL)) {
                                                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1994, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
                                                teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
                                                teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                                                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                                TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                                                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1995, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                                                teavm_gc_writeBarrier(teavm_local_1);
                                                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
                                                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                                                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                                                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1996, meth_otr_ExceptionHandling_fillStackTrace());
                                                teavm_gc_writeBarrier(teavm_local_1);
                                                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
                                                TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
                                                TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
                                                TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_7;
                                                TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = teavm_local_3;
                                                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                                                TEAVM_WITH_CALL_SITE_ID(1997, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                                                TEAVM_UNREACHABLE
                                            }
                                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1998, meth_jl_AbstractStringBuilder_toString(teavm_local_1));
                                            teavm_gc_writeBarrier(teavm_this_);
                                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_groupName) = teavm_local_1;
                                            teavm_local_8 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_8;
                                            if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
                                                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                                TEAVM_WITH_CALL_SITE_ID(1999, meth_jur_Lexer_skipComments(teavm_this_));
                                            } else {
                                                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_8 + INT32_C(1));
                                            }
                                            teavm_local_1 = NULL;
                                            teavm_local_5 = INT32_C(0);
                                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(2130706392);
                                            goto teavm_label_9;
                                        default:
                                            if ((!((teavm_local_3 >= INT32_C(65)) && (teavm_local_3 <= INT32_C(90))))) {
                                                if ((teavm_local_3 < INT32_C(97))) {
                                                    goto teavm_label_11;
                                                }
                                                if ((teavm_local_3 > INT32_C(122))) {
                                                    goto teavm_label_11;
                                                }
                                            }
                                            if ((teavm_local_1 == NULL)) {
                                                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2000, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
                                                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2001, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
                                                teavm_gc_writeBarrier(teavm_local_1);
                                                TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_4;
                                            }
                                            teavm_local_8 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
                                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                            TEAVM_WITH_CALL_SITE_ID(2002, TEAVM_METHOD(teavm_local_1, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_1, teavm_local_8, teavm_local_3));
                                            teavm_local_8 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_8;
                                            if ((!(TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4)))) {
                                                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_8 + INT32_C(1));
                                            } else {
                                                TEAVM_WITH_CALL_SITE_ID(2003, meth_jur_Lexer_skipComments(teavm_this_));
                                            }
                                            teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
                                            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2004, teavm_nullCheck(teavm_local_4));
                                            teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_4, char16_t, TEAVM_WITH_CALL_SITE_ID(2005, teavm_checkBounds(teavm_local_3, teavm_local_4)));
                                            goto teavm_label_9;
                                        teavm_label_11:;
                                            if ((teavm_local_3 < INT32_C(48))) {
                                                goto teavm_label_1;
                                            }
                                            if ((teavm_local_3 > INT32_C(57))) {
                                                goto teavm_label_1;
                                            }
                                            if ((teavm_local_1 == NULL)) {
                                                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2006, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
                                                teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
                                                teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                                                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                                TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                                                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2007, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                                                teavm_gc_writeBarrier(teavm_local_1);
                                                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
                                                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                                                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                                                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2008, meth_otr_ExceptionHandling_fillStackTrace());
                                                teavm_gc_writeBarrier(teavm_local_1);
                                                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
                                                TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
                                                TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(49);
                                                TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_7;
                                                TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = teavm_local_3;
                                                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                                                TEAVM_WITH_CALL_SITE_ID(2009, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                                                TEAVM_UNREACHABLE
                                            }
                                            teavm_local_8 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
                                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                            TEAVM_WITH_CALL_SITE_ID(2010, TEAVM_METHOD(teavm_local_1, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_1, teavm_local_8, teavm_local_3));
                                            teavm_local_8 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_8;
                                            if ((!(TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4)))) {
                                                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_8 + INT32_C(1));
                                            } else {
                                                TEAVM_WITH_CALL_SITE_ID(2011, meth_jur_Lexer_skipComments(teavm_this_));
                                            }
                                            teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
                                            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2012, teavm_nullCheck(teavm_local_4));
                                            teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_4, char16_t, TEAVM_WITH_CALL_SITE_ID(2013, teavm_checkBounds(teavm_local_3, teavm_local_4)));
                                            goto teavm_label_9;
                                    }
                                teavm_label_10:;
                                    teavm_local_5 = INT32_C(0);
                                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(67108824);
                                    teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_6;
                                    if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
                                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                        TEAVM_WITH_CALL_SITE_ID(2014, meth_jur_Lexer_skipComments(teavm_this_));
                                    } else {
                                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_6 + INT32_C(1));
                                    }
                                } else {
                                    switch (teavm_local_3) {
                                        case 33:
                                            goto teavm_label_12;
                                        case 60:
                                            teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_5;
                                            if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
                                                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                                TEAVM_WITH_CALL_SITE_ID(2015, meth_jur_Lexer_skipComments(teavm_this_));
                                            } else {
                                                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_5 + INT32_C(1));
                                            }
                                            teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
                                            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2016, teavm_nullCheck(teavm_local_4));
                                            teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_4, char16_t, TEAVM_WITH_CALL_SITE_ID(2017, teavm_checkBounds(teavm_local_3, teavm_local_4)));
                                            teavm_local_5 = INT32_C(1);
                                            goto teavm_label_9;
                                        case 61:
                                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(536870872);
                                            teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_6;
                                            if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
                                                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                                TEAVM_WITH_CALL_SITE_ID(2018, meth_jur_Lexer_skipComments(teavm_this_));
                                            } else {
                                                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_6 + INT32_C(1));
                                            }
                                            goto teavm_label_9;
                                        case 62:
                                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(33554392);
                                            teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_6;
                                            if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
                                                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                                TEAVM_WITH_CALL_SITE_ID(2019, meth_jur_Lexer_skipComments(teavm_this_));
                                            } else {
                                                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_6 + INT32_C(1));
                                            }
                                            goto teavm_label_9;
                                        default:
                                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2020, meth_jur_Lexer_readFlags(teavm_this_));
                                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = teavm_local_8;
                                            if ((teavm_local_8 >= INT32_C(256))) {
                                                teavm_local_8 = (teavm_local_8 & INT32_C(255));
                                                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = teavm_local_8;
                                                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) = teavm_local_8;
                                                teavm_local_8 = ((int32_t) ((uint32_t) teavm_local_8 << 16));
                                                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = teavm_local_8;
                                                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = (-INT32_C(16777176) | teavm_local_8);
                                                goto teavm_label_9;
                                            }
                                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) = teavm_local_8;
                                            teavm_local_8 = ((int32_t) ((uint32_t) teavm_local_8 << 16));
                                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = teavm_local_8;
                                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = (-INT32_C(1073741784) | teavm_local_8);
                                            goto teavm_label_9;
                                    }
                                teavm_label_12:;
                                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(268435416);
                                    teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_6;
                                    if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
                                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                                        TEAVM_WITH_CALL_SITE_ID(2021, meth_jur_Lexer_skipComments(teavm_this_));
                                    } else {
                                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_6 + INT32_C(1));
                                    }
                                }
                            teavm_label_9:;
                                if ((!teavm_local_5)) {
                                    goto teavm_label_8;
                                }
                            }
                        teavm_label_8:;
                            goto teavm_label_6;
                        }
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(2147483608);
                        goto teavm_label_6;
                    case 41:
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(536870871);
                        goto teavm_label_6;
                    case 42:
                    case 43:
                    case 63:
                        teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                        teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2022, teavm_nullCheck(teavm_local_4));
                        switch (((teavm_local_5 < TEAVM_ARRAY_LENGTH(teavm_local_4)) ? TEAVM_ARRAY_AT(teavm_local_4, char16_t, TEAVM_WITH_CALL_SITE_ID(2023, teavm_checkBounds(teavm_local_5, teavm_local_4))) : INT32_C(42))) {
                            case 43:
                                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = (teavm_local_3 | (int32_t) INT32_C(0x80000000));
                                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_5;
                                if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
                                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                    TEAVM_WITH_CALL_SITE_ID(2024, meth_jur_Lexer_skipComments(teavm_this_));
                                } else {
                                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_5 + INT32_C(1));
                                }
                                goto teavm_label_6;
                            case 63:
                                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = (teavm_local_3 | -INT32_C(1073741824));
                                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_5;
                                if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
                                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                    TEAVM_WITH_CALL_SITE_ID(2025, meth_jur_Lexer_skipComments(teavm_this_));
                                } else {
                                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_5 + INT32_C(1));
                                }
                                goto teavm_label_6;
                        }
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = (teavm_local_3 | -INT32_C(536870912));
                        goto teavm_label_6;
                    case 46:
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(536870866);
                        goto teavm_label_6;
                    case 91:
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(536870821);
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_mode) = INT32_C(2);
                        goto teavm_label_6;
                    case 93:
                        if ((teavm_local_5 == INT32_C(2))) {
                            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(536870819);
                            goto teavm_label_6;
                        }
                        goto teavm_label_6;
                    case 94:
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(536870818);
                        goto teavm_label_6;
                    case 123:
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2026, meth_jur_Lexer_processQuantifier(teavm_this_, teavm_local_3));
                        teavm_gc_writeBarrier(teavm_this_);
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAheadST) = teavm_local_1;
                        goto teavm_label_6;
                    case 124:
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(536870788);
                        goto teavm_label_6;
                }
            } else if ((teavm_local_5 == INT32_C(2))) {
                switch (teavm_local_3) {
                    case 38:
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(536870874);
                        goto teavm_label_6;
                    case 45:
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(536870867);
                        goto teavm_label_6;
                    case 91:
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(536870821);
                        goto teavm_label_6;
                    case 93:
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(536870819);
                        goto teavm_label_6;
                    case 94:
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(536870818);
                        goto teavm_label_6;
                }
            }
        } else {
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
            teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
            if ((teavm_local_3 < (TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(2027, teavm_nullCheck(teavm_local_4))) - INT32_C(2)))) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2028, meth_jur_Lexer_nextCodePoint(teavm_this_));
            } else {
                teavm_local_3 = -INT32_C(1);
            }
            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = teavm_local_3;
            switch (teavm_local_3) {
                case -1:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2029, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
                    teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
                    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2030, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2031, meth_otr_ExceptionHandling_fillStackTrace());
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
                    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
                    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
                    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_7;
                    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = teavm_local_3;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    TEAVM_WITH_CALL_SITE_ID(2032, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                    TEAVM_UNREACHABLE
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 15:
                case 16:
                case 17:
                case 18:
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 25:
                case 26:
                case 27:
                case 28:
                case 29:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 35:
                case 36:
                case 37:
                case 38:
                case 39:
                case 40:
                case 41:
                case 42:
                case 43:
                case 44:
                case 45:
                case 46:
                case 47:
                case 58:
                case 59:
                case 60:
                case 61:
                case 62:
                case 63:
                case 64:
                case 91:
                case 92:
                case 93:
                case 94:
                case 95:
                case 96:
                case 118:
                    goto teavm_label_15;
                case 48:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = TEAVM_WITH_CALL_SITE_ID(2033, meth_jur_Lexer_readOctals(teavm_this_));
                    goto teavm_label_6;
                case 49:
                case 50:
                case 51:
                case 52:
                case 53:
                case 54:
                case 55:
                case 56:
                case 57:
                    if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_mode) == INT32_C(1))) {
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = ((int32_t) INT32_C(0x80000000) | teavm_local_3);
                        goto teavm_label_6;
                    }
                    goto teavm_label_6;
                case 65:
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(2147483583);
                    goto teavm_label_6;
                case 66:
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(2147483582);
                    goto teavm_label_6;
                case 67:
                case 69:
                case 70:
                case 72:
                case 73:
                case 74:
                case 75:
                case 76:
                case 77:
                case 78:
                case 79:
                case 82:
                case 84:
                case 85:
                case 86:
                case 88:
                case 89:
                case 103:
                case 104:
                case 105:
                case 106:
                case 107:
                case 108:
                case 109:
                case 111:
                case 113:
                case 121:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2034, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
                    teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
                    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2035, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2036, meth_otr_ExceptionHandling_fillStackTrace());
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
                    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
                    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
                    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_7;
                    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = teavm_local_3;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    TEAVM_WITH_CALL_SITE_ID(2037, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                    TEAVM_UNREACHABLE
                case 68:
                case 83:
                case 87:
                case 100:
                case 115:
                case 119:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2038, meth_otr_Allocator_allocate(&jl_String_Cls));
                    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
                    teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(2039, teavm_nullCheck(teavm_local_4));
                    teavm_local_8 = TEAVM_ARRAY_LENGTH(teavm_local_9);
                    if ((teavm_local_5 < INT32_C(0))) {
                        goto teavm_label_2;
                    }
                    if ((INT32_C(1) > (teavm_local_8 - teavm_local_5))) {
                        goto teavm_label_2;
                    }
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2040, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(1)));
                    TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
                    TEAVM_WITH_CALL_SITE_ID(2041, meth_jl_System_fastArraycopy(teavm_local_9, teavm_local_5, teavm_local_4, INT32_C(0), INT32_C(1)));
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, TeaVM_String, characters) = teavm_local_4;
                    teavm_local_10 = sfld_jur_AbstractCharClass_charClasses;
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_10);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2042, meth_jur_AbstractCharClass_PredefinedCharacterClasses_getObject(TEAVM_WITH_CALL_SITE_ID(2043, teavm_nullCheck(teavm_local_10)), teavm_local_1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2044, meth_jur_AbstractCharClass_LazyCharClass_getValue(TEAVM_WITH_CALL_SITE_ID(2045, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(2046, teavm_checkcast(teavm_local_1, &jur_AbstractCharClass_LazyCharClass_Cls, &supertypeof_jur_AbstractCharClass_LazyCharClass)))), INT32_C(0)));
                    teavm_gc_writeBarrier(teavm_this_);
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAheadST) = teavm_local_1;
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = INT32_C(0);
                    goto teavm_label_6;
                case 71:
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(2147483577);
                    goto teavm_label_6;
                case 80:
                case 112:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2047, meth_jur_Lexer_parseCharClassName(teavm_this_));
                    teavm_local_6 = INT32_C(0);
                    if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) == INT32_C(80))) {
                        teavm_local_6 = INT32_C(1);
                    }
                    TEAVM_TRY
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_10);
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2048, meth_jur_AbstractCharClass_getPredefinedClass(teavm_local_10, teavm_local_6));
                        teavm_gc_writeBarrier(teavm_this_);
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAheadST) = teavm_local_1;
                    TEAVM_CATCH
                        // CATCH java.util.MissingResourceException
                        case 1: {
                            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2049, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
                            teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
                            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2050, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                            teavm_gc_writeBarrier(teavm_local_1);
                            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
                            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2051, meth_otr_ExceptionHandling_fillStackTrace());
                            teavm_gc_writeBarrier(teavm_local_1);
                            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
                            TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
                            TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
                            TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_7;
                            TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = teavm_local_3;
                            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                            TEAVM_WITH_CALL_SITE_ID(2052, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                            TEAVM_UNREACHABLE
                            break;
                        }
                    TEAVM_END_TRY
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = INT32_C(0);
                    goto teavm_label_6;
                case 81:
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_savedMode) = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_mode);
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_mode) = INT32_C(4);
                    teavm_local_2 = INT32_C(1);
                    goto teavm_label_6;
                case 90:
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(2147483558);
                    goto teavm_label_6;
                case 97:
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = INT32_C(7);
                    goto teavm_label_6;
                case 98:
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(2147483550);
                    goto teavm_label_6;
                case 99:
                    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2053, teavm_nullCheck(teavm_local_4));
                    if ((teavm_local_3 >= (TEAVM_ARRAY_LENGTH(teavm_local_4) - INT32_C(2)))) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2054, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
                        teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2055, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                        teavm_gc_writeBarrier(teavm_local_1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2056, meth_otr_ExceptionHandling_fillStackTrace());
                        teavm_gc_writeBarrier(teavm_local_1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
                        TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
                        TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
                        TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_7;
                        TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = teavm_local_3;
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        TEAVM_WITH_CALL_SITE_ID(2057, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                        TEAVM_UNREACHABLE
                    }
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_3;
                    if ((!(TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4)))) {
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_3 + INT32_C(1));
                    } else {
                        TEAVM_WITH_CALL_SITE_ID(2058, meth_jur_Lexer_skipComments(teavm_this_));
                    }
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = (TEAVM_ARRAY_AT(teavm_local_4, char16_t, TEAVM_WITH_CALL_SITE_ID(2059, teavm_checkBounds(TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW), teavm_local_4))) & INT32_C(31));
                    goto teavm_label_6;
                case 101:
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = INT32_C(27);
                    goto teavm_label_6;
                case 102:
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = INT32_C(12);
                    goto teavm_label_6;
                case 110:
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = INT32_C(10);
                    goto teavm_label_6;
                case 114:
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = INT32_C(13);
                    goto teavm_label_6;
                case 116:
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = INT32_C(9);
                    goto teavm_label_6;
                case 117:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = TEAVM_WITH_CALL_SITE_ID(2060, meth_jur_Lexer_readHex(teavm_this_, INT32_C(4)));
                    goto teavm_label_6;
                case 120:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = TEAVM_WITH_CALL_SITE_ID(2061, meth_jur_Lexer_readHex(teavm_this_, INT32_C(2)));
                    goto teavm_label_6;
                case 122:
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(2147483526);
                    goto teavm_label_6;
            }
        teavm_label_15:;
        }
    teavm_label_6:;
        if (teavm_local_2) {
            goto teavm_cnt_4;
        } else {
            goto teavm_label_4;
        }
    teavm_cnt_4:;
    }
teavm_label_4:;
teavm_label_3:;
    TEAVM_RELEASE_STACK;
    return;
teavm_label_2:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2062, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2063, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2064, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
    TEAVM_WITH_CALL_SITE_ID(2065, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
teavm_label_1:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2066, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
    teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2067, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2068, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_7;
    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = teavm_local_3;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_WITH_CALL_SITE_ID(2069, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
void* meth_jur_Lexer_parseCharClassName(void* teavm_this_) {
    void* teavm_local_1;
    TeaVM_Array* teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    void* teavm_local_6;
    int32_t teavm_local_7;
    void* teavm_local_8;
    void* teavm_local_9;
    void* teavm_local_10;
    TEAVM_ALLOC_STACK(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2070, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2071, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(10)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_2;
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2072, teavm_nullCheck(teavm_local_2));
    teavm_local_2 = teavm_local_4;
    teavm_local_5 = TEAVM_ARRAY_LENGTH(teavm_local_2);
    if ((teavm_local_3 < (teavm_local_5 - INT32_C(2)))) {
        if ((TEAVM_ARRAY_AT(teavm_local_2, char16_t, TEAVM_WITH_CALL_SITE_ID(2073, teavm_checkBounds(teavm_local_3, teavm_local_2))) == INT32_C(123))) {
            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_3;
            if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_WITH_CALL_SITE_ID(2074, meth_jur_Lexer_skipComments(teavm_this_));
            } else {
                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_3 + INT32_C(1));
            }
            teavm_local_3 = INT32_C(0);
            while (1) {
                teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2075, teavm_nullCheck(teavm_local_2));
                if ((teavm_local_5 >= (TEAVM_ARRAY_LENGTH(teavm_local_2) - INT32_C(2)))) {
                    goto teavm_label_5;
                }
                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_5;
                if ((!(TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4)))) {
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_5 + INT32_C(1));
                } else {
                    TEAVM_WITH_CALL_SITE_ID(2076, meth_jur_Lexer_skipComments(teavm_this_));
                }
                teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_2, char16_t, TEAVM_WITH_CALL_SITE_ID(2077, teavm_checkBounds(TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW), teavm_local_2)));
                if ((teavm_local_3 == INT32_C(125))) {
                    goto teavm_label_4;
                }
                teavm_local_5 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_WITH_CALL_SITE_ID(2078, TEAVM_METHOD(teavm_local_1, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_1, teavm_local_5, teavm_local_3));
            }
        teavm_label_5:;
        teavm_label_4:;
            if ((teavm_local_3 == INT32_C(125))) {
                goto teavm_label_3;
            }
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2079, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
            teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2080, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2081, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
            TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
            TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
            TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_6;
            TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = teavm_local_3;
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_WITH_CALL_SITE_ID(2082, meth_otr_ExceptionHandling_throwException(teavm_local_1));
            TEAVM_UNREACHABLE
        }
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2083, meth_otr_Allocator_allocate(&jl_String_Cls));
        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_3;
        if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_WITH_CALL_SITE_ID(2084, meth_jur_Lexer_skipComments(teavm_this_));
        } else {
            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_3 + INT32_C(1));
        }
        teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW);
        if (((teavm_local_7 >= INT32_C(0)) && (INT32_C(1) <= (teavm_local_5 - teavm_local_7)))) {
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2085, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(1)));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
            TEAVM_WITH_CALL_SITE_ID(2086, meth_jl_System_fastArraycopy(teavm_local_4, teavm_local_7, teavm_local_2, INT32_C(0), INT32_C(1)));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, TeaVM_String, characters) = teavm_local_2;
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2087, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_8);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2088, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
            teavm_gc_writeBarrier(teavm_local_8);
            TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_2;
            teavm_local_3 = TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_length);
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(2089, teavm_nullCheck(teavm_local_8));
            teavm_local_6 = TEAVM_GET_STRING(50);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
            teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2090, teavm_nullCheck(teavm_local_6));
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2091, teavm_nullCheck(teavm_local_9));
            TEAVM_WITH_CALL_SITE_ID(2092, meth_jl_AbstractStringBuilder_insert(teavm_local_6, teavm_local_3, teavm_local_10));
            teavm_local_3 = TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_length);
            teavm_local_1 = teavm_local_1;
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            TEAVM_WITH_CALL_SITE_ID(2093, meth_jl_AbstractStringBuilder_insert(teavm_local_6, teavm_local_3, TEAVM_WITH_CALL_SITE_ID(2094, teavm_nullCheck(teavm_local_1))));
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2095, meth_jl_AbstractStringBuilder_toString(teavm_local_8));
            goto teavm_label_2;
        }
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2096, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2097, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2098, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
        TEAVM_WITH_CALL_SITE_ID(2099, meth_otr_ExceptionHandling_throwException(teavm_local_1));
        TEAVM_UNREACHABLE
    }
teavm_label_3:;
    if (TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length)) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2100, meth_jl_AbstractStringBuilder_toString(teavm_local_1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_8);
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2101, teavm_nullCheck(teavm_local_8));
        teavm_local_2 = TEAVM_FIELD(teavm_local_8, TeaVM_String, characters);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        teavm_local_5 = TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(2102, teavm_nullCheck(teavm_local_2)));
        if ((teavm_local_5 != INT32_C(1))) {
            if ((teavm_local_5 > INT32_C(3))) {
                if ((teavm_local_8 != TEAVM_GET_STRING(50))) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2103, meth_jl_String_startsWith(teavm_local_8, TEAVM_GET_STRING(50), INT32_C(0)));
                } else {
                    teavm_local_3 = INT32_C(1);
                }
                if (teavm_local_3) {
                    goto teavm_label_7;
                }
                if ((teavm_local_8 != TEAVM_GET_STRING(51))) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2104, meth_jl_String_startsWith(teavm_local_8, TEAVM_GET_STRING(51), INT32_C(0)));
                } else {
                    teavm_local_3 = INT32_C(1);
                }
                if (teavm_local_3) {
                    goto teavm_label_7;
                }
            }
            goto teavm_label_6;
        teavm_label_7:;
            teavm_local_2 = TEAVM_FIELD(teavm_local_8, TeaVM_String, characters);
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2105, teavm_nullCheck(teavm_local_2));
            teavm_local_5 = TEAVM_ARRAY_LENGTH(teavm_local_4);
            if ((INT32_C(2) != teavm_local_5)) {
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2106, meth_otr_Allocator_allocate(&jl_String_Cls));
                teavm_local_5 = (teavm_local_5 - INT32_C(2));
                if ((teavm_local_5 < INT32_C(0))) {
                    goto teavm_label_1;
                }
                if ((teavm_local_5 > teavm_local_5)) {
                    goto teavm_label_1;
                }
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_8);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2107, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_5));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(2108, meth_jl_System_fastArraycopy(teavm_local_4, INT32_C(2), teavm_local_2, INT32_C(0), teavm_local_5));
                teavm_gc_writeBarrier(teavm_local_8);
                TEAVM_FIELD(teavm_local_8, TeaVM_String, characters) = teavm_local_2;
            } else {
                teavm_local_8 = sfld_jl_String_EMPTY;
            }
        teavm_label_6:;
        } else {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2109, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2110, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_2;
            teavm_local_3 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(2111, teavm_nullCheck(teavm_local_1));
            teavm_local_6 = TEAVM_GET_STRING(50);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
            teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(2112, teavm_nullCheck(teavm_local_6));
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2113, teavm_nullCheck(teavm_local_9));
            TEAVM_WITH_CALL_SITE_ID(2114, meth_jl_AbstractStringBuilder_insert(teavm_local_6, teavm_local_3, teavm_local_10));
            teavm_local_3 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
            teavm_local_8 = teavm_local_8;
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_WITH_CALL_SITE_ID(2115, meth_jl_AbstractStringBuilder_insert(teavm_local_6, teavm_local_3, TEAVM_WITH_CALL_SITE_ID(2116, teavm_nullCheck(teavm_local_8))));
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(2117, meth_jl_AbstractStringBuilder_toString(teavm_local_1));
        }
    } else {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2118, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
        teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2119, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2120, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
        TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
        TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
        TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_6;
        TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = teavm_local_3;
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(2121, meth_otr_ExceptionHandling_throwException(teavm_local_1));
        TEAVM_UNREACHABLE
    }
teavm_label_2:;
    TEAVM_RELEASE_STACK;
    return teavm_local_8;
teavm_label_1:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2122, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2123, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
    TEAVM_WITH_CALL_SITE_ID(2124, meth_jl_Throwable_initNativeException(teavm_local_1));
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    TEAVM_WITH_CALL_SITE_ID(2125, meth_jl_Throwable_fillInStackTrace(teavm_local_1));
    TEAVM_WITH_CALL_SITE_ID(2126, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
void* meth_jur_Lexer_processQuantifier(void* teavm_this_, int32_t teavm_local_1) {
    void* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    volatile int32_t teavm_spill_4;
    int32_t teavm_local_5;
    volatile int32_t teavm_spill_5;
    int32_t teavm_local_6;
    void* teavm_local_7;
    int32_t teavm_local_8;
    void* teavm_local_9;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2127, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2128, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(4)));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_3;
    teavm_local_4 = -INT32_C(1);
    teavm_local_5 = INT32_C(2147483647);
    while (1) {
        teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2129, teavm_nullCheck(teavm_local_3));
        if ((teavm_local_6 >= TEAVM_ARRAY_LENGTH(teavm_local_3))) {
            goto teavm_label_1;
        }
        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_6;
        if ((!(TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4)))) {
            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_6 + INT32_C(1));
        } else {
            TEAVM_WITH_CALL_SITE_ID(2130, meth_jur_Lexer_skipComments(teavm_this_));
        }
        teavm_local_1 = TEAVM_ARRAY_AT(teavm_local_3, char16_t, TEAVM_WITH_CALL_SITE_ID(2131, teavm_checkBounds(TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW), teavm_local_3)));
        if ((teavm_local_1 == INT32_C(125))) {
            goto teavm_label_1;
        }
        if (((teavm_local_1 == INT32_C(44)) && (teavm_local_4 < INT32_C(0)))) {
            TEAVM_TRY
                teavm_spill_4 = teavm_local_4;
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2132, meth_jl_StringBuilder_toString(teavm_local_2));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2133, meth_jl_Integer_parseInt(teavm_local_7, INT32_C(10)));
                teavm_spill_4 = teavm_local_4;
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_WITH_CALL_SITE_ID(2134, meth_jl_StringBuilder_delete(teavm_local_2, INT32_C(0), TEAVM_WITH_CALL_SITE_ID(2135, meth_jl_StringBuilder_length(teavm_local_2))));
                TEAVM_RESTORE_JUMP_BUFFER;
                goto teavm_cnt_2;
            TEAVM_CATCH
                // CATCH java.lang.NumberFormatException
                case 1: {
                    teavm_local_4 = teavm_spill_4;
                    goto teavm_label_2;
                    break;
                }
            TEAVM_END_TRY
        }
        teavm_local_6 = TEAVM_TO_CHAR(teavm_local_1);
        teavm_local_8 = TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(2136, TEAVM_METHOD(teavm_local_2, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_2, teavm_local_8, teavm_local_6));
    teavm_cnt_2:;
    }
teavm_label_2:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2137, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
    teavm_local_9 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2138, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2139, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_9;
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = teavm_local_1;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_WITH_CALL_SITE_ID(2140, meth_otr_ExceptionHandling_throwException(teavm_local_2));
    TEAVM_UNREACHABLE
teavm_label_1:;
    if ((teavm_local_1 == INT32_C(125))) {
        if ((TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length) > INT32_C(0))) {
            TEAVM_TRY
                teavm_spill_4 = teavm_local_4;
                teavm_spill_5 = teavm_local_5;
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2141, meth_jl_StringBuilder_toString(teavm_local_2));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2142, meth_jl_Integer_parseInt(teavm_local_2, INT32_C(10)));
                teavm_spill_5 = teavm_local_5;
                if ((teavm_local_4 < INT32_C(0))) {
                    teavm_local_4 = teavm_local_5;
                    teavm_spill_4 = teavm_local_4;
                    TEAVM_RESTORE_JUMP_BUFFER;
                    goto teavm_label_3;
                }
                TEAVM_RESTORE_JUMP_BUFFER;
                goto teavm_label_3;
            TEAVM_CATCH
                // CATCH java.lang.NumberFormatException
                case 1: {
                    teavm_local_4 = teavm_spill_4;
                    teavm_local_5 = teavm_spill_5;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2143, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
                    teavm_local_9 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
                    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2144, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                    teavm_gc_writeBarrier(teavm_local_2);
                    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
                    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2145, meth_otr_ExceptionHandling_fillStackTrace());
                    teavm_gc_writeBarrier(teavm_local_2);
                    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
                    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
                    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
                    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_9;
                    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = teavm_local_1;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    TEAVM_WITH_CALL_SITE_ID(2146, meth_otr_ExceptionHandling_throwException(teavm_local_2));
                    TEAVM_UNREACHABLE
                    break;
                }
            TEAVM_END_TRY
        teavm_label_3:;
        } else if ((teavm_local_4 < INT32_C(0))) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2147, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
            teavm_local_9 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2148, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_2);
            TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
            TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2149, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_2);
            TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
            TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
            TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
            TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_9;
            TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = teavm_local_1;
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_WITH_CALL_SITE_ID(2150, meth_otr_ExceptionHandling_throwException(teavm_local_2));
            TEAVM_UNREACHABLE
        }
        if ((((teavm_local_4 | teavm_local_5) | (teavm_local_5 - teavm_local_4)) >= INT32_C(0))) {
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2151, teavm_nullCheck(teavm_local_3));
            teavm_local_6 = ((teavm_local_1 < TEAVM_ARRAY_LENGTH(teavm_local_3)) ? TEAVM_ARRAY_AT(teavm_local_3, char16_t, TEAVM_WITH_CALL_SITE_ID(2152, teavm_checkBounds(teavm_local_1, teavm_local_3))) : INT32_C(42));
            switch (teavm_local_6) {
                case 43:
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(2147483525);
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_1;
                    if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_WITH_CALL_SITE_ID(2153, meth_jur_Lexer_skipComments(teavm_this_));
                    } else {
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_1 + INT32_C(1));
                    }
                    goto teavm_label_4;
                case 63:
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(1073741701);
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_1;
                    if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_WITH_CALL_SITE_ID(2154, meth_jur_Lexer_skipComments(teavm_this_));
                    } else {
                        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_1 + INT32_C(1));
                    }
                    goto teavm_label_4;
            }
            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_lookAhead) = -INT32_C(536870789);
        teavm_label_4:;
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2155, meth_otr_Allocator_allocate(&jur_Quantifier_Cls));
            TEAVM_FIELD(teavm_local_2, cls_jur_Quantifier, fld_min) = teavm_local_4;
            TEAVM_FIELD(teavm_local_2, cls_jur_Quantifier, fld_max) = teavm_local_5;
            TEAVM_RELEASE_STACK;
            return teavm_local_2;
        }
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2156, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
        teavm_local_9 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2157, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2158, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
        TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
        TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
        TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_9;
        TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = teavm_local_1;
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(2159, meth_otr_ExceptionHandling_throwException(teavm_local_2));
        TEAVM_UNREACHABLE
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2160, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
    teavm_local_9 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2161, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2162, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_9;
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = teavm_local_1;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_WITH_CALL_SITE_ID(2163, meth_otr_ExceptionHandling_throwException(teavm_local_2));
    TEAVM_UNREACHABLE
}
int32_t meth_jur_Lexer_isLetter(int32_t teavm_local_1) {
    return ((teavm_local_1 >= INT32_C(0)) ? INT32_C(1) : INT32_C(0));
}
int32_t meth_jur_Lexer_readHex(void* teavm_this_, int32_t teavm_local_1) {
    volatile int32_t teavm_spill_1;
    void* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    void* teavm_local_9;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2164, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2165, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_1));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_3;
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    teavm_local_4 = (TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(2166, teavm_nullCheck(teavm_local_3))) - INT32_C(2));
    teavm_local_5 = INT32_C(0);
    while (1) {
        teavm_local_6 = teavm_compare_i32(teavm_local_5, teavm_local_1);
        if ((teavm_local_6 >= INT32_C(0))) {
            goto teavm_label_1;
        }
        teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
        if ((teavm_local_7 >= teavm_local_4)) {
            goto teavm_label_1;
        }
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_7;
        if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
            TEAVM_WITH_CALL_SITE_ID(2167, meth_jur_Lexer_skipComments(teavm_this_));
        } else {
            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_7 + INT32_C(1));
        }
        teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2168, teavm_nullCheck(teavm_local_3));
        teavm_local_8 = TEAVM_ARRAY_AT(teavm_local_3, char16_t, TEAVM_WITH_CALL_SITE_ID(2169, teavm_checkBounds(teavm_local_6, teavm_local_3)));
        teavm_local_7 = TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(2170, TEAVM_METHOD(teavm_local_2, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_2, teavm_local_7, teavm_local_8));
        teavm_local_5 = (teavm_local_5 + INT32_C(1));
    }
teavm_label_1:;
    if ((!teavm_local_6)) {
        TEAVM_TRY
            teavm_spill_1 = teavm_local_1;
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2171, meth_jl_StringBuilder_toString(teavm_local_2));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2172, meth_jl_Integer_parseInt(teavm_local_2, INT32_C(16)));
            teavm_spill_1 = teavm_local_1;
        TEAVM_CATCH
            // CATCH java.lang.NumberFormatException
            case 1: {
                teavm_local_1 = teavm_spill_1;
                goto teavm_label_2;
                break;
            }
        TEAVM_END_TRY
        TEAVM_RELEASE_STACK;
        return teavm_local_1;
    }
teavm_label_2:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2173, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
    teavm_local_9 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2174, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2175, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_9;
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = teavm_local_1;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_WITH_CALL_SITE_ID(2176, meth_otr_ExceptionHandling_throwException(teavm_local_2));
    TEAVM_UNREACHABLE
}
int32_t meth_jur_Lexer_readOctals(void* teavm_this_) {
    int32_t teavm_local_1;
    int32_t teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    void* teavm_local_7;
    void* teavm_local_8;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_1 = INT32_C(3);
    teavm_local_2 = INT32_C(1);
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2177, teavm_nullCheck(teavm_local_3));
    teavm_local_4 = (TEAVM_ARRAY_LENGTH(teavm_local_3) - INT32_C(2));
    teavm_local_5 = TEAVM_ARRAY_AT(teavm_local_3, char16_t, TEAVM_WITH_CALL_SITE_ID(2178, teavm_checkBounds(TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index), teavm_local_3)));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2179, meth_jl_Character_getNumericValue(teavm_local_5));
    if ((teavm_local_6 >= INT32_C(8))) {
        teavm_local_6 = -INT32_C(1);
    }
    switch (teavm_local_6) {
        case -1:
            goto teavm_label_1;
        default:
            if ((teavm_local_6 > INT32_C(3))) {
                teavm_local_1 = INT32_C(2);
            }
            teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_5;
            if ((!(TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4)))) {
                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_5 + INT32_C(1));
            } else {
                TEAVM_WITH_CALL_SITE_ID(2180, meth_jur_Lexer_skipComments(teavm_this_));
            }
            while (1) {
                if ((teavm_local_2 >= teavm_local_1)) {
                    goto teavm_label_2;
                }
                teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                if ((teavm_local_5 >= teavm_local_4)) {
                    goto teavm_label_2;
                }
                teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2181, teavm_nullCheck(teavm_local_3));
                teavm_local_5 = TEAVM_ARRAY_AT(teavm_local_3, char16_t, TEAVM_WITH_CALL_SITE_ID(2182, teavm_checkBounds(teavm_local_5, teavm_local_3)));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2183, meth_jl_Character_getNumericValue(teavm_local_5));
                if ((teavm_local_5 >= INT32_C(8))) {
                    teavm_local_5 = -INT32_C(1);
                }
                if ((teavm_local_5 < INT32_C(0))) {
                    goto teavm_label_3;
                }
                teavm_local_6 = ((teavm_local_6 * INT32_C(8)) + teavm_local_5);
                teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_5;
                if ((!(TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4)))) {
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_5 + INT32_C(1));
                } else {
                    TEAVM_WITH_CALL_SITE_ID(2184, meth_jur_Lexer_skipComments(teavm_this_));
                }
                teavm_local_2 = (teavm_local_2 + INT32_C(1));
            }
        teavm_label_3:;
        teavm_label_2:;
            TEAVM_RELEASE_STACK;
            return teavm_local_6;
    }
teavm_label_1:;
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(2185, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
    teavm_local_8 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_8);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2186, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_7);
    TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
    TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2187, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_7);
    TEAVM_FIELD(teavm_local_7, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
    TEAVM_FIELD(teavm_local_7, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
    TEAVM_FIELD(teavm_local_7, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
    TEAVM_FIELD(teavm_local_7, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_8;
    TEAVM_FIELD(teavm_local_7, cls_jur_PatternSyntaxException, fld_index) = teavm_local_1;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_WITH_CALL_SITE_ID(2188, meth_otr_ExceptionHandling_throwException(teavm_local_7));
    TEAVM_UNREACHABLE
}
int32_t meth_jur_Lexer_readFlags(void* teavm_this_) {
    int32_t teavm_local_1;
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    void* teavm_local_5;
    void* teavm_local_6;
    void* teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_1 = INT32_C(1);
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags);
    while (1) {
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
        teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2189, teavm_nullCheck(teavm_local_4));
        if ((teavm_local_3 >= TEAVM_ARRAY_LENGTH(teavm_local_4))) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2190, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
            teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2191, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_5);
            TEAVM_FIELD(teavm_local_5, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
            TEAVM_FIELD(teavm_local_5, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_5, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2192, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_5);
            TEAVM_FIELD(teavm_local_5, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
            TEAVM_FIELD(teavm_local_5, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
            TEAVM_FIELD(teavm_local_5, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
            TEAVM_FIELD(teavm_local_5, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_6;
            TEAVM_FIELD(teavm_local_5, cls_jur_PatternSyntaxException, fld_index) = teavm_local_3;
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_WITH_CALL_SITE_ID(2193, meth_otr_ExceptionHandling_throwException(teavm_local_5));
            TEAVM_UNREACHABLE
        }
        switch (TEAVM_ARRAY_AT(teavm_local_4, char16_t, TEAVM_WITH_CALL_SITE_ID(2194, teavm_checkBounds(teavm_local_3, teavm_local_4)))) {
            case 41:
                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_3;
                if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_WITH_CALL_SITE_ID(2195, meth_jur_Lexer_skipComments(teavm_this_));
                } else {
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_3 + INT32_C(1));
                }
                teavm_local_2 = (teavm_local_2 | INT32_C(256));
                goto teavm_label_1;
            case 45:
                if ((!teavm_local_1)) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(2196, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
                    teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_orig);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2197, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                    teavm_gc_writeBarrier(teavm_local_6);
                    TEAVM_FIELD(teavm_local_6, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
                    TEAVM_FIELD(teavm_local_6, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                    TEAVM_FIELD(teavm_local_6, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2198, meth_otr_ExceptionHandling_fillStackTrace());
                    teavm_gc_writeBarrier(teavm_local_6);
                    TEAVM_FIELD(teavm_local_6, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
                    TEAVM_FIELD(teavm_local_6, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
                    TEAVM_FIELD(teavm_local_6, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
                    TEAVM_FIELD(teavm_local_6, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_7;
                    TEAVM_FIELD(teavm_local_6, cls_jur_PatternSyntaxException, fld_index) = teavm_local_3;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    TEAVM_WITH_CALL_SITE_ID(2199, meth_otr_ExceptionHandling_throwException(teavm_local_6));
                    TEAVM_UNREACHABLE
                }
                teavm_local_1 = INT32_C(0);
                goto teavm_label_3;
            case 58:
                goto teavm_label_2;
            case 100:
                teavm_local_2 = ((!teavm_local_1) ? ((teavm_local_2 ^ INT32_C(1)) & teavm_local_2) : (teavm_local_2 | INT32_C(1)));
                goto teavm_label_3;
            case 105:
                teavm_local_2 = ((!teavm_local_1) ? ((teavm_local_2 ^ INT32_C(2)) & teavm_local_2) : (teavm_local_2 | INT32_C(2)));
                goto teavm_label_3;
            case 109:
                teavm_local_2 = ((!teavm_local_1) ? ((teavm_local_2 ^ INT32_C(8)) & teavm_local_2) : (teavm_local_2 | INT32_C(8)));
                goto teavm_label_3;
            case 115:
                teavm_local_2 = ((!teavm_local_1) ? ((teavm_local_2 ^ INT32_C(32)) & teavm_local_2) : (teavm_local_2 | INT32_C(32)));
                goto teavm_label_3;
            case 117:
                teavm_local_2 = ((!teavm_local_1) ? ((teavm_local_2 ^ INT32_C(64)) & teavm_local_2) : (teavm_local_2 | INT32_C(64)));
                goto teavm_label_3;
            case 120:
                teavm_local_2 = ((!teavm_local_1) ? ((teavm_local_2 ^ INT32_C(4)) & teavm_local_2) : (teavm_local_2 | INT32_C(4)));
                goto teavm_label_3;
        }
    teavm_label_3:;
        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_3;
        if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_WITH_CALL_SITE_ID(2200, meth_jur_Lexer_skipComments(teavm_this_));
        } else {
            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_3 + INT32_C(1));
        }
    }
teavm_label_2:;
    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_3;
    if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_WITH_CALL_SITE_ID(2201, meth_jur_Lexer_skipComments(teavm_this_));
    } else {
        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_3 + INT32_C(1));
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
int32_t meth_jur_Lexer_skipComments(void* teavm_this_) {
    TeaVM_Array* teavm_local_1;
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = (TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(2202, teavm_nullCheck(teavm_local_1))) - INT32_C(2));
    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) + INT32_C(1));
    while (1) {
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
        if ((teavm_local_3 < teavm_local_2)) {
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2203, teavm_nullCheck(teavm_local_1));
            teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_1, char16_t, TEAVM_WITH_CALL_SITE_ID(2204, teavm_checkBounds(teavm_local_3, teavm_local_1)));
            switch (teavm_local_3) {
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 28:
                case 29:
                case 30:
                case 31:
                    goto teavm_label_3;
                case 160:
                case 8199:
                case 8239:
                    teavm_local_3 = INT32_C(0);
                    goto teavm_label_2;
                default:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    switch (TEAVM_WITH_CALL_SITE_ID(2205, meth_jl_Character_getType(teavm_local_3))) {
                        case 12:
                        case 13:
                        case 14:
                            goto teavm_label_5;
                        default:
                            teavm_local_3 = INT32_C(0);
                            goto teavm_label_4;
                    }
                teavm_label_5:;
                    teavm_local_3 = INT32_C(1);
                teavm_label_4:;
                    goto teavm_label_2;
            }
        teavm_label_3:;
            teavm_local_3 = INT32_C(1);
        teavm_label_2:;
            if (teavm_local_3) {
                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) + INT32_C(1));
                goto teavm_cnt_1;
            }
        }
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
        if ((teavm_local_3 >= teavm_local_2)) {
            goto teavm_label_1;
        }
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2206, teavm_nullCheck(teavm_local_1));
        if ((TEAVM_ARRAY_AT(teavm_local_1, char16_t, TEAVM_WITH_CALL_SITE_ID(2207, teavm_checkBounds(teavm_local_3, teavm_local_1))) != INT32_C(35))) {
            goto teavm_label_1;
        }
        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_3 + INT32_C(1));
        while (1) {
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
            if ((teavm_local_3 >= teavm_local_2)) {
                goto teavm_cnt_1;
            }
            teavm_local_4 = TEAVM_ARRAY_AT(teavm_local_1, char16_t, TEAVM_WITH_CALL_SITE_ID(2208, teavm_checkBounds(teavm_local_3, teavm_local_1)));
            if ((((teavm_local_4 != INT32_C(10)) && ((teavm_local_4 != INT32_C(13)) && ((teavm_local_4 != INT32_C(133)) && ((teavm_local_4 | INT32_C(1)) != INT32_C(8233))))) ? INT32_C(0) : INT32_C(1))) {
                goto teavm_cnt_1;
            }
            TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_3 + INT32_C(1));
        }
    teavm_cnt_1:;
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_3;
}
int32_t meth_jur_Lexer_nextCodePoint(void* teavm_this_) {
    TeaVM_Array* teavm_local_1;
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_2;
    if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_WITH_CALL_SITE_ID(2209, meth_jur_Lexer_skipComments(teavm_this_));
    } else {
        TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_2 + INT32_C(1));
    }
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2210, teavm_nullCheck(teavm_local_1));
    teavm_local_4 = TEAVM_ARRAY_AT(teavm_local_1, char16_t, TEAVM_WITH_CALL_SITE_ID(2211, teavm_checkBounds(teavm_local_3, teavm_local_1)));
    if ((((teavm_local_4 & INT32_C(64512)) == INT32_C(55296)) ? INT32_C(1) : INT32_C(0))) {
        teavm_local_2 = (teavm_local_3 + INT32_C(1));
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_pattern);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2212, teavm_nullCheck(teavm_local_1));
        if ((teavm_local_2 < TEAVM_ARRAY_LENGTH(teavm_local_1))) {
            teavm_local_5 = TEAVM_ARRAY_AT(teavm_local_1, char16_t, TEAVM_WITH_CALL_SITE_ID(2213, teavm_checkBounds(teavm_local_2, teavm_local_1)));
            if ((((teavm_local_5 & INT32_C(64512)) == INT32_C(56320)) ? INT32_C(1) : INT32_C(0))) {
                teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index);
                TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_prevNW) = teavm_local_3;
                if ((TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_flags) & INT32_C(4))) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_WITH_CALL_SITE_ID(2214, meth_jur_Lexer_skipComments(teavm_this_));
                } else {
                    TEAVM_FIELD(teavm_this_, cls_jur_Lexer, fld_index) = (teavm_local_3 + INT32_C(1));
                }
                teavm_local_4 = ((((int32_t) ((uint32_t) (teavm_local_4 & INT32_C(1023)) << 10)) | (teavm_local_5 & INT32_C(1023))) + INT32_C(65536));
            }
        }
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_4;
}
int32_t supertypeof_jur_Lexer(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 351 || tag >= 353) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_Lexer_Cls[6];
alignas(8) jur_Lexer_VT jur_Lexer_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_Lexer), 8),
        .flags = 0,
        .tag = 351,
        .modifiers = 0,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jur_Lexer,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = teavm_classLayouts_jur_Lexer_Cls,
        .enumValues = NULL
    },
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode
};
static void** teavm_gc_localStaticRoots_jur_Lexer_Cls[1] = {
(void**) &sfld_jur_Lexer_singleDecompTable
};
static int16_t teavm_classLayouts_jur_Lexer_Cls[6] = {
INT16_C(5), (int16_t) offsetof(cls_jur_Lexer, fld_pattern), (int16_t) offsetof(cls_jur_Lexer, fld_groupName), (int16_t) offsetof(cls_jur_Lexer, fld_curST), (int16_t) offsetof(cls_jur_Lexer, fld_lookAheadST), (int16_t) offsetof(cls_jur_Lexer, fld_orig)
};
void sysinitclass_jur_Lexer() {
sfld_jur_Lexer_singleDecompTable = NULL;
sfld_jur_Lexer_singleDecompTableSize = INT32_C(0);
teavm_registerStaticGcRoots(teavm_gc_localStaticRoots_jur_Lexer_Cls, 1);
}
