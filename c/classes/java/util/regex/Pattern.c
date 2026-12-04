#include "Pattern.h"
#include "../../lang/Object.h"
#include "../../lang/IllegalArgumentException.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../../../../arrayclass.h"
#include "../../lang/Throwable.h"
#include "../../../org/teavm/runtime/ExceptionHandling.h"
#include "../../../../strings.h"
#include "AbstractSet.h"
#include "FSet.h"
#include "../../lang/NullPointerException.h"
#include "Lexer.h"
#include "../UnmodifiableMap.h"
#include "../Collections.h"
#include "PatternSyntaxException.h"
#include "CharClass.h"
#include "../BitSet.h"
#include "../../../../arrays/primitives/int.h"
#include "AbstractCharClass.h"
#include "../ArrayList.h"
#include "NonCapFSet.h"
#include "../../lang/AbstractStringBuilder.h"
#include "../../../../arrays/primitives/char.h"
#include "AheadFSet.h"
#include "BehindFSet.h"
#include "AtomicFSet.h"
#include "../LinkedHashMap.h"
#include "../HashMap.h"
#include "../../lang/Integer.h"
#include "../Map.h"
#include "FinalSet.h"
#include "EmptySet.h"
#include "LeafSet.h"
#include "../AbstractList.h"
#include "StateMachineSet.h"
#include "../../lang/IndexOutOfBoundsException.h"
#include "PositiveLookAhead.h"
#include "JointSet.h"
#include "NegativeLookAhead.h"
#include "PositiveLookBehind.h"
#include "NegativeLookBehind.h"
#include "AtomicJointSet.h"
#include "SingleSet.h"
#include "NonCapJointSet.h"
#include "../../lang/StringBuffer.h"
#include "../../lang/Character.h"
#include "UCISequenceSet.h"
#include "../../lang/StringBuilder.h"
#include "../../../../resources/org/teavm/platform/metadata/StringResource.h"
#include "../../../org/teavm/classlib/impl/unicode/UnicodeHelper.h"
#include "CISequenceSet.h"
#include "SequenceSet.h"
#include "HangulDecomposedCharSet.h"
#include "UCICharSet.h"
#include "CICharSet.h"
#include "CharSet.h"
#include "IntHash.h"
#include "CIDecomposedCharSet.h"
#include "DecomposedCharSet.h"
#include "UCIDecomposedCharSet.h"
#include "LeafQuantifierSet.h"
#include "CompositeQuantifierSet.h"
#include "GroupQuantifierSet.h"
#include "AltQuantifierSet.h"
#include "QuantifierSet.h"
#include "UnifiedQuantifierSet.h"
#include "PossessiveGroupQuantifierSet.h"
#include "PosPlusGroupQuantifierSet.h"
#include "PosAltGroupQuantifierSet.h"
#include "PosCompositeGroupQuantifierSet.h"
#include "Quantifier.h"
#include "CompositeGroupQuantifierSet.h"
#include "ReluctantGroupQuantifierSet.h"
#include "RelAltGroupQuantifierSet.h"
#include "RelCompositeGroupQuantifierSet.h"
#include "AltGroupQuantifierSet.h"
#include "PossessiveQuantifierSet.h"
#include "PossessiveAltQuantifierSet.h"
#include "PossessiveCompositeQuantifierSet.h"
#include "ReluctantQuantifierSet.h"
#include "ReluctantAltQuantifierSet.h"
#include "ReluctantCompositeQuantifierSet.h"
#include "DotQuantifierSet.h"
#include "AbstractLineTerminator.h"
#include "DotAllQuantifierSet.h"
#include "UCIBackReferenceSet.h"
#include "CIBackReferenceSet.h"
#include "BackReferenceSet.h"
#include "WordBoundary.h"
#include "PreviousMatch.h"
#include "EOLSet.h"
#include "EOISet.h"
#include "UEOLSet.h"
#include "MultiLineEOLSet.h"
#include "UMultiLineEOLSet.h"
#include "DotSet.h"
#include "DotAllSet.h"
#include "MultiLineSOLSet.h"
#include "SOLSet.h"
#include "../../lang/String.h"
#include "../../lang/System.h"
#include "HighSurrogateCharSet.h"
#include "LowSurrogateCharSet.h"
#include "UCISupplCharSet.h"
#include "SupplCharSet.h"
#include "LowHighSurrogateRangeSet.h"
#include "CompositeRangeSet.h"
#include "UCISupplRangeSet.h"
#include "SupplRangeSet.h"
#include "RangeSet.h"
#include "UCIRangeSet.h"

void* meth_jur_Pattern_compile_0(void* teavm_local_1, int32_t teavm_local_2) {
    TeaVM_Array* teavm_local_3;
    void* teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((teavm_local_1 != NULL)) {
        if ((teavm_local_2 && ((teavm_local_2 | INT32_C(255)) != INT32_C(255)))) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(740, meth_otr_Allocator_allocate(&jl_IllegalArgumentException_Cls));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(741, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(742, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_message) = TEAVM_GET_STRING(4);
            TEAVM_WITH_CALL_SITE_ID(743, meth_otr_ExceptionHandling_throwException(teavm_local_1));
            TEAVM_UNREACHABLE
        }
        sfld_jur_AbstractSet_counter = INT32_C(1);
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(744, meth_otr_Allocator_allocate(&jur_Pattern_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(745, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jur_FSet_Cls), INT32_C(10)));
        teavm_gc_writeBarrier(teavm_local_4);
        TEAVM_FIELD(teavm_local_4, cls_jur_Pattern, fld_backRefs) = teavm_local_3;
        TEAVM_FIELD(teavm_local_4, cls_jur_Pattern, fld_globalGroupIndex) = -INT32_C(1);
        TEAVM_FIELD(teavm_local_4, cls_jur_Pattern, fld_compCount) = -INT32_C(1);
        TEAVM_FIELD(teavm_local_4, cls_jur_Pattern, fld_consCount) = -INT32_C(1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(746, meth_jur_Pattern_compileImpl(teavm_local_4, teavm_local_1, teavm_local_2));
        TEAVM_RELEASE_STACK;
        return teavm_local_1;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(747, meth_otr_Allocator_allocate(&jl_NullPointerException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(748, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(749, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_message) = TEAVM_GET_STRING(34);
    TEAVM_WITH_CALL_SITE_ID(750, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
void* meth_jur_Pattern_compileImpl(void* teavm_this_, void* teavm_local_1, int32_t teavm_local_2) {
    void* teavm_local_3;
    void* teavm_local_4;
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(751, meth_otr_Allocator_allocate(&jur_Lexer_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    TEAVM_WITH_CALL_SITE_ID(752, meth_jur_Lexer__init_(teavm_local_3, teavm_local_1, teavm_local_2));
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes) = teavm_local_3;
    TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_source) = teavm_local_1;
    TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags) = teavm_local_2;
    teavm_local_1 = NULL;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(753, meth_jur_Pattern_processExpression(teavm_this_, -INT32_C(1), teavm_local_2, teavm_local_1));
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_start) = teavm_local_1;
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(754, teavm_nullCheck(teavm_local_3));
    if ((((!TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_ch)) && ((!TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_patternFullLength)) && (!((TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0))) {
        if (TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_needsBackRefReplacement)) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_WITH_CALL_SITE_ID(755, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(756, teavm_nullCheck(teavm_local_1))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractSet_VT, virt_processSecondPass)(teavm_tmp_ptr_0)));
        }
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_namedGroups);
        if ((teavm_local_1 != NULL)) {
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(757, meth_otr_Allocator_allocate(&ju_UnmodifiableMap_Cls));
            TEAVM_FIELD(teavm_local_3, cls_ju_UnmodifiableMap, fld_underlyingMap) = teavm_local_1;
            teavm_gc_writeBarrier(teavm_this_);
            TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_namedGroups) = teavm_local_3;
        } else {
            teavm_local_1 = sfld_ju_Collections_EMPTY_MAP;
            teavm_gc_writeBarrier(teavm_this_);
            TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_namedGroups) = teavm_local_1;
        }
        TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes) = NULL;
        TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_backRefs) = NULL;
        TEAVM_RELEASE_STACK;
        return teavm_this_;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(758, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
    teavm_local_4 = TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_orig);
    teavm_local_5 = TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_curToc);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(759, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(760, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_6;
    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_4;
    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = teavm_local_5;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_WITH_CALL_SITE_ID(761, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
void* meth_jur_Pattern_processAlternations(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    void* teavm_local_6;
    TeaVM_Array* teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(762, meth_otr_Allocator_allocate(&jur_CharClass_Cls));
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags);
    teavm_local_4 = (((teavm_local_3 & INT32_C(2)) == INT32_C(2)) ? INT32_C(1) : INT32_C(0));
    teavm_local_5 = (((teavm_local_3 & INT32_C(64)) == INT32_C(64)) ? INT32_C(1) : INT32_C(0));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(763, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(764, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
    teavm_gc_writeBarrier(teavm_local_6);
    TEAVM_FIELD(teavm_local_6, cls_ju_BitSet, fld_data) = teavm_local_7;
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_6;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(765, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(766, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(2)));
    teavm_gc_writeBarrier(teavm_local_6);
    TEAVM_FIELD(teavm_local_6, cls_ju_BitSet, fld_data) = teavm_local_7;
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jur_CharClass, fld_bits) = teavm_local_6;
    TEAVM_FIELD(teavm_local_2, cls_jur_CharClass, fld_ci) = teavm_local_4;
    TEAVM_FIELD(teavm_local_2, cls_jur_CharClass, fld_uci) = teavm_local_5;
    while (1) {
        teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(767, teavm_nullCheck(teavm_local_6));
        teavm_local_3 = TEAVM_FIELD(teavm_local_6, cls_jur_Lexer, fld_ch);
        if ((((!teavm_local_3) && ((!TEAVM_FIELD(teavm_local_6, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_6, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_6, cls_jur_Lexer, fld_patternFullLength)) && (!((TEAVM_FIELD(teavm_local_6, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0))) {
            goto teavm_label_1;
        }
        teavm_local_5 = (((!teavm_local_3) && ((!TEAVM_FIELD(teavm_local_6, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_6, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_6, cls_jur_Lexer, fld_patternFullLength)) && (!((TEAVM_FIELD(teavm_local_6, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0));
        if ((!(((!teavm_local_5) && ((!((TEAVM_FIELD(teavm_local_6, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0))) && ((teavm_local_3 >= INT32_C(0)) ? INT32_C(1) : INT32_C(0)))) ? INT32_C(1) : INT32_C(0)))) {
            goto teavm_label_1;
        }
        teavm_local_3 = TEAVM_FIELD(teavm_local_6, cls_jur_Lexer, fld_lookAhead);
        if ((teavm_local_3 && ((teavm_local_3 != -INT32_C(536870788)) && (teavm_local_3 != -INT32_C(536870871))))) {
            goto teavm_label_1;
        }
        TEAVM_WITH_CALL_SITE_ID(768, meth_jur_Lexer_movePointer(teavm_local_6));
        teavm_local_3 = TEAVM_FIELD(teavm_local_6, cls_jur_Lexer, fld_lookBack);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(769, meth_jur_CharClass_add(teavm_local_2, teavm_local_3));
        teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(770, teavm_nullCheck(teavm_local_6));
        if ((TEAVM_FIELD(teavm_local_6, cls_jur_Lexer, fld_ch) != -INT32_C(536870788))) {
            goto teavm_cnt_1;
        }
        TEAVM_WITH_CALL_SITE_ID(771, meth_jur_Lexer_movePointer(teavm_local_6));
    teavm_cnt_1:;
    }
teavm_label_1:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(772, meth_jur_Pattern_processRangeSet(teavm_this_, teavm_local_2));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(773, teavm_nullCheck(teavm_local_6));
    teavm_gc_writeBarrier(teavm_local_6);
    TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
    TEAVM_RELEASE_STACK;
    return teavm_local_6;
}
void* meth_jur_Pattern_processExpression(void* teavm_this_, int32_t teavm_local_1, int32_t teavm_local_2, void* teavm_local_3) {
    void* teavm_local_4;
    TeaVM_Array* teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    void* teavm_local_8;
    int32_t teavm_local_9;
    int32_t teavm_local_10;
    void* teavm_local_11;
    void* teavm_local_12;
    void* teavm_local_13;
    int32_t teavm_local_14;
    int32_t teavm_local_15;
    TeaVM_Array* teavm_local_16;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(5));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(774, meth_otr_Allocator_allocate(&ju_ArrayList_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(775, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Object_Cls), INT32_C(10)));
    teavm_gc_writeBarrier(teavm_local_4);
    TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_array) = teavm_local_5;
    teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags);
    teavm_local_7 = INT32_C(0);
    if ((teavm_local_2 != teavm_local_6)) {
        TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags) = teavm_local_2;
    }
    switch (teavm_local_1) {
        case -1073741784:
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(776, meth_otr_Allocator_allocate(&jur_NonCapFSet_Cls));
            teavm_local_9 = (TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_consCount) + INT32_C(1));
            TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_consCount) = teavm_local_9;
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_8);
            TEAVM_WITH_CALL_SITE_ID(777, teavm_initializeClass((TeaVM_Class*) &jur_FSet_Cls, &initclass_jur_FSet));
            teavm_local_2 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(778, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(779, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(780, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(781, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(782, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_8);
            TEAVM_FIELD(teavm_local_8, cls_jur_AbstractSet, fld_index) = teavm_local_3;
            TEAVM_FIELD(teavm_local_8, cls_jur_FSet, fld_groupIndex) = teavm_local_9;
            goto teavm_label_1;
        case -536870872:
        case -268435416:
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(783, meth_otr_Allocator_allocate(&jur_AheadFSet_Cls));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_8);
            TEAVM_WITH_CALL_SITE_ID(784, teavm_initializeClass((TeaVM_Class*) &jur_FSet_Cls, &initclass_jur_FSet));
            teavm_local_10 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_10 + INT32_C(1));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(785, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(786, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(787, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_10, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(788, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(789, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_8);
            TEAVM_FIELD(teavm_local_8, cls_jur_AbstractSet, fld_index) = teavm_local_3;
            TEAVM_FIELD(teavm_local_8, cls_jur_FSet, fld_groupIndex) = -INT32_C(1);
            goto teavm_label_1;
        case -134217688:
        case -67108824:
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(790, meth_otr_Allocator_allocate(&jur_BehindFSet_Cls));
            teavm_local_9 = (TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_consCount) + INT32_C(1));
            TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_consCount) = teavm_local_9;
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_8);
            TEAVM_WITH_CALL_SITE_ID(791, teavm_initializeClass((TeaVM_Class*) &jur_FSet_Cls, &initclass_jur_FSet));
            teavm_local_2 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(792, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(793, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(794, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(795, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(796, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_8);
            TEAVM_FIELD(teavm_local_8, cls_jur_AbstractSet, fld_index) = teavm_local_3;
            TEAVM_FIELD(teavm_local_8, cls_jur_FSet, fld_groupIndex) = teavm_local_9;
            goto teavm_label_1;
        case -33554392:
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(797, meth_otr_Allocator_allocate(&jur_AtomicFSet_Cls));
            teavm_local_9 = (TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_consCount) + INT32_C(1));
            TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_consCount) = teavm_local_9;
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_8);
            TEAVM_WITH_CALL_SITE_ID(798, teavm_initializeClass((TeaVM_Class*) &jur_FSet_Cls, &initclass_jur_FSet));
            teavm_local_2 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(799, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(800, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(801, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(802, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(803, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_8);
            TEAVM_FIELD(teavm_local_8, cls_jur_AbstractSet, fld_index) = teavm_local_3;
            TEAVM_FIELD(teavm_local_8, cls_jur_FSet, fld_groupIndex) = teavm_local_9;
            goto teavm_label_1;
    }
    teavm_local_9 = (TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_globalGroupIndex) + INT32_C(1));
    TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_globalGroupIndex) = teavm_local_9;
    if ((teavm_local_3 != NULL)) {
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(804, meth_otr_Allocator_allocate(&jur_FSet_Cls));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_8);
        TEAVM_WITH_CALL_SITE_ID(805, teavm_initializeClass((TeaVM_Class*) &jur_FSet_Cls, &initclass_jur_FSet));
        teavm_local_10 = sfld_jur_AbstractSet_counter;
        sfld_jur_AbstractSet_counter = (teavm_local_10 + INT32_C(1));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(806, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(807, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(808, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_10, INT32_C(10)));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(809, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(810, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
        teavm_gc_writeBarrier(teavm_local_8);
        TEAVM_FIELD(teavm_local_8, cls_jur_AbstractSet, fld_index) = teavm_local_3;
        TEAVM_FIELD(teavm_local_8, cls_jur_FSet, fld_groupIndex) = teavm_local_9;
        if ((teavm_local_1 == -INT32_C(2130706392))) {
            if ((TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_namedGroups) == NULL)) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(811, meth_otr_Allocator_allocate(&ju_LinkedHashMap_Cls));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(812, meth_ju_HashMap_calculateCapacity(INT32_C(16)));
                TEAVM_FIELD(teavm_local_3, cls_ju_HashMap, fld_elementCount) = INT32_C(0);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(813, TEAVM_METHOD(teavm_local_3, ju_HashMap_VT, virt_newElementArray)(teavm_local_3, teavm_local_2));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_ju_HashMap, fld_elementData) = teavm_local_5;
                TEAVM_FIELD(teavm_local_3, cls_ju_HashMap, fld_loadFactor) = 0x1.8p-1f;
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_5);
                TEAVM_FIELD(teavm_local_3, cls_ju_HashMap, fld_threshold) = teavm_floatToInt((((float) TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(814, teavm_nullCheck(teavm_local_5)))) * 0x1.8p-1f));
                TEAVM_FIELD(teavm_local_3, cls_ju_LinkedHashMap, fld_accessOrder) = INT32_C(0);
                TEAVM_FIELD(teavm_local_3, cls_ju_LinkedHashMap, fld_head) = NULL;
                teavm_gc_writeBarrier(teavm_this_);
                TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_namedGroups) = teavm_local_3;
            }
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_namedGroups);
            teavm_local_11 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_11);
            teavm_local_11 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(815, teavm_nullCheck(teavm_local_11)), cls_jur_Lexer, fld_groupName);
            teavm_local_10 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_globalGroupIndex);
            if (((teavm_local_10 >= -INT32_C(128)) && (teavm_local_10 <= INT32_C(127)))) {
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_11);
                TEAVM_WITH_CALL_SITE_ID(816, meth_jl_Integer_ensureIntegerCache());
                teavm_local_5 = sfld_jl_Integer_integerCache;
                teavm_local_10 = (teavm_local_10 + INT32_C(128));
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_5);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(817, teavm_nullCheck(teavm_local_5));
                teavm_local_12 = TEAVM_ARRAY_AT(teavm_local_5, void*, TEAVM_WITH_CALL_SITE_ID(818, teavm_checkBounds(teavm_local_10, teavm_local_5)));
            } else {
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_11);
                teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(819, meth_otr_Allocator_allocate(&jl_Integer_Cls));
                TEAVM_FIELD(teavm_local_12, cls_jl_Integer, fld_value) = teavm_local_10;
            }
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_11);
            TEAVM_GC_ROOT(INT32_C(4), teavm_local_12);
            TEAVM_WITH_CALL_SITE_ID(820, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(821, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, ju_Map_VT, virt_put)(teavm_tmp_ptr_0, teavm_local_11, teavm_local_12)));
        }
    } else {
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(822, meth_otr_Allocator_allocate(&jur_FinalSet_Cls));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_8);
        TEAVM_WITH_CALL_SITE_ID(823, teavm_initializeClass((TeaVM_Class*) &jur_FSet_Cls, &initclass_jur_FSet));
        teavm_local_10 = sfld_jur_AbstractSet_counter;
        sfld_jur_AbstractSet_counter = (teavm_local_10 + INT32_C(1));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(824, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(825, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(826, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_10, INT32_C(10)));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(827, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(828, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
        teavm_gc_writeBarrier(teavm_local_8);
        TEAVM_FIELD(teavm_local_8, cls_jur_AbstractSet, fld_index) = teavm_local_3;
        TEAVM_FIELD(teavm_local_8, cls_jur_FSet, fld_groupIndex) = INT32_C(0);
        teavm_local_7 = INT32_C(1);
    }
    teavm_local_10 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_globalGroupIndex);
    if (((teavm_local_10 > -INT32_C(1)) && (teavm_local_10 < INT32_C(10)))) {
        teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_backRefs);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_5);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(829, teavm_nullCheck(teavm_local_5));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(830, teavm_checkBounds(teavm_local_10, teavm_local_5));
        teavm_gc_writeBarrier(teavm_local_5);
        TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_2) = teavm_local_8;
    }
teavm_label_1:;
    while (1) {
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_8);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
        teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(831, teavm_nullCheck(teavm_local_3));
        teavm_local_10 = TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_ch);
        teavm_local_2 = (((!teavm_local_10) && ((!TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_patternFullLength)) && (!((TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0));
        teavm_local_2 = (((!teavm_local_2) && ((!((TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0))) && ((teavm_local_10 >= INT32_C(0)) ? INT32_C(1) : INT32_C(0)))) ? INT32_C(1) : INT32_C(0));
        if ((teavm_local_2 && (TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_lookAhead) == -INT32_C(536870788)))) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(832, meth_jur_Pattern_processAlternations(teavm_this_, teavm_local_8));
        } else if ((teavm_local_10 != -INT32_C(536870788))) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(833, meth_jur_Pattern_processSubExpression(teavm_this_, teavm_local_8));
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_12);
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(834, teavm_nullCheck(teavm_local_3));
            if ((TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_ch) == -INT32_C(536870788))) {
                TEAVM_WITH_CALL_SITE_ID(835, meth_jur_Lexer_movePointer(teavm_local_3));
            }
        } else {
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(836, meth_otr_Allocator_allocate(&jur_EmptySet_Cls));
            teavm_local_10 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_10 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_12);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(837, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(838, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(839, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_10, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(840, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(841, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_12);
            TEAVM_FIELD(teavm_local_12, cls_jur_AbstractSet, fld_index) = teavm_local_3;
            TEAVM_FIELD(teavm_local_12, cls_jur_AbstractSet, fld_next) = teavm_local_8;
            TEAVM_FIELD(teavm_local_12, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
            teavm_local_3 = teavm_local_12;
            TEAVM_GC_ROOT_RELEASE(INT32_C(3));
            TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(842, teavm_nullCheck(teavm_local_3)), cls_jur_AbstractSet, fld_type) = INT32_C(1);
            TEAVM_FIELD(teavm_local_12, cls_jur_LeafSet, fld_charCount) = INT32_C(0);
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            TEAVM_WITH_CALL_SITE_ID(843, meth_jur_Lexer_movePointer(TEAVM_WITH_CALL_SITE_ID(844, teavm_nullCheck(teavm_local_3))));
        }
        if ((teavm_local_12 != NULL)) {
            teavm_local_10 = (TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size) + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_12);
            TEAVM_WITH_CALL_SITE_ID(845, meth_ju_ArrayList_ensureCapacity(teavm_local_4, teavm_local_10));
            teavm_local_5 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_array);
            teavm_local_10 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size);
            TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size) = (teavm_local_10 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_5);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(846, teavm_nullCheck(teavm_local_5));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(847, teavm_checkBounds(teavm_local_10, teavm_local_5));
            teavm_gc_writeBarrier(teavm_local_5);
            TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_2) = teavm_local_12;
            TEAVM_FIELD(teavm_local_4, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_4, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
        }
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
        teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(848, teavm_nullCheck(teavm_local_3));
        teavm_local_2 = TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_ch);
        if ((((!teavm_local_2) && ((!TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_patternFullLength)) && (!((TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0))) {
            goto teavm_label_3;
        }
        if ((teavm_local_2 == -INT32_C(536870871))) {
            goto teavm_label_3;
        }
    }
teavm_label_3:;
    if ((TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_lookBack) == -INT32_C(536870788))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(849, meth_otr_Allocator_allocate(&jur_EmptySet_Cls));
        teavm_local_10 = sfld_jur_AbstractSet_counter;
        sfld_jur_AbstractSet_counter = (teavm_local_10 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_11);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(850, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
        TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(851, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(852, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_10, INT32_C(10)));
        TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(853, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(854, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
        teavm_gc_writeBarrier(teavm_local_11);
        TEAVM_FIELD(teavm_local_11, cls_jur_AbstractSet, fld_index) = teavm_local_3;
        TEAVM_FIELD(teavm_local_11, cls_jur_AbstractSet, fld_next) = teavm_local_8;
        TEAVM_FIELD(teavm_local_11, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
        teavm_local_3 = teavm_local_11;
        TEAVM_GC_ROOT_RELEASE(INT32_C(3));
        TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(855, teavm_nullCheck(teavm_local_3)), cls_jur_AbstractSet, fld_type) = INT32_C(1);
        TEAVM_FIELD(teavm_local_11, cls_jur_LeafSet, fld_charCount) = INT32_C(0);
        TEAVM_WITH_CALL_SITE_ID(856, meth_ju_ArrayList_ensureCapacity(teavm_local_4, (TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size) + INT32_C(1))));
        teavm_local_5 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_array);
        teavm_local_10 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size);
        TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size) = (teavm_local_10 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(3), teavm_local_5);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(857, teavm_nullCheck(teavm_local_5));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(858, teavm_checkBounds(teavm_local_10, teavm_local_5));
        teavm_gc_writeBarrier(teavm_local_5);
        TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_2) = teavm_local_11;
        TEAVM_FIELD(teavm_local_4, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_4, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(859, meth_jur_StateMachineSet_createAlternatives(teavm_local_4, teavm_local_8));
    if ((teavm_local_11 == NULL)) {
        teavm_local_10 = INT32_C(0);
        while (1) {
            if ((teavm_local_10 >= TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size))) {
                goto teavm_label_4;
            }
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(860, meth_ju_ArrayList_get(teavm_local_4, teavm_local_10));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(861, teavm_checkcast(teavm_local_3, &jur_AbstractSet_Cls, &supertypeof_jur_AbstractSet));
            teavm_local_11 = NULL;
            teavm_local_12 = teavm_local_3;
            while (1) {
                if (!((teavm_local_12 != NULL) && (teavm_local_12 != teavm_local_8))) break;
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_12);
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_11);
                teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(862, meth_jur_StateMachineSet_create(teavm_local_12, teavm_local_8));
                if ((teavm_local_13 != NULL)) {
                    if ((teavm_local_11 != NULL)) {
                        TEAVM_GC_ROOT(INT32_C(2), teavm_local_13);
                        TEAVM_WITH_CALL_SITE_ID(863, TEAVM_METHOD(teavm_local_11, jur_AbstractSet_VT, virt_setNext)(teavm_local_11, teavm_local_13));
                    } else {
                        teavm_local_3 = teavm_local_13;
                    }
                } else {
                    teavm_local_13 = teavm_local_12;
                }
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_13);
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
                TEAVM_GC_ROOT_RELEASE(INT32_C(4));
                teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(864, teavm_nullCheck(teavm_local_13));
                teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(865, TEAVM_METHOD(teavm_local_11, jur_AbstractSet_VT, virt_getNext)(teavm_local_11));
            }
            if ((teavm_local_10 < INT32_C(0))) {
                goto teavm_label_5;
            }
            if ((teavm_local_10 >= TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size))) {
                goto teavm_label_5;
            }
            teavm_local_5 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_array);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_5);
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(866, teavm_nullCheck(teavm_local_5));
            teavm_local_10 = TEAVM_WITH_CALL_SITE_ID(867, teavm_checkBounds(teavm_local_10, teavm_local_5));
            teavm_gc_writeBarrier(teavm_local_5);
            TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_10) = teavm_local_3;
            teavm_local_10 = (teavm_local_10 + INT32_C(1));
        }
    teavm_label_5:;
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(868, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(869, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressed) = teavm_local_5;
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(870, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_stackTrace) = teavm_local_5;
        TEAVM_WITH_CALL_SITE_ID(871, meth_otr_ExceptionHandling_throwException(teavm_local_3));
        TEAVM_UNREACHABLE
    }
    teavm_local_5 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_array);
    teavm_local_10 = INT32_C(0);
    teavm_local_14 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size);
    teavm_local_3 = NULL;
    if ((teavm_local_10 <= teavm_local_14)) {
        while (1) {
            if (!(teavm_local_10 < teavm_local_14)) break;
            teavm_local_15 = (teavm_local_10 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_11);
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_5);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(872, teavm_nullCheck(teavm_local_5));
            teavm_local_16 = teavm_local_5;
            TEAVM_ARRAY_AT(teavm_local_16, void*, TEAVM_WITH_CALL_SITE_ID(873, teavm_checkBounds(teavm_local_10, teavm_local_16))) = teavm_local_3;
            teavm_local_10 = teavm_local_15;
        }
        TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size) = INT32_C(0);
        TEAVM_FIELD(teavm_local_4, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_4, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_11);
        TEAVM_WITH_CALL_SITE_ID(874, meth_ju_ArrayList_ensureCapacity(teavm_local_4, INT32_C(1)));
        teavm_local_5 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_array);
        teavm_local_10 = TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size);
        TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size) = (teavm_local_10 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(3), teavm_local_5);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(875, teavm_nullCheck(teavm_local_5));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(876, teavm_checkBounds(teavm_local_10, teavm_local_5));
        teavm_gc_writeBarrier(teavm_local_5);
        TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_2) = teavm_local_11;
        TEAVM_FIELD(teavm_local_4, cls_ju_AbstractList, fld_modCount) = (TEAVM_FIELD(teavm_local_4, cls_ju_AbstractList, fld_modCount) + INT32_C(1));
    } else {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(877, meth_otr_Allocator_allocate(&jl_IllegalArgumentException_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(878, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressed) = teavm_local_5;
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(879, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_stackTrace) = teavm_local_5;
        TEAVM_WITH_CALL_SITE_ID(880, meth_otr_ExceptionHandling_throwException(teavm_local_3));
        TEAVM_UNREACHABLE
    }
teavm_label_4:;
    if (((TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags) != teavm_local_6) && (!teavm_local_7))) {
        TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags) = teavm_local_6;
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
        teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(881, teavm_nullCheck(teavm_local_3));
        TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_flags) = teavm_local_6;
        TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_lookAhead) = TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_ch);
        teavm_local_3 = TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_curST);
        teavm_gc_writeBarrier(teavm_local_11);
        TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_lookAheadST) = teavm_local_3;
        teavm_local_6 = TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_curToc);
        TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_index) = (teavm_local_6 + INT32_C(1));
        TEAVM_FIELD(teavm_local_11, cls_jur_Lexer, fld_lookAheadToc) = teavm_local_6;
        TEAVM_WITH_CALL_SITE_ID(882, meth_jur_Lexer_movePointer(teavm_local_11));
    }
    switch (teavm_local_1) {
        case -1073741784:
            goto teavm_label_9;
        case -536870872:
            teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(883, meth_otr_Allocator_allocate(&jur_PositiveLookAhead_Cls));
            teavm_local_2 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_11);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(884, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            TEAVM_WITH_CALL_SITE_ID(885, meth_jl_Object__init_(teavm_local_3));
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(886, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(887, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(888, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(889, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_11);
            TEAVM_FIELD(teavm_local_11, cls_jur_AbstractSet, fld_index) = teavm_local_3;
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_children) = teavm_local_4;
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_fSet) = teavm_local_8;
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(3));
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_groupIndex) = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(890, teavm_nullCheck(teavm_local_8)), cls_jur_FSet, fld_groupIndex);
            goto teavm_label_8;
        case -268435416:
            teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(891, meth_otr_Allocator_allocate(&jur_NegativeLookAhead_Cls));
            teavm_local_2 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_11);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(892, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            TEAVM_WITH_CALL_SITE_ID(893, meth_jl_Object__init_(teavm_local_3));
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(894, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(895, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(896, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(897, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_11);
            TEAVM_FIELD(teavm_local_11, cls_jur_AbstractSet, fld_index) = teavm_local_3;
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_children) = teavm_local_4;
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_fSet) = teavm_local_8;
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(3));
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_groupIndex) = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(898, teavm_nullCheck(teavm_local_8)), cls_jur_FSet, fld_groupIndex);
            goto teavm_label_8;
        case -134217688:
            teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(899, meth_otr_Allocator_allocate(&jur_PositiveLookBehind_Cls));
            teavm_local_2 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_11);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(900, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            TEAVM_WITH_CALL_SITE_ID(901, meth_jl_Object__init_(teavm_local_3));
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(902, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(903, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(904, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(905, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_11);
            TEAVM_FIELD(teavm_local_11, cls_jur_AbstractSet, fld_index) = teavm_local_3;
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_children) = teavm_local_4;
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_fSet) = teavm_local_8;
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(3));
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_groupIndex) = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(906, teavm_nullCheck(teavm_local_8)), cls_jur_FSet, fld_groupIndex);
            goto teavm_label_8;
        case -67108824:
            teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(907, meth_otr_Allocator_allocate(&jur_NegativeLookBehind_Cls));
            teavm_local_2 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_11);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(908, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            TEAVM_WITH_CALL_SITE_ID(909, meth_jl_Object__init_(teavm_local_3));
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(910, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(911, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(912, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(913, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_11);
            TEAVM_FIELD(teavm_local_11, cls_jur_AbstractSet, fld_index) = teavm_local_3;
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_children) = teavm_local_4;
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_fSet) = teavm_local_8;
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(3));
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_groupIndex) = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(914, teavm_nullCheck(teavm_local_8)), cls_jur_FSet, fld_groupIndex);
            goto teavm_label_8;
        case -33554392:
            teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(915, meth_otr_Allocator_allocate(&jur_AtomicJointSet_Cls));
            teavm_local_2 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_11);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(916, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(917, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(918, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(919, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(920, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_11);
            TEAVM_FIELD(teavm_local_11, cls_jur_AbstractSet, fld_index) = teavm_local_3;
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_children) = teavm_local_4;
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_fSet) = teavm_local_8;
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(3));
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_groupIndex) = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(921, teavm_nullCheck(teavm_local_8)), cls_jur_FSet, fld_groupIndex);
            goto teavm_label_8;
        default:
            switch (TEAVM_FIELD(teavm_local_4, cls_ju_ArrayList, fld_size)) {
                case 0:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(922, meth_otr_Allocator_allocate(&jur_EmptySet_Cls));
                    teavm_local_2 = sfld_jur_AbstractSet_counter;
                    sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_11);
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(923, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                    TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
                    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(924, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                    teavm_gc_writeBarrier(teavm_local_3);
                    TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(925, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
                    TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(926, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(927, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                    teavm_gc_writeBarrier(teavm_local_11);
                    TEAVM_FIELD(teavm_local_11, cls_jur_AbstractSet, fld_index) = teavm_local_3;
                    TEAVM_FIELD(teavm_local_11, cls_jur_AbstractSet, fld_next) = teavm_local_8;
                    TEAVM_FIELD(teavm_local_11, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                    teavm_local_3 = teavm_local_11;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                    TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(928, teavm_nullCheck(teavm_local_3)), cls_jur_AbstractSet, fld_type) = INT32_C(1);
                    TEAVM_FIELD(teavm_local_11, cls_jur_LeafSet, fld_charCount) = INT32_C(0);
                    goto teavm_label_8;
                case 1:
                    teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(929, meth_otr_Allocator_allocate(&jur_SingleSet_Cls));
                    TEAVM_GC_ROOT(INT32_C(2), teavm_local_11);
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(930, meth_ju_ArrayList_get(teavm_local_4, INT32_C(0)));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(931, teavm_checkcast(teavm_local_3, &jur_AbstractSet_Cls, &supertypeof_jur_AbstractSet));
                    teavm_local_2 = sfld_jur_AbstractSet_counter;
                    sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(932, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                    TEAVM_GC_ROOT(INT32_C(3), teavm_local_4);
                    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(933, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                    teavm_gc_writeBarrier(teavm_local_4);
                    TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(934, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
                    TEAVM_GC_ROOT(INT32_C(3), teavm_local_4);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(935, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(936, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                    teavm_gc_writeBarrier(teavm_local_11);
                    TEAVM_FIELD(teavm_local_11, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                    TEAVM_FIELD(teavm_local_11, cls_jur_SingleSet, fld_kid) = teavm_local_3;
                    TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_fSet) = teavm_local_8;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                    TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_groupIndex) = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(937, teavm_nullCheck(teavm_local_8)), cls_jur_FSet, fld_groupIndex);
                    goto teavm_label_8;
            }
            teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(938, meth_otr_Allocator_allocate(&jur_JointSet_Cls));
            teavm_local_2 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_11);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(939, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(940, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(941, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(942, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(943, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_11);
            TEAVM_FIELD(teavm_local_11, cls_jur_AbstractSet, fld_index) = teavm_local_3;
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_children) = teavm_local_4;
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_fSet) = teavm_local_8;
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(3));
            TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_groupIndex) = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(944, teavm_nullCheck(teavm_local_8)), cls_jur_FSet, fld_groupIndex);
            goto teavm_label_8;
    }
teavm_label_9:;
    teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(945, meth_otr_Allocator_allocate(&jur_NonCapJointSet_Cls));
    teavm_local_2 = sfld_jur_AbstractSet_counter;
    sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
    TEAVM_GC_ROOT(INT32_C(2), teavm_local_11);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(946, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
    TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(947, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(948, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
    TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(949, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(950, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
    teavm_gc_writeBarrier(teavm_local_11);
    TEAVM_FIELD(teavm_local_11, cls_jur_AbstractSet, fld_index) = teavm_local_3;
    TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_children) = teavm_local_4;
    TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_fSet) = teavm_local_8;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    TEAVM_FIELD(teavm_local_11, cls_jur_JointSet, fld_groupIndex) = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(951, teavm_nullCheck(teavm_local_8)), cls_jur_FSet, fld_groupIndex);
teavm_label_8:;
    TEAVM_RELEASE_STACK;
    return teavm_local_11;
}
void* meth_jur_Pattern_processSequence(void* teavm_this_) {
    void* teavm_local_1;
    TeaVM_Array* teavm_local_2;
    void* teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    void* teavm_local_6;
    int32_t teavm_local_7;
    TeaVM_Array* teavm_local_8;
    void* teavm_local_9;
    int32_t teavm_local_10;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(4));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(952, meth_otr_Allocator_allocate(&jl_StringBuffer_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(953, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_2;
    while (1) {
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(954, teavm_nullCheck(teavm_local_3));
        teavm_local_4 = TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_ch);
        if ((((!teavm_local_4) && ((!TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_patternFullLength)) && (!((TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0))) {
            goto teavm_label_1;
        }
        teavm_local_5 = (((!teavm_local_4) && ((!TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_patternFullLength)) && (!((TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0));
        if ((!(((!teavm_local_5) && ((!((TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0))) && ((teavm_local_4 >= INT32_C(0)) ? INT32_C(1) : INT32_C(0)))) ? INT32_C(1) : INT32_C(0)))) {
            goto teavm_label_1;
        }
        if ((((teavm_local_4 <= INT32_C(56319)) && (teavm_local_4 >= INT32_C(55296))) ? INT32_C(1) : INT32_C(0))) {
            goto teavm_label_1;
        }
        if ((((teavm_local_4 <= INT32_C(57343)) && (teavm_local_4 >= INT32_C(56320))) ? INT32_C(1) : INT32_C(0))) {
            goto teavm_label_1;
        }
        teavm_local_6 = TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_lookAheadST);
        teavm_local_4 = ((teavm_local_6 != NULL) ? INT32_C(1) : INT32_C(0));
        if ((!((!teavm_local_4) && (!TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_lookAhead))))) {
            teavm_local_4 = ((teavm_local_6 != NULL) ? INT32_C(1) : INT32_C(0));
            if ((!((!teavm_local_4) && ((TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_lookAhead) >= INT32_C(0)) ? INT32_C(1) : INT32_C(0))))) {
                teavm_local_7 = TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_lookAhead);
                if (((teavm_local_7 != -INT32_C(536870871)) && (((teavm_local_7 & -INT32_C(2147418113)) != -INT32_C(2147483608)) && ((teavm_local_7 != -INT32_C(536870788)) && (teavm_local_7 != -INT32_C(536870876)))))) {
                    goto teavm_label_1;
                }
            }
        }
        TEAVM_WITH_CALL_SITE_ID(955, meth_jur_Lexer_movePointer(teavm_local_3));
        teavm_local_5 = TEAVM_FIELD(teavm_local_3, cls_jur_Lexer, fld_lookBack);
        if ((((teavm_local_5 >= INT32_C(65536)) && (teavm_local_5 <= INT32_C(1114111))) ? INT32_C(1) : INT32_C(0))) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(956, meth_jl_Character_toChars(teavm_local_5));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(957, teavm_nullCheck(teavm_local_2));
            TEAVM_WITH_CALL_SITE_ID(958, TEAVM_METHOD(teavm_local_1, jl_AbstractStringBuilder_VT, virt_append_5)(teavm_local_1, teavm_local_8, INT32_C(0), TEAVM_ARRAY_LENGTH(teavm_local_8)));
        } else {
            teavm_local_4 = TEAVM_TO_CHAR(teavm_local_5);
            teavm_local_5 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_WITH_CALL_SITE_ID(959, TEAVM_METHOD(teavm_local_1, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_1, teavm_local_5, teavm_local_4));
        }
    }
teavm_label_1:;
    teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags);
    teavm_local_4 = (((teavm_local_5 & INT32_C(2)) == INT32_C(2)) ? INT32_C(1) : INT32_C(0));
    if (teavm_local_4) {
        if ((((teavm_local_5 & INT32_C(64)) == INT32_C(64)) ? INT32_C(1) : INT32_C(0))) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(960, meth_otr_Allocator_allocate(&jur_UCISequenceSet_Cls));
            teavm_local_4 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_4 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(961, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(962, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_6);
            TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_2;
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(963, meth_jl_AbstractStringBuilder_insert_0(teavm_local_6, TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length), teavm_local_4, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(964, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(965, teavm_nullCheck(teavm_local_6))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jur_AbstractSet, fld_index) = teavm_local_6;
            TEAVM_FIELD(teavm_local_3, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(966, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(967, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
            teavm_gc_writeBarrier(teavm_local_6);
            TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_2;
            teavm_local_5 = INT32_C(0);
            while (1) {
                teavm_local_4 = teavm_compare_i32(teavm_local_5, TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length));
                if ((teavm_local_4 >= INT32_C(0))) {
                    goto teavm_label_3;
                }
                if ((teavm_local_5 < INT32_C(0))) {
                    goto teavm_label_2;
                }
                if ((teavm_local_4 >= INT32_C(0))) {
                    goto teavm_label_2;
                }
                teavm_local_2 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_buffer);
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_2);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(968, teavm_nullCheck(teavm_local_2));
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(969, teavm_checkBounds(teavm_local_5, teavm_local_2));
                teavm_local_4 = TEAVM_ARRAY_AT(teavm_local_2, char16_t, teavm_local_5);
                if ((sfld_jl_Character_upperCaseMapping == NULL)) {
                    if ((sfld_jl_Character___metadata__1 == NULL)) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                        sfld_jl_Character___metadata__1 = TEAVM_WITH_CALL_SITE_ID(970, meth_jl_Character_acquireUpperCaseMapping__create());
                    }
                    teavm_local_9 = sfld_jl_Character___metadata__1;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(971, teavm_dereferenceNullable(TEAVM_FIELD(teavm_local_9, cls_otpm_StringResource, value)));
                    TEAVM_GC_ROOT(INT32_C(3), teavm_local_9);
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(972, meth_otciu_UnicodeHelper_decodeCaseMapping(teavm_local_9));
                    TEAVM_GC_ROOT(INT32_C(3), teavm_local_2);
                    sfld_jl_Character_upperCaseMapping = TEAVM_WITH_CALL_SITE_ID(973, meth_otciu_UnicodeHelper_createCharMapping(teavm_local_2));
                }
                teavm_local_9 = sfld_jl_Character_upperCaseMapping;
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_9);
                teavm_local_7 = TEAVM_TO_CHAR(TEAVM_WITH_CALL_SITE_ID(974, meth_jl_Character_mapChar(teavm_local_9, teavm_local_4)));
                if ((sfld_jl_Character_lowerCaseMapping == NULL)) {
                    if ((sfld_jl_Character___metadata__0 == NULL)) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                        sfld_jl_Character___metadata__0 = TEAVM_WITH_CALL_SITE_ID(975, meth_jl_Character_acquireLowerCaseMapping__create());
                    }
                    teavm_local_9 = sfld_jl_Character___metadata__0;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(976, teavm_dereferenceNullable(TEAVM_FIELD(teavm_local_9, cls_otpm_StringResource, value)));
                    TEAVM_GC_ROOT(INT32_C(3), teavm_local_9);
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(977, meth_otciu_UnicodeHelper_decodeCaseMapping(teavm_local_9));
                    TEAVM_GC_ROOT(INT32_C(3), teavm_local_2);
                    sfld_jl_Character_lowerCaseMapping = TEAVM_WITH_CALL_SITE_ID(978, meth_otciu_UnicodeHelper_createCharMapping(teavm_local_2));
                }
                teavm_local_9 = sfld_jl_Character_lowerCaseMapping;
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_9);
                teavm_local_10 = TEAVM_TO_CHAR(TEAVM_WITH_CALL_SITE_ID(979, meth_jl_Character_mapChar(teavm_local_9, teavm_local_7)));
                teavm_local_7 = TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length);
                TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                TEAVM_WITH_CALL_SITE_ID(980, TEAVM_METHOD(teavm_local_6, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_6, teavm_local_7, teavm_local_10));
                teavm_local_5 = (teavm_local_5 + INT32_C(1));
            }
        teavm_label_3:;
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(981, meth_jl_AbstractStringBuilder_toString(teavm_local_6));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jur_UCISequenceSet, fld_string) = teavm_local_1;
            TEAVM_FIELD(teavm_local_3, cls_jur_LeafSet, fld_charCount) = TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length);
        } else {
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(982, meth_otr_Allocator_allocate(&jur_CISequenceSet_Cls));
            teavm_local_4 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_4 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(983, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(984, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_6);
            TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_2;
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(985, meth_jl_AbstractStringBuilder_insert_0(teavm_local_6, TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length), teavm_local_4, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(986, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(987, teavm_nullCheck(teavm_local_6))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jur_AbstractSet, fld_index) = teavm_local_6;
            TEAVM_FIELD(teavm_local_3, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(988, meth_jl_AbstractStringBuilder_toString(teavm_local_1));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_jur_CISequenceSet, fld_string) = teavm_local_6;
            TEAVM_FIELD(teavm_local_3, cls_jur_LeafSet, fld_charCount) = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
        }
    } else {
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(989, meth_otr_Allocator_allocate(&jur_SequenceSet_Cls));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
        TEAVM_WITH_CALL_SITE_ID(990, meth_jur_SequenceSet__init_(teavm_local_3, teavm_local_1));
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_3;
teavm_label_2:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(991, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(992, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(993, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
    TEAVM_WITH_CALL_SITE_ID(994, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
void* meth_jur_Pattern_processDecomposedChar(void* teavm_this_) {
    TeaVM_Array* teavm_local_1;
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    void* teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    TeaVM_Array* teavm_local_7;
    int32_t teavm_local_8;
    void* teavm_local_9;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(995, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(4)));
    teavm_local_2 = -INT32_C(1);
    teavm_local_3 = -INT32_C(1);
    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(996, teavm_nullCheck(teavm_local_4));
    teavm_local_5 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_ch);
    if ((!(((!teavm_local_5) && ((!TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_patternFullLength)) && (!((TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0)))) {
        teavm_local_6 = (((!teavm_local_5) && ((!TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_patternFullLength)) && (!((TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0));
        if ((((!teavm_local_6) && ((!((TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0))) && ((teavm_local_5 >= INT32_C(0)) ? INT32_C(1) : INT32_C(0)))) ? INT32_C(1) : INT32_C(0))) {
            teavm_local_7 = teavm_local_1;
            TEAVM_WITH_CALL_SITE_ID(997, meth_jur_Lexer_movePointer(teavm_local_4));
            teavm_local_2 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_lookBack);
            TEAVM_ARRAY_AT(teavm_local_7, int32_t, INT32_C(0)) = teavm_local_2;
            teavm_local_3 = (teavm_local_2 - INT32_C(4352));
        }
    }
    if (((teavm_local_3 >= INT32_C(0)) && (teavm_local_3 < INT32_C(19)))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(998, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(3)));
        teavm_local_1 = teavm_local_7;
        TEAVM_ARRAY_AT(teavm_local_1, char16_t, INT32_C(0)) = TEAVM_TO_CHAR(teavm_local_2);
        teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(999, teavm_nullCheck(teavm_local_4));
        teavm_local_6 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_ch);
        teavm_local_8 = (teavm_local_6 - INT32_C(4449));
        if (((teavm_local_8 >= INT32_C(0)) && (teavm_local_8 < INT32_C(21)))) {
            TEAVM_ARRAY_AT(teavm_local_1, char16_t, INT32_C(1)) = TEAVM_TO_CHAR(teavm_local_6);
            TEAVM_WITH_CALL_SITE_ID(1000, meth_jur_Lexer_movePointer(teavm_local_4));
            teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1001, teavm_nullCheck(teavm_local_4));
            teavm_local_3 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_ch);
            teavm_local_2 = (teavm_local_3 - INT32_C(4519));
            if (((teavm_local_2 >= INT32_C(0)) && (teavm_local_2 < INT32_C(28)))) {
                TEAVM_ARRAY_AT(teavm_local_1, char16_t, INT32_C(2)) = TEAVM_TO_CHAR(teavm_local_3);
                TEAVM_WITH_CALL_SITE_ID(1002, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1003, meth_otr_Allocator_allocate(&jur_HangulDecomposedCharSet_Cls));
                teavm_local_2 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1004, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_9);
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1005, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_9);
                TEAVM_FIELD(teavm_local_9, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_1;
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1006, meth_jl_AbstractStringBuilder_insert_0(teavm_local_9, TEAVM_FIELD(teavm_local_9, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_9);
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1007, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1008, teavm_nullCheck(teavm_local_9))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_4);
                TEAVM_FIELD(teavm_local_4, cls_jur_AbstractSet, fld_index) = teavm_local_9;
                TEAVM_FIELD(teavm_local_4, cls_jur_HangulDecomposedCharSet, fld_decomposedChar) = teavm_local_7;
                TEAVM_FIELD(teavm_local_4, cls_jur_HangulDecomposedCharSet, fld_decomposedCharLength) = INT32_C(3);
            } else {
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1009, meth_otr_Allocator_allocate(&jur_HangulDecomposedCharSet_Cls));
                teavm_local_2 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1010, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_9);
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1011, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_9);
                TEAVM_FIELD(teavm_local_9, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_1;
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1012, meth_jl_AbstractStringBuilder_insert_0(teavm_local_9, TEAVM_FIELD(teavm_local_9, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_9);
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1013, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1014, teavm_nullCheck(teavm_local_9))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_4);
                TEAVM_FIELD(teavm_local_4, cls_jur_AbstractSet, fld_index) = teavm_local_9;
                TEAVM_FIELD(teavm_local_4, cls_jur_HangulDecomposedCharSet, fld_decomposedChar) = teavm_local_7;
                TEAVM_FIELD(teavm_local_4, cls_jur_HangulDecomposedCharSet, fld_decomposedCharLength) = INT32_C(2);
            }
        } else {
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags);
            if ((((teavm_local_3 & INT32_C(2)) == INT32_C(2)) ? INT32_C(1) : INT32_C(0))) {
                if ((((teavm_local_3 & INT32_C(64)) == INT32_C(64)) ? INT32_C(1) : INT32_C(0))) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1015, meth_otr_Allocator_allocate(&jur_UCICharSet_Cls));
                    teavm_local_8 = TEAVM_ARRAY_AT(teavm_local_1, char16_t, INT32_C(0));
                    teavm_local_2 = sfld_jur_AbstractSet_counter;
                    sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1016, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1017, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                    teavm_gc_writeBarrier(teavm_local_9);
                    TEAVM_FIELD(teavm_local_9, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_1;
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1018, meth_jl_AbstractStringBuilder_insert_0(teavm_local_9, TEAVM_FIELD(teavm_local_9, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1019, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1020, teavm_nullCheck(teavm_local_9))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                    teavm_gc_writeBarrier(teavm_local_4);
                    TEAVM_FIELD(teavm_local_4, cls_jur_AbstractSet, fld_index) = teavm_local_9;
                    TEAVM_FIELD(teavm_local_4, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                    if ((sfld_jl_Character_upperCaseMapping == NULL)) {
                        if ((sfld_jl_Character___metadata__1 == NULL)) {
                            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                            sfld_jl_Character___metadata__1 = TEAVM_WITH_CALL_SITE_ID(1021, meth_jl_Character_acquireUpperCaseMapping__create());
                        }
                        teavm_local_9 = sfld_jl_Character___metadata__1;
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1022, teavm_dereferenceNullable(TEAVM_FIELD(teavm_local_9, cls_otpm_StringResource, value)));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1023, meth_otciu_UnicodeHelper_decodeCaseMapping(teavm_local_9));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                        sfld_jl_Character_upperCaseMapping = TEAVM_WITH_CALL_SITE_ID(1024, meth_otciu_UnicodeHelper_createCharMapping(teavm_local_1));
                    }
                    teavm_local_9 = sfld_jl_Character_upperCaseMapping;
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
                    teavm_local_8 = TEAVM_TO_CHAR(TEAVM_WITH_CALL_SITE_ID(1025, meth_jl_Character_mapChar(teavm_local_9, teavm_local_8)));
                    if ((sfld_jl_Character_lowerCaseMapping == NULL)) {
                        if ((sfld_jl_Character___metadata__0 == NULL)) {
                            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                            sfld_jl_Character___metadata__0 = TEAVM_WITH_CALL_SITE_ID(1026, meth_jl_Character_acquireLowerCaseMapping__create());
                        }
                        teavm_local_9 = sfld_jl_Character___metadata__0;
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1027, teavm_dereferenceNullable(TEAVM_FIELD(teavm_local_9, cls_otpm_StringResource, value)));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1028, meth_otciu_UnicodeHelper_decodeCaseMapping(teavm_local_9));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                        sfld_jl_Character_lowerCaseMapping = TEAVM_WITH_CALL_SITE_ID(1029, meth_otciu_UnicodeHelper_createCharMapping(teavm_local_1));
                    }
                    teavm_local_9 = sfld_jl_Character_lowerCaseMapping;
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
                    TEAVM_FIELD(teavm_local_4, cls_jur_UCICharSet, fld_ch) = TEAVM_TO_CHAR(TEAVM_WITH_CALL_SITE_ID(1030, meth_jl_Character_mapChar(teavm_local_9, teavm_local_8)));
                } else {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1031, meth_otr_Allocator_allocate(&jur_CICharSet_Cls));
                    teavm_local_8 = TEAVM_ARRAY_AT(teavm_local_1, char16_t, INT32_C(0));
                    teavm_local_2 = sfld_jur_AbstractSet_counter;
                    sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1032, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1033, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                    teavm_gc_writeBarrier(teavm_local_9);
                    TEAVM_FIELD(teavm_local_9, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_1;
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1034, meth_jl_AbstractStringBuilder_insert_0(teavm_local_9, TEAVM_FIELD(teavm_local_9, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1035, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1036, teavm_nullCheck(teavm_local_9))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                    teavm_gc_writeBarrier(teavm_local_4);
                    TEAVM_FIELD(teavm_local_4, cls_jur_AbstractSet, fld_index) = teavm_local_9;
                    TEAVM_FIELD(teavm_local_4, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                    TEAVM_FIELD(teavm_local_4, cls_jur_CICharSet, fld_ch) = teavm_local_8;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    TEAVM_FIELD(teavm_local_4, cls_jur_CICharSet, fld_supplement) = TEAVM_WITH_CALL_SITE_ID(1037, meth_jur_Pattern_getSupplement(teavm_local_8));
                }
            } else {
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1038, meth_otr_Allocator_allocate(&jur_CharSet_Cls));
                teavm_local_8 = TEAVM_ARRAY_AT(teavm_local_1, char16_t, INT32_C(0));
                teavm_local_2 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1039, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1040, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_9);
                TEAVM_FIELD(teavm_local_9, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_1;
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1041, meth_jl_AbstractStringBuilder_insert_0(teavm_local_9, TEAVM_FIELD(teavm_local_9, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1042, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1043, teavm_nullCheck(teavm_local_9))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_4);
                TEAVM_FIELD(teavm_local_4, cls_jur_AbstractSet, fld_index) = teavm_local_9;
                TEAVM_FIELD(teavm_local_4, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                TEAVM_FIELD(teavm_local_4, cls_jur_CharSet, fld_ch) = teavm_local_8;
            }
        }
    } else {
        teavm_local_7 = teavm_local_1;
        teavm_local_2 = INT32_C(1);
        while (1) {
            if (!(teavm_local_2 < INT32_C(4))) break;
            teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1044, teavm_nullCheck(teavm_local_4));
            teavm_local_6 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_ch);
            if ((((!teavm_local_6) && ((!TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_patternFullLength)) && (!((TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0))) {
                goto teavm_label_2;
            }
            teavm_local_8 = (((!teavm_local_6) && ((!TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_patternFullLength)) && (!((TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0));
            if ((!(((!teavm_local_8) && ((!((TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0))) && ((teavm_local_6 >= INT32_C(0)) ? INT32_C(1) : INT32_C(0)))) ? INT32_C(1) : INT32_C(0)))) {
                goto teavm_label_2;
            }
            teavm_local_8 = (teavm_local_2 + INT32_C(1));
            TEAVM_WITH_CALL_SITE_ID(1045, meth_jur_Lexer_movePointer(teavm_local_4));
            teavm_local_3 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_lookBack);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_ARRAY_AT(teavm_local_7, int32_t, TEAVM_WITH_CALL_SITE_ID(1046, teavm_checkBounds(teavm_local_2, teavm_local_7))) = teavm_local_3;
            teavm_local_2 = teavm_local_8;
        }
    teavm_label_2:;
        if ((teavm_local_2 == INT32_C(1))) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_8 = TEAVM_ARRAY_AT(teavm_local_7, int32_t, TEAVM_WITH_CALL_SITE_ID(1047, teavm_checkUpperBound(INT32_C(0), teavm_local_7)));
            teavm_local_4 = sfld_jur_Lexer_singleDecompTable;
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
            if ((!((TEAVM_WITH_CALL_SITE_ID(1048, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1049, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_IntHash_VT, virt_get_0)(teavm_tmp_ptr_0, teavm_local_8))) != sfld_jur_Lexer_singleDecompTableSize) ? INT32_C(1) : INT32_C(0)))) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_8 = TEAVM_ARRAY_AT(teavm_local_7, int32_t, TEAVM_WITH_CALL_SITE_ID(1050, teavm_checkUpperBound(INT32_C(0), teavm_local_7)));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1051, meth_jur_Pattern_processCharSet(teavm_this_, teavm_local_8));
                goto teavm_label_1;
            }
        }
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags);
        if ((((teavm_local_3 & INT32_C(2)) == INT32_C(2)) ? INT32_C(1) : INT32_C(0))) {
            if ((!(((teavm_local_3 & INT32_C(64)) == INT32_C(64)) ? INT32_C(1) : INT32_C(0)))) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1052, meth_otr_Allocator_allocate(&jur_CIDecomposedCharSet_Cls));
                teavm_local_8 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_8 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1053, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_9);
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1054, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_9);
                TEAVM_FIELD(teavm_local_9, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_7;
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1055, meth_jl_AbstractStringBuilder_insert_0(teavm_local_9, TEAVM_FIELD(teavm_local_9, cls_jl_AbstractStringBuilder, fld_length), teavm_local_8, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_9);
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1056, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1057, teavm_nullCheck(teavm_local_9))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_4);
                TEAVM_FIELD(teavm_local_4, cls_jur_AbstractSet, fld_index) = teavm_local_9;
                TEAVM_FIELD(teavm_local_4, cls_jur_DecomposedCharSet, fld_readCharsForCodePoint) = INT32_C(1);
                TEAVM_FIELD(teavm_local_4, cls_jur_DecomposedCharSet, fld_decomposedChar) = teavm_local_1;
                TEAVM_FIELD(teavm_local_4, cls_jur_DecomposedCharSet, fld_decomposedCharLength) = teavm_local_2;
            } else {
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1058, meth_otr_Allocator_allocate(&jur_UCIDecomposedCharSet_Cls));
                teavm_local_8 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_8 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1059, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_9);
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1060, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_9);
                TEAVM_FIELD(teavm_local_9, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_7;
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1061, meth_jl_AbstractStringBuilder_insert_0(teavm_local_9, TEAVM_FIELD(teavm_local_9, cls_jl_AbstractStringBuilder, fld_length), teavm_local_8, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_9);
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1062, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1063, teavm_nullCheck(teavm_local_9))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_4);
                TEAVM_FIELD(teavm_local_4, cls_jur_AbstractSet, fld_index) = teavm_local_9;
                TEAVM_FIELD(teavm_local_4, cls_jur_DecomposedCharSet, fld_readCharsForCodePoint) = INT32_C(1);
                TEAVM_FIELD(teavm_local_4, cls_jur_DecomposedCharSet, fld_decomposedChar) = teavm_local_1;
                TEAVM_FIELD(teavm_local_4, cls_jur_DecomposedCharSet, fld_decomposedCharLength) = teavm_local_2;
            }
        } else {
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1064, meth_otr_Allocator_allocate(&jur_DecomposedCharSet_Cls));
            teavm_local_8 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_8 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1065, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_9);
            teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1066, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_9);
            TEAVM_FIELD(teavm_local_9, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_7;
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1067, meth_jl_AbstractStringBuilder_insert_0(teavm_local_9, TEAVM_FIELD(teavm_local_9, cls_jl_AbstractStringBuilder, fld_length), teavm_local_8, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_9);
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1068, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1069, teavm_nullCheck(teavm_local_9))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_4);
            TEAVM_FIELD(teavm_local_4, cls_jur_AbstractSet, fld_index) = teavm_local_9;
            TEAVM_FIELD(teavm_local_4, cls_jur_DecomposedCharSet, fld_readCharsForCodePoint) = INT32_C(1);
            TEAVM_FIELD(teavm_local_4, cls_jur_DecomposedCharSet, fld_decomposedChar) = teavm_local_1;
            TEAVM_FIELD(teavm_local_4, cls_jur_DecomposedCharSet, fld_decomposedCharLength) = teavm_local_2;
        }
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_4;
}
void* meth_jur_Pattern_processSubExpression(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    void* teavm_local_5;
    TeaVM_Array* teavm_local_6;
    void* teavm_local_7;
    int32_t teavm_local_8;
    void* teavm_local_9;
    int32_t teavm_local_10;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(5));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1070, teavm_nullCheck(teavm_local_2));
    teavm_local_3 = TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_ch);
    teavm_local_4 = (((!teavm_local_3) && ((!TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_patternFullLength)) && (!((TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0));
    teavm_local_4 = (((!teavm_local_4) && ((!((TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0))) && ((teavm_local_3 >= INT32_C(0)) ? INT32_C(1) : INT32_C(0)))) ? INT32_C(1) : INT32_C(0));
    if ((teavm_local_4 && ((!((TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_lookAheadST) != NULL) ? INT32_C(1) : INT32_C(0))) && ((TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_lookAhead) >= INT32_C(0)) ? INT32_C(1) : INT32_C(0))))) {
        if ((((TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags) & INT32_C(128)) == INT32_C(128)) ? INT32_C(1) : INT32_C(0))) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1071, meth_jur_Pattern_processDecomposedChar(teavm_this_));
            teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1072, teavm_nullCheck(teavm_local_2));
            teavm_local_3 = TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_ch);
            if (((!(((!teavm_local_3) && ((!TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_patternFullLength)) && (!((TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0))) && ((!((teavm_local_3 == -INT32_C(536870871)) && (!teavm_instanceof(teavm_local_1, &jur_FinalSet_Cls, &supertypeof_jur_FinalSet)))) && (teavm_local_3 != -INT32_C(536870788))))) {
                teavm_local_4 = (((!teavm_local_3) && ((!TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_patternFullLength)) && (!((TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0));
                if ((!(((!teavm_local_4) && ((!((TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0))) && ((teavm_local_3 >= INT32_C(0)) ? INT32_C(1) : INT32_C(0)))) ? INT32_C(1) : INT32_C(0)))) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1073, meth_jur_Pattern_processQuantifier(teavm_this_, teavm_local_1, teavm_local_5));
                }
            }
        } else {
            teavm_local_4 = (((teavm_local_3 <= INT32_C(56319)) && (teavm_local_3 >= INT32_C(55296))) ? INT32_C(1) : INT32_C(0));
            if (((!teavm_local_4) && (!(((teavm_local_3 <= INT32_C(57343)) && (teavm_local_3 >= INT32_C(56320))) ? INT32_C(1) : INT32_C(0))))) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1074, meth_jur_Pattern_processSequence(teavm_this_));
            } else {
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1075, meth_jur_Pattern_processTerminal(teavm_this_, teavm_local_1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1076, meth_jur_Pattern_processQuantifier(teavm_this_, teavm_local_1, teavm_local_2));
            }
        }
    } else {
        if ((teavm_local_3 == -INT32_C(536870871))) {
            if ((!teavm_instanceof(teavm_local_1, &jur_FinalSet_Cls, &supertypeof_jur_FinalSet))) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1077, meth_otr_Allocator_allocate(&jur_EmptySet_Cls));
                teavm_local_4 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_4 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1078, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1079, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_2);
                TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1080, meth_jl_AbstractStringBuilder_insert_0(teavm_local_2, TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length), teavm_local_4, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1081, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1082, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_5);
                TEAVM_FIELD(teavm_local_5, cls_jur_AbstractSet, fld_index) = teavm_local_2;
                TEAVM_FIELD(teavm_local_5, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_5, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                teavm_local_2 = teavm_local_5;
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1083, teavm_nullCheck(teavm_local_2)), cls_jur_AbstractSet, fld_type) = INT32_C(1);
                TEAVM_FIELD(teavm_local_5, cls_jur_LeafSet, fld_charCount) = INT32_C(0);
                goto teavm_label_1;
            }
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1084, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
            teavm_local_7 = TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_orig);
            teavm_local_8 = TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_curToc);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1085, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1086, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_6;
            TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
            TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
            TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_7;
            TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = teavm_local_8;
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_WITH_CALL_SITE_ID(1087, meth_otr_ExceptionHandling_throwException(teavm_local_1));
            TEAVM_UNREACHABLE
        }
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1088, meth_jur_Pattern_processTerminal(teavm_this_, teavm_local_1));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1089, meth_jur_Pattern_processQuantifier(teavm_this_, teavm_local_1, teavm_local_2));
    }
teavm_label_1:;
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1090, teavm_nullCheck(teavm_local_2));
    teavm_local_8 = TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_ch);
    teavm_local_4 = (((!teavm_local_8) && ((!TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_patternFullLength)) && (!((TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0));
    if (((!teavm_local_4) && ((!((teavm_local_8 == -INT32_C(536870871)) && (!teavm_instanceof(teavm_local_1, &jur_FinalSet_Cls, &supertypeof_jur_FinalSet)))) && (teavm_local_8 != -INT32_C(536870788))))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1091, meth_jur_Pattern_processSubExpression(teavm_this_, teavm_local_1));
        if ((teavm_instanceof(teavm_local_5, &jur_LeafQuantifierSet_Cls, &supertypeof_jur_LeafQuantifierSet) && ((!teavm_instanceof(teavm_local_5, &jur_CompositeQuantifierSet_Cls, &supertypeof_jur_CompositeQuantifierSet)) && ((!teavm_instanceof(teavm_local_5, &jur_GroupQuantifierSet_Cls, &supertypeof_jur_GroupQuantifierSet)) && (!teavm_instanceof(teavm_local_5, &jur_AltQuantifierSet_Cls, &supertypeof_jur_AltQuantifierSet)))))) {
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1092, teavm_checkcast(teavm_local_5, &jur_LeafQuantifierSet_Cls, &supertypeof_jur_LeafQuantifierSet));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1093, teavm_nullCheck(teavm_local_1));
            teavm_local_9 = TEAVM_FIELD(teavm_local_2, cls_jur_QuantifierSet, fld_innerSet);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_9);
            teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1094, teavm_nullCheck(teavm_local_7));
            if ((!TEAVM_WITH_CALL_SITE_ID(1095, TEAVM_METHOD(teavm_local_7, jur_AbstractSet_VT, virt_first)(teavm_local_7, teavm_local_9)))) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1096, meth_otr_Allocator_allocate(&jur_UnifiedQuantifierSet_Cls));
                teavm_local_2 = TEAVM_FIELD(teavm_local_2, cls_jur_QuantifierSet, fld_innerSet);
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_5);
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_2);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1097, teavm_checkcast(teavm_local_2, &jur_LeafSet_Cls, &supertypeof_jur_LeafSet));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1098, teavm_nullCheck(teavm_local_1));
                teavm_local_9 = TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_next);
                teavm_local_10 = TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_type);
                teavm_local_4 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_4 + INT32_C(1));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_9);
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1099, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1100, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1101, meth_jl_AbstractStringBuilder_insert_0(teavm_local_1, TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length), teavm_local_4, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1102, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1103, teavm_nullCheck(teavm_local_1))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_5);
                TEAVM_FIELD(teavm_local_5, cls_jur_AbstractSet, fld_index) = teavm_local_1;
                TEAVM_FIELD(teavm_local_5, cls_jur_AbstractSet, fld_next) = teavm_local_9;
                TEAVM_FIELD(teavm_local_5, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_2;
                teavm_local_1 = teavm_local_5;
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT_RELEASE(INT32_C(4));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1104, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = teavm_local_10;
                teavm_gc_writeBarrier(teavm_local_5);
                TEAVM_FIELD(teavm_local_5, cls_jur_LeafQuantifierSet, fld_leaf) = teavm_local_2;
                TEAVM_WITH_CALL_SITE_ID(1105, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1106, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractSet_VT, virt_setNext)(teavm_tmp_ptr_0, teavm_local_5)));
            }
        }
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1107, teavm_nullCheck(teavm_local_7));
        if ((TEAVM_TO_CHAR(TEAVM_WITH_CALL_SITE_ID(1108, TEAVM_METHOD(teavm_local_7, jur_AbstractSet_VT, virt_getType)(teavm_local_7))) == INT32_C(43))) {
            teavm_local_1 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1109, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(1110, teavm_checkcast(teavm_local_7, &jur_LeafQuantifierSet_Cls, &supertypeof_jur_LeafQuantifierSet)))), cls_jur_QuantifierSet, fld_innerSet);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1111, teavm_nullCheck(teavm_local_5));
            TEAVM_WITH_CALL_SITE_ID(1112, TEAVM_METHOD(teavm_local_5, jur_AbstractSet_VT, virt_setNext)(teavm_local_5, teavm_local_1));
        } else {
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1113, teavm_nullCheck(teavm_local_5));
            TEAVM_WITH_CALL_SITE_ID(1114, TEAVM_METHOD(teavm_local_5, jur_AbstractSet_VT, virt_setNext)(teavm_local_5, teavm_local_7));
        }
    } else if ((teavm_local_5 != NULL)) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(1115, TEAVM_METHOD(teavm_local_5, jur_AbstractSet_VT, virt_setNext)(teavm_local_5, teavm_local_1));
    } else {
        teavm_local_5 = NULL;
        goto teavm_label_2;
    }
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    if ((TEAVM_TO_CHAR(TEAVM_WITH_CALL_SITE_ID(1116, TEAVM_METHOD(teavm_local_5, jur_AbstractSet_VT, virt_getType)(teavm_local_5))) == INT32_C(43))) {
        teavm_local_5 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1117, teavm_nullCheck(TEAVM_WITH_CALL_SITE_ID(1118, teavm_checkcast(teavm_local_5, &jur_QuantifierSet_Cls, &supertypeof_jur_QuantifierSet)))), cls_jur_QuantifierSet, fld_innerSet);
    }
teavm_label_2:;
    TEAVM_RELEASE_STACK;
    return teavm_local_5;
}
void* meth_jur_Pattern_processQuantifier(void* teavm_this_, void* teavm_local_1, void* teavm_local_2) {
    void* teavm_local_3;
    void* teavm_local_4;
    int32_t teavm_local_5;
    void* teavm_local_6;
    int32_t teavm_local_7;
    TeaVM_Array* teavm_local_8;
    int32_t teavm_local_9;
    int32_t teavm_local_10;
    int32_t teavm_local_11;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(4));
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1119, teavm_nullCheck(teavm_local_3));
    teavm_local_5 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_ch);
    if (((teavm_local_2 != NULL) && (!teavm_instanceof(teavm_local_2, &jur_LeafSet_Cls, &supertypeof_jur_LeafSet)))) {
        switch (teavm_local_5) {
            case -2147483606:
                TEAVM_WITH_CALL_SITE_ID(1120, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1121, meth_otr_Allocator_allocate(&jur_PossessiveGroupQuantifierSet_Cls));
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1122, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1123, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1124, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1125, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1126, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_3;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_2;
                teavm_local_1 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1127, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = teavm_local_5;
                TEAVM_WITH_CALL_SITE_ID(1128, teavm_initializeClass((TeaVM_Class*) &jur_FSet_Cls, &initclass_jur_FSet));
                teavm_local_1 = sfld_jur_FSet_posFSet;
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                TEAVM_WITH_CALL_SITE_ID(1129, TEAVM_METHOD(teavm_local_2, jur_AbstractSet_VT, virt_setNext)(teavm_local_2, teavm_local_1));
                goto teavm_label_1;
            case -2147483605:
                TEAVM_WITH_CALL_SITE_ID(1130, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1131, meth_otr_Allocator_allocate(&jur_PosPlusGroupQuantifierSet_Cls));
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1132, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1133, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1134, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1135, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1136, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_3;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_2;
                teavm_local_1 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1137, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = -INT32_C(2147483606);
                TEAVM_WITH_CALL_SITE_ID(1138, teavm_initializeClass((TeaVM_Class*) &jur_FSet_Cls, &initclass_jur_FSet));
                teavm_local_1 = sfld_jur_FSet_posFSet;
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                TEAVM_WITH_CALL_SITE_ID(1139, TEAVM_METHOD(teavm_local_2, jur_AbstractSet_VT, virt_setNext)(teavm_local_2, teavm_local_1));
                goto teavm_label_1;
            case -2147483585:
                TEAVM_WITH_CALL_SITE_ID(1140, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1141, meth_otr_Allocator_allocate(&jur_PosAltGroupQuantifierSet_Cls));
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1142, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                TEAVM_WITH_CALL_SITE_ID(1143, meth_jl_Object__init_(teavm_local_3));
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1144, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1145, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1146, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1147, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_3;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_2;
                teavm_local_1 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1148, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = -INT32_C(536870849);
                TEAVM_WITH_CALL_SITE_ID(1149, teavm_initializeClass((TeaVM_Class*) &jur_FSet_Cls, &initclass_jur_FSet));
                teavm_local_1 = sfld_jur_FSet_posFSet;
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                TEAVM_WITH_CALL_SITE_ID(1150, TEAVM_METHOD(teavm_local_2, jur_AbstractSet_VT, virt_setNext)(teavm_local_2, teavm_local_1));
                goto teavm_label_1;
            case -2147483525:
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1151, meth_otr_Allocator_allocate(&jur_PosCompositeGroupQuantifierSet_Cls));
                teavm_local_3 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curST);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
                TEAVM_WITH_CALL_SITE_ID(1152, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1153, teavm_checkcast(teavm_local_3, &jur_Quantifier_Cls, &supertypeof_jur_Quantifier));
                teavm_local_9 = (TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_compCount) + INT32_C(1));
                TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_compCount) = teavm_local_9;
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1154, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
                TEAVM_WITH_CALL_SITE_ID(1155, meth_jl_Object__init_(teavm_local_3));
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1156, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1157, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1158, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1159, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_3;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_2;
                teavm_local_1 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1160, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = -INT32_C(536870849);
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_CompositeGroupQuantifierSet, fld_quantifier) = teavm_local_4;
                TEAVM_FIELD(teavm_local_6, cls_jur_CompositeGroupQuantifierSet, fld_setCounter) = teavm_local_9;
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_WITH_CALL_SITE_ID(1161, teavm_initializeClass((TeaVM_Class*) &jur_FSet_Cls, &initclass_jur_FSet));
                teavm_local_1 = sfld_jur_FSet_posFSet;
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                TEAVM_WITH_CALL_SITE_ID(1162, TEAVM_METHOD(teavm_local_2, jur_AbstractSet_VT, virt_setNext)(teavm_local_2, teavm_local_1));
                goto teavm_label_1;
            case -1073741782:
            case -1073741781:
                TEAVM_WITH_CALL_SITE_ID(1163, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1164, meth_otr_Allocator_allocate(&jur_ReluctantGroupQuantifierSet_Cls));
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1165, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1166, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1167, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1168, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1169, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_3;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_2;
                teavm_local_1 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1170, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = teavm_local_5;
                TEAVM_WITH_CALL_SITE_ID(1171, TEAVM_METHOD(teavm_local_2, jur_AbstractSet_VT, virt_setNext)(teavm_local_2, teavm_local_6));
                goto teavm_label_1;
            case -1073741761:
                TEAVM_WITH_CALL_SITE_ID(1172, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1173, meth_otr_Allocator_allocate(&jur_RelAltGroupQuantifierSet_Cls));
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1174, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                TEAVM_WITH_CALL_SITE_ID(1175, meth_jl_Object__init_(teavm_local_3));
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1176, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1177, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1178, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1179, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_3;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_2;
                teavm_local_3 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1180, teavm_nullCheck(teavm_local_3)), cls_jur_AbstractSet, fld_type) = -INT32_C(536870849);
                TEAVM_WITH_CALL_SITE_ID(1181, TEAVM_METHOD(teavm_local_2, jur_AbstractSet_VT, virt_setNext)(teavm_local_2, teavm_local_1));
                goto teavm_label_1;
            case -1073741701:
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1182, meth_otr_Allocator_allocate(&jur_RelCompositeGroupQuantifierSet_Cls));
                teavm_local_3 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curST);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
                TEAVM_WITH_CALL_SITE_ID(1183, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1184, teavm_checkcast(teavm_local_3, &jur_Quantifier_Cls, &supertypeof_jur_Quantifier));
                teavm_local_9 = (TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_compCount) + INT32_C(1));
                TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_compCount) = teavm_local_9;
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1185, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
                TEAVM_WITH_CALL_SITE_ID(1186, meth_jl_Object__init_(teavm_local_3));
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1187, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1188, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1189, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1190, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_3;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_2;
                teavm_local_1 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1191, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = -INT32_C(536870849);
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_CompositeGroupQuantifierSet, fld_quantifier) = teavm_local_4;
                TEAVM_FIELD(teavm_local_6, cls_jur_CompositeGroupQuantifierSet, fld_setCounter) = teavm_local_9;
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_WITH_CALL_SITE_ID(1192, TEAVM_METHOD(teavm_local_2, jur_AbstractSet_VT, virt_setNext)(teavm_local_2, teavm_local_6));
                goto teavm_label_1;
            case -536870870:
            case -536870869:
                TEAVM_WITH_CALL_SITE_ID(1193, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1194, meth_otr_Allocator_allocate(&jur_GroupQuantifierSet_Cls));
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1195, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1196, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1197, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1198, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1199, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_3;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_2;
                teavm_local_1 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1200, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = teavm_local_5;
                TEAVM_WITH_CALL_SITE_ID(1201, TEAVM_METHOD(teavm_local_2, jur_AbstractSet_VT, virt_setNext)(teavm_local_2, teavm_local_6));
                goto teavm_label_1;
            case -536870849:
                TEAVM_WITH_CALL_SITE_ID(1202, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1203, meth_otr_Allocator_allocate(&jur_AltGroupQuantifierSet_Cls));
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1204, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1205, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1206, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1207, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1208, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_3;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_2;
                teavm_local_3 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1209, teavm_nullCheck(teavm_local_3)), cls_jur_AbstractSet, fld_type) = -INT32_C(536870849);
                TEAVM_WITH_CALL_SITE_ID(1210, TEAVM_METHOD(teavm_local_2, jur_AbstractSet_VT, virt_setNext)(teavm_local_2, teavm_local_1));
                goto teavm_label_1;
            case -536870789:
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1211, meth_otr_Allocator_allocate(&jur_CompositeGroupQuantifierSet_Cls));
                teavm_local_3 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curST);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
                TEAVM_WITH_CALL_SITE_ID(1212, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1213, teavm_checkcast(teavm_local_3, &jur_Quantifier_Cls, &supertypeof_jur_Quantifier));
                teavm_local_9 = (TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_compCount) + INT32_C(1));
                TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_compCount) = teavm_local_9;
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1214, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1215, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1216, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1217, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1218, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_3;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_2;
                teavm_local_1 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1219, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = -INT32_C(536870849);
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_CompositeGroupQuantifierSet, fld_quantifier) = teavm_local_4;
                TEAVM_FIELD(teavm_local_6, cls_jur_CompositeGroupQuantifierSet, fld_setCounter) = teavm_local_9;
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_WITH_CALL_SITE_ID(1220, TEAVM_METHOD(teavm_local_2, jur_AbstractSet_VT, virt_setNext)(teavm_local_2, teavm_local_6));
                goto teavm_label_1;
        }
        teavm_local_6 = teavm_local_2;
    } else {
        teavm_local_3 = NULL;
        if ((teavm_local_2 != NULL)) {
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1221, teavm_checkcast(teavm_local_2, &jur_LeafSet_Cls, &supertypeof_jur_LeafSet));
        }
        switch (teavm_local_5) {
            case -2147483606:
            case -2147483605:
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                TEAVM_WITH_CALL_SITE_ID(1222, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1223, meth_otr_Allocator_allocate(&jur_PossessiveQuantifierSet_Cls));
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1224, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1225, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_2);
                TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1226, meth_jl_AbstractStringBuilder_insert_0(teavm_local_2, TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1227, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1228, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_2;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_3;
                teavm_local_1 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1229, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = teavm_local_5;
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_LeafQuantifierSet, fld_leaf) = teavm_local_3;
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1230, teavm_nullCheck(teavm_local_3));
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_next) = teavm_local_6;
                goto teavm_label_1;
            case -2147483585:
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                TEAVM_WITH_CALL_SITE_ID(1231, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1232, meth_otr_Allocator_allocate(&jur_PossessiveAltQuantifierSet_Cls));
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1233, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(1234, meth_jl_Object__init_(teavm_local_2));
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1235, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_2);
                TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1236, meth_jl_AbstractStringBuilder_insert_0(teavm_local_2, TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1237, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1238, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_2;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_3;
                teavm_local_1 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1239, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = -INT32_C(2147483585);
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_LeafQuantifierSet, fld_leaf) = teavm_local_3;
                goto teavm_label_1;
            case -2147483525:
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1240, meth_otr_Allocator_allocate(&jur_PossessiveCompositeQuantifierSet_Cls));
                teavm_local_2 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curST);
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(1241, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1242, teavm_checkcast(teavm_local_2, &jur_Quantifier_Cls, &supertypeof_jur_Quantifier));
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1243, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(1244, meth_jl_Object__init_(teavm_local_2));
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1245, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_2);
                TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1246, meth_jl_AbstractStringBuilder_insert_0(teavm_local_2, TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1247, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1248, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_2;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_3;
                teavm_local_1 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1249, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = -INT32_C(2147483525);
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_LeafQuantifierSet, fld_leaf) = teavm_local_3;
                TEAVM_FIELD(teavm_local_6, cls_jur_CompositeQuantifierSet, fld_quantifier) = teavm_local_4;
                goto teavm_label_1;
            case -1073741782:
            case -1073741781:
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                TEAVM_WITH_CALL_SITE_ID(1250, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1251, meth_otr_Allocator_allocate(&jur_ReluctantQuantifierSet_Cls));
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1252, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1253, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_2);
                TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1254, meth_jl_AbstractStringBuilder_insert_0(teavm_local_2, TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1255, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1256, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_2;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_3;
                teavm_local_1 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1257, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = teavm_local_5;
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_LeafQuantifierSet, fld_leaf) = teavm_local_3;
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1258, teavm_nullCheck(teavm_local_3));
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_next) = teavm_local_6;
                goto teavm_label_1;
            case -1073741761:
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                TEAVM_WITH_CALL_SITE_ID(1259, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1260, meth_otr_Allocator_allocate(&jur_ReluctantAltQuantifierSet_Cls));
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1261, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(1262, meth_jl_Object__init_(teavm_local_2));
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1263, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_2);
                TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1264, meth_jl_AbstractStringBuilder_insert_0(teavm_local_2, TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1265, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1266, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_2;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_3;
                teavm_local_1 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1267, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = -INT32_C(1073741761);
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_LeafQuantifierSet, fld_leaf) = teavm_local_3;
                goto teavm_label_1;
            case -1073741701:
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1268, meth_otr_Allocator_allocate(&jur_ReluctantCompositeQuantifierSet_Cls));
                teavm_local_2 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curST);
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(1269, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1270, teavm_checkcast(teavm_local_2, &jur_Quantifier_Cls, &supertypeof_jur_Quantifier));
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1271, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(1272, meth_jl_Object__init_(teavm_local_2));
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1273, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_2);
                TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1274, meth_jl_AbstractStringBuilder_insert_0(teavm_local_2, TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1275, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1276, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_2;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_3;
                teavm_local_1 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1277, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = -INT32_C(1073741701);
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_LeafQuantifierSet, fld_leaf) = teavm_local_3;
                TEAVM_FIELD(teavm_local_6, cls_jur_CompositeQuantifierSet, fld_quantifier) = teavm_local_4;
                goto teavm_label_1;
            case -536870870:
            case -536870869:
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                TEAVM_WITH_CALL_SITE_ID(1278, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1279, teavm_nullCheck(teavm_local_3));
                if ((TEAVM_WITH_CALL_SITE_ID(1280, TEAVM_METHOD(teavm_local_2, jur_AbstractSet_VT, virt_getType)(teavm_local_2)) == -INT32_C(2147483602))) {
                    teavm_local_10 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags);
                    if ((!(((teavm_local_10 & INT32_C(32)) == INT32_C(32)) ? INT32_C(1) : INT32_C(0)))) {
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1281, meth_otr_Allocator_allocate(&jur_DotQuantifierSet_Cls));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1282, meth_jur_AbstractLineTerminator_getInstance(teavm_local_10));
                        teavm_local_10 = sfld_jur_AbstractSet_counter;
                        sfld_jur_AbstractSet_counter = (teavm_local_10 + INT32_C(1));
                        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1283, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                        TEAVM_GC_ROOT(INT32_C(3), teavm_local_4);
                        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1284, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                        teavm_gc_writeBarrier(teavm_local_4);
                        TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1285, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_10, INT32_C(10)));
                        TEAVM_GC_ROOT(INT32_C(3), teavm_local_4);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1286, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1287, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                        teavm_gc_writeBarrier(teavm_local_6);
                        TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                        TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                        TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_2;
                        teavm_local_1 = teavm_local_6;
                        TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                        TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1288, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = teavm_local_5;
                        teavm_gc_writeBarrier(teavm_local_6);
                        TEAVM_FIELD(teavm_local_6, cls_jur_DotQuantifierSet, fld_lt) = teavm_local_3;
                    } else {
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1289, meth_otr_Allocator_allocate(&jur_DotAllQuantifierSet_Cls));
                        teavm_local_10 = sfld_jur_AbstractSet_counter;
                        sfld_jur_AbstractSet_counter = (teavm_local_10 + INT32_C(1));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1290, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
                        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1291, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                        teavm_gc_writeBarrier(teavm_local_3);
                        TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1292, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_10, INT32_C(10)));
                        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
                        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1293, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1294, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                        teavm_gc_writeBarrier(teavm_local_6);
                        TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_3;
                        TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                        TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_2;
                        teavm_local_1 = teavm_local_6;
                        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                        TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1295, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = teavm_local_5;
                    }
                } else {
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1296, meth_otr_Allocator_allocate(&jur_LeafQuantifierSet_Cls));
                    teavm_local_10 = sfld_jur_AbstractSet_counter;
                    sfld_jur_AbstractSet_counter = (teavm_local_10 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1297, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                    TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
                    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1298, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                    teavm_gc_writeBarrier(teavm_local_3);
                    TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1299, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_10, INT32_C(10)));
                    TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1300, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1301, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                    teavm_gc_writeBarrier(teavm_local_6);
                    TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_3;
                    TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                    TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_2;
                    teavm_local_1 = teavm_local_6;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                    TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1302, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = teavm_local_5;
                    teavm_gc_writeBarrier(teavm_local_6);
                    TEAVM_FIELD(teavm_local_6, cls_jur_LeafQuantifierSet, fld_leaf) = teavm_local_2;
                }
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1303, teavm_nullCheck(teavm_local_2));
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_next) = teavm_local_6;
                goto teavm_label_1;
            case -536870849:
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                TEAVM_WITH_CALL_SITE_ID(1304, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1305, meth_otr_Allocator_allocate(&jur_AltQuantifierSet_Cls));
                teavm_local_11 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_11 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1306, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1307, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_2);
                TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1308, meth_jl_AbstractStringBuilder_insert_0(teavm_local_2, TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length), teavm_local_11, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1309, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1310, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_2;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_3;
                teavm_local_1 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1311, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = -INT32_C(536870849);
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_LeafQuantifierSet, fld_leaf) = teavm_local_3;
                goto teavm_label_1;
            case -536870789:
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1312, meth_otr_Allocator_allocate(&jur_CompositeQuantifierSet_Cls));
                teavm_local_2 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curST);
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_6);
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(1313, meth_jur_Lexer_movePointer(teavm_local_4));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1314, teavm_checkcast(teavm_local_2, &jur_Quantifier_Cls, &supertypeof_jur_Quantifier));
                teavm_local_11 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_11 + INT32_C(1));
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1315, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1316, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_4);
                TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_8;
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1317, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_11, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1318, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1319, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                TEAVM_FIELD(teavm_local_6, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                TEAVM_FIELD(teavm_local_6, cls_jur_QuantifierSet, fld_innerSet) = teavm_local_3;
                teavm_local_1 = teavm_local_6;
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1320, teavm_nullCheck(teavm_local_1)), cls_jur_AbstractSet, fld_type) = -INT32_C(536870789);
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jur_LeafQuantifierSet, fld_leaf) = teavm_local_3;
                TEAVM_FIELD(teavm_local_6, cls_jur_CompositeQuantifierSet, fld_quantifier) = teavm_local_2;
                goto teavm_label_1;
        }
        teavm_local_6 = teavm_local_2;
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_6;
}
void* meth_jur_Pattern_processTerminal(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    int32_t teavm_local_3;
    void* teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    void* teavm_local_7;
    int32_t teavm_local_8;
    TeaVM_Array* teavm_local_9;
    int32_t teavm_local_10;
    int32_t teavm_local_11;
    int32_t teavm_local_12;
    TeaVM_Array* teavm_local_13;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(4));
    teavm_local_2 = NULL;
    teavm_local_3 = teavm_instanceof(teavm_local_1, &jur_FinalSet_Cls, &supertypeof_jur_FinalSet);
    while (1) {
        teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        TEAVM_GC_ROOT_RELEASE(INT32_C(3));
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1321, teavm_nullCheck(teavm_local_4));
        teavm_local_5 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_ch);
        if (((teavm_local_5 & -INT32_C(2147418113)) != -INT32_C(2147483608))) {
            switch (teavm_local_5) {
                case -2147483599:
                case -2147483598:
                case -2147483597:
                case -2147483596:
                case -2147483595:
                case -2147483594:
                case -2147483593:
                case -2147483592:
                case -2147483591:
                    teavm_local_6 = ((teavm_local_5 & INT32_C(2147483647)) - INT32_C(48));
                    if ((TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_globalGroupIndex) < teavm_local_6)) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1322, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
                        teavm_local_7 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_orig);
                        teavm_local_8 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curToc);
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1323, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                        teavm_gc_writeBarrier(teavm_local_2);
                        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_9;
                        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1324, meth_otr_ExceptionHandling_fillStackTrace());
                        teavm_gc_writeBarrier(teavm_local_2);
                        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_9;
                        TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
                        TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
                        TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_7;
                        TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = teavm_local_8;
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        TEAVM_WITH_CALL_SITE_ID(1325, meth_otr_ExceptionHandling_throwException(teavm_local_2));
                        TEAVM_UNREACHABLE
                    }
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_WITH_CALL_SITE_ID(1326, meth_jur_Lexer_movePointer(teavm_local_4));
                    teavm_local_10 = (TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_consCount) + INT32_C(1));
                    TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_consCount) = teavm_local_10;
                    teavm_local_11 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags);
                    if ((((teavm_local_11 & INT32_C(2)) == INT32_C(2)) ? INT32_C(1) : INT32_C(0))) {
                        if ((((teavm_local_11 & INT32_C(64)) == INT32_C(64)) ? INT32_C(1) : INT32_C(0))) {
                            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1327, meth_otr_Allocator_allocate(&jur_UCIBackReferenceSet_Cls));
                            teavm_local_8 = sfld_jur_AbstractSet_counter;
                            sfld_jur_AbstractSet_counter = (teavm_local_8 + INT32_C(1));
                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1328, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1329, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                            teavm_gc_writeBarrier(teavm_local_4);
                            TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1330, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_8, INT32_C(10)));
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1331, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1332, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                            teavm_gc_writeBarrier(teavm_local_2);
                            TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                            TEAVM_FIELD(teavm_local_2, cls_jur_CIBackReferenceSet, fld_referencedGroup) = teavm_local_6;
                            TEAVM_FIELD(teavm_local_2, cls_jur_CIBackReferenceSet, fld_consCounter) = teavm_local_10;
                        } else {
                            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1333, meth_otr_Allocator_allocate(&jur_CIBackReferenceSet_Cls));
                            teavm_local_8 = sfld_jur_AbstractSet_counter;
                            sfld_jur_AbstractSet_counter = (teavm_local_8 + INT32_C(1));
                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1334, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1335, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                            teavm_gc_writeBarrier(teavm_local_4);
                            TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1336, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_8, INT32_C(10)));
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1337, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1338, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                            teavm_gc_writeBarrier(teavm_local_2);
                            TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                            TEAVM_FIELD(teavm_local_2, cls_jur_CIBackReferenceSet, fld_referencedGroup) = teavm_local_6;
                            TEAVM_FIELD(teavm_local_2, cls_jur_CIBackReferenceSet, fld_consCounter) = teavm_local_10;
                        }
                    } else {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1339, meth_otr_Allocator_allocate(&jur_BackReferenceSet_Cls));
                        teavm_local_8 = sfld_jur_AbstractSet_counter;
                        sfld_jur_AbstractSet_counter = (teavm_local_8 + INT32_C(1));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1340, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1341, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                        teavm_gc_writeBarrier(teavm_local_4);
                        TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1342, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_8, INT32_C(10)));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1343, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1344, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                        teavm_gc_writeBarrier(teavm_local_2);
                        TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                        TEAVM_FIELD(teavm_local_2, cls_jur_CIBackReferenceSet, fld_referencedGroup) = teavm_local_6;
                        TEAVM_FIELD(teavm_local_2, cls_jur_CIBackReferenceSet, fld_consCounter) = teavm_local_10;
                    }
                    teavm_local_9 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_backRefs);
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1345, teavm_nullCheck(teavm_local_9));
                    teavm_local_4 = TEAVM_ARRAY_AT(teavm_local_9, void*, TEAVM_WITH_CALL_SITE_ID(1346, teavm_checkBounds(teavm_local_6, teavm_local_9)));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1347, teavm_nullCheck(teavm_local_4)), cls_jur_FSet, fld_isBackReferenced) = INT32_C(1);
                    TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_needsBackRefReplacement) = INT32_C(1);
                    goto teavm_label_2;
                case -2147483583:
                    goto teavm_label_3;
                case -2147483582:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_WITH_CALL_SITE_ID(1348, meth_jur_Lexer_movePointer(teavm_local_4));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1349, meth_otr_Allocator_allocate(&jur_WordBoundary_Cls));
                    teavm_local_11 = sfld_jur_AbstractSet_counter;
                    sfld_jur_AbstractSet_counter = (teavm_local_11 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1350, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1351, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                    teavm_gc_writeBarrier(teavm_local_4);
                    TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1352, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_11, INT32_C(10)));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1353, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1354, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                    teavm_gc_writeBarrier(teavm_local_2);
                    TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                    TEAVM_FIELD(teavm_local_2, cls_jur_WordBoundary, fld_positive) = INT32_C(0);
                    goto teavm_label_2;
                case -2147483577:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_WITH_CALL_SITE_ID(1355, meth_jur_Lexer_movePointer(teavm_local_4));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1356, meth_otr_Allocator_allocate(&jur_PreviousMatch_Cls));
                    teavm_local_11 = sfld_jur_AbstractSet_counter;
                    sfld_jur_AbstractSet_counter = (teavm_local_11 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1357, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1358, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                    teavm_gc_writeBarrier(teavm_local_4);
                    TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1359, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_11, INT32_C(10)));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1360, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1361, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                    teavm_gc_writeBarrier(teavm_local_2);
                    TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                    goto teavm_label_2;
                case -2147483558:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_WITH_CALL_SITE_ID(1362, meth_jur_Lexer_movePointer(teavm_local_4));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1363, meth_otr_Allocator_allocate(&jur_EOLSet_Cls));
                    teavm_local_6 = (TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_consCount) + INT32_C(1));
                    TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_consCount) = teavm_local_6;
                    teavm_local_11 = sfld_jur_AbstractSet_counter;
                    sfld_jur_AbstractSet_counter = (teavm_local_11 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1364, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1365, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                    teavm_gc_writeBarrier(teavm_local_4);
                    TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1366, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_11, INT32_C(10)));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1367, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1368, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                    teavm_gc_writeBarrier(teavm_local_2);
                    TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                    TEAVM_FIELD(teavm_local_2, cls_jur_EOLSet, fld_consCounter) = teavm_local_6;
                    goto teavm_label_2;
                case -2147483550:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_WITH_CALL_SITE_ID(1369, meth_jur_Lexer_movePointer(teavm_local_4));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1370, meth_otr_Allocator_allocate(&jur_WordBoundary_Cls));
                    teavm_local_11 = sfld_jur_AbstractSet_counter;
                    sfld_jur_AbstractSet_counter = (teavm_local_11 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1371, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1372, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                    teavm_gc_writeBarrier(teavm_local_4);
                    TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1373, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_11, INT32_C(10)));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1374, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1375, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                    teavm_gc_writeBarrier(teavm_local_2);
                    TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                    TEAVM_FIELD(teavm_local_2, cls_jur_WordBoundary, fld_positive) = INT32_C(1);
                    goto teavm_label_2;
                case -2147483526:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_WITH_CALL_SITE_ID(1376, meth_jur_Lexer_movePointer(teavm_local_4));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1377, meth_otr_Allocator_allocate(&jur_EOISet_Cls));
                    teavm_local_11 = sfld_jur_AbstractSet_counter;
                    sfld_jur_AbstractSet_counter = (teavm_local_11 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1378, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1379, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                    teavm_gc_writeBarrier(teavm_local_4);
                    TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1380, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_11, INT32_C(10)));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1381, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1382, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                    teavm_gc_writeBarrier(teavm_local_2);
                    TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                    goto teavm_label_2;
                case -536870876:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_WITH_CALL_SITE_ID(1383, meth_jur_Lexer_movePointer(teavm_local_4));
                    teavm_local_6 = (TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_consCount) + INT32_C(1));
                    TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_consCount) = teavm_local_6;
                    teavm_local_11 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags);
                    if ((!(((teavm_local_11 & INT32_C(8)) == INT32_C(8)) ? INT32_C(1) : INT32_C(0)))) {
                        if ((!(((teavm_local_11 & INT32_C(1)) == INT32_C(1)) ? INT32_C(1) : INT32_C(0)))) {
                            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1384, meth_otr_Allocator_allocate(&jur_EOLSet_Cls));
                            teavm_local_8 = sfld_jur_AbstractSet_counter;
                            sfld_jur_AbstractSet_counter = (teavm_local_8 + INT32_C(1));
                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1385, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1386, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                            teavm_gc_writeBarrier(teavm_local_4);
                            TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1387, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_8, INT32_C(10)));
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1388, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1389, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                            teavm_gc_writeBarrier(teavm_local_2);
                            TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                            TEAVM_FIELD(teavm_local_2, cls_jur_EOLSet, fld_consCounter) = teavm_local_6;
                            goto teavm_label_2;
                        }
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1390, meth_otr_Allocator_allocate(&jur_UEOLSet_Cls));
                        teavm_local_8 = sfld_jur_AbstractSet_counter;
                        sfld_jur_AbstractSet_counter = (teavm_local_8 + INT32_C(1));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1391, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1392, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                        teavm_gc_writeBarrier(teavm_local_4);
                        TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1393, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_8, INT32_C(10)));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1394, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1395, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                        teavm_gc_writeBarrier(teavm_local_2);
                        TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                        TEAVM_FIELD(teavm_local_2, cls_jur_UEOLSet, fld_consCounter) = teavm_local_6;
                        goto teavm_label_2;
                    }
                    if ((!(((teavm_local_11 & INT32_C(1)) == INT32_C(1)) ? INT32_C(1) : INT32_C(0)))) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1396, meth_otr_Allocator_allocate(&jur_MultiLineEOLSet_Cls));
                        teavm_local_8 = sfld_jur_AbstractSet_counter;
                        sfld_jur_AbstractSet_counter = (teavm_local_8 + INT32_C(1));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1397, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1398, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                        teavm_gc_writeBarrier(teavm_local_4);
                        TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1399, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_8, INT32_C(10)));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1400, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1401, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                        teavm_gc_writeBarrier(teavm_local_2);
                        TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                        TEAVM_FIELD(teavm_local_2, cls_jur_MultiLineEOLSet, fld_consCounter) = teavm_local_6;
                        goto teavm_label_2;
                    }
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1402, meth_otr_Allocator_allocate(&jur_UMultiLineEOLSet_Cls));
                    teavm_local_8 = sfld_jur_AbstractSet_counter;
                    sfld_jur_AbstractSet_counter = (teavm_local_8 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1403, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1404, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                    teavm_gc_writeBarrier(teavm_local_4);
                    TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1405, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_8, INT32_C(10)));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1406, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1407, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                    teavm_gc_writeBarrier(teavm_local_2);
                    TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                    TEAVM_FIELD(teavm_local_2, cls_jur_UMultiLineEOLSet, fld_consCounter) = teavm_local_6;
                    goto teavm_label_2;
                case -536870866:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_WITH_CALL_SITE_ID(1408, meth_jur_Lexer_movePointer(teavm_local_4));
                    teavm_local_11 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags);
                    if ((!(((teavm_local_11 & INT32_C(32)) == INT32_C(32)) ? INT32_C(1) : INT32_C(0)))) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1409, meth_otr_Allocator_allocate(&jur_DotSet_Cls));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1410, meth_jur_AbstractLineTerminator_getInstance(teavm_local_11));
                        teavm_local_8 = sfld_jur_AbstractSet_counter;
                        sfld_jur_AbstractSet_counter = (teavm_local_8 + INT32_C(1));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1411, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                        TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
                        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1412, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                        teavm_gc_writeBarrier(teavm_local_4);
                        TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1413, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_8, INT32_C(10)));
                        TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1414, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1415, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                        teavm_gc_writeBarrier(teavm_local_2);
                        TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                        TEAVM_FIELD(teavm_local_2, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                        TEAVM_FIELD(teavm_local_2, cls_jur_DotSet, fld_lt) = teavm_local_7;
                        goto teavm_label_2;
                    }
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1416, meth_otr_Allocator_allocate(&jur_DotAllSet_Cls));
                    teavm_local_8 = sfld_jur_AbstractSet_counter;
                    sfld_jur_AbstractSet_counter = (teavm_local_8 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1417, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1418, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                    teavm_gc_writeBarrier(teavm_local_4);
                    TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1419, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_8, INT32_C(10)));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1420, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1421, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                    teavm_gc_writeBarrier(teavm_local_2);
                    TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                    TEAVM_FIELD(teavm_local_2, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                    goto teavm_label_2;
                case -536870821:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_WITH_CALL_SITE_ID(1422, meth_jur_Lexer_movePointer(teavm_local_4));
                    teavm_local_8 = INT32_C(0);
                    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1423, teavm_nullCheck(teavm_local_2));
                    if ((TEAVM_FIELD(teavm_local_2, cls_jur_Lexer, fld_ch) == -INT32_C(536870818))) {
                        teavm_local_8 = INT32_C(1);
                        TEAVM_WITH_CALL_SITE_ID(1424, meth_jur_Lexer_movePointer(teavm_local_2));
                    }
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1425, meth_jur_Pattern_processRangeExpression(teavm_this_, teavm_local_8));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1426, meth_jur_Pattern_processRangeSet(teavm_this_, teavm_local_2));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1427, teavm_nullCheck(teavm_local_2));
                    teavm_gc_writeBarrier(teavm_local_2);
                    TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1428, teavm_nullCheck(teavm_local_4));
                    teavm_local_11 = TEAVM_FIELD(teavm_local_7, cls_jur_Lexer, fld_ch);
                    if ((teavm_local_11 != -INT32_C(536870819))) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1429, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
                        teavm_local_4 = TEAVM_FIELD(teavm_local_7, cls_jur_Lexer, fld_orig);
                        teavm_local_8 = TEAVM_FIELD(teavm_local_7, cls_jur_Lexer, fld_curToc);
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1430, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                        teavm_gc_writeBarrier(teavm_local_1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_9;
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1431, meth_otr_ExceptionHandling_fillStackTrace());
                        teavm_gc_writeBarrier(teavm_local_1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_9;
                        TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
                        TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
                        TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_4;
                        TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = teavm_local_8;
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        TEAVM_WITH_CALL_SITE_ID(1432, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                        TEAVM_UNREACHABLE
                    }
                    TEAVM_FIELD(teavm_local_7, cls_jur_Lexer, fld_mode) = INT32_C(1);
                    TEAVM_FIELD(teavm_local_7, cls_jur_Lexer, fld_lookAhead) = teavm_local_11;
                    teavm_local_4 = TEAVM_FIELD(teavm_local_7, cls_jur_Lexer, fld_curST);
                    teavm_gc_writeBarrier(teavm_local_7);
                    TEAVM_FIELD(teavm_local_7, cls_jur_Lexer, fld_lookAheadST) = teavm_local_4;
                    TEAVM_FIELD(teavm_local_7, cls_jur_Lexer, fld_index) = TEAVM_FIELD(teavm_local_7, cls_jur_Lexer, fld_lookAheadToc);
                    TEAVM_FIELD(teavm_local_7, cls_jur_Lexer, fld_lookAheadToc) = TEAVM_FIELD(teavm_local_7, cls_jur_Lexer, fld_curToc);
                    TEAVM_WITH_CALL_SITE_ID(1433, meth_jur_Lexer_movePointer(teavm_local_7));
                    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                    TEAVM_WITH_CALL_SITE_ID(1434, meth_jur_Lexer_movePointer(TEAVM_WITH_CALL_SITE_ID(1435, teavm_nullCheck(teavm_local_4))));
                    goto teavm_label_2;
                case -536870818:
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_WITH_CALL_SITE_ID(1436, meth_jur_Lexer_movePointer(teavm_local_4));
                    TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_consCount) = (TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_consCount) + INT32_C(1));
                    teavm_local_11 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags);
                    if ((((teavm_local_11 & INT32_C(8)) == INT32_C(8)) ? INT32_C(1) : INT32_C(0))) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1437, meth_otr_Allocator_allocate(&jur_MultiLineSOLSet_Cls));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1438, meth_jur_AbstractLineTerminator_getInstance(teavm_local_11));
                        teavm_local_8 = sfld_jur_AbstractSet_counter;
                        sfld_jur_AbstractSet_counter = (teavm_local_8 + INT32_C(1));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1439, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                        TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
                        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1440, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                        teavm_gc_writeBarrier(teavm_local_4);
                        TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1441, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_8, INT32_C(10)));
                        TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1442, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1443, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                        teavm_gc_writeBarrier(teavm_local_2);
                        TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                        TEAVM_FIELD(teavm_local_2, cls_jur_MultiLineSOLSet, fld_lt) = teavm_local_7;
                        goto teavm_label_2;
                    }
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1444, meth_otr_Allocator_allocate(&jur_SOLSet_Cls));
                    teavm_local_8 = sfld_jur_AbstractSet_counter;
                    sfld_jur_AbstractSet_counter = (teavm_local_8 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1445, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1446, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                    teavm_gc_writeBarrier(teavm_local_4);
                    TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1447, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_8, INT32_C(10)));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1448, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1449, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                    teavm_gc_writeBarrier(teavm_local_2);
                    TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                    goto teavm_label_2;
                case 0:
                    teavm_local_2 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curST);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1450, teavm_checkcast(teavm_local_2, &jur_AbstractCharClass_Cls, &supertypeof_jur_AbstractCharClass));
                    if ((teavm_local_7 == NULL)) {
                        if ((!(((!teavm_local_5) && ((!TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_patternFullLength)) && (!((teavm_local_2 != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0)))) {
                            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1451, meth_otr_Allocator_allocate(&jur_CharSet_Cls));
                            teavm_local_8 = TEAVM_TO_CHAR(teavm_local_5);
                            teavm_local_12 = sfld_jur_AbstractSet_counter;
                            sfld_jur_AbstractSet_counter = (teavm_local_12 + INT32_C(1));
                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1452, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1453, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                            teavm_gc_writeBarrier(teavm_local_4);
                            TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1454, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_12, INT32_C(10)));
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1455, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1456, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                            teavm_gc_writeBarrier(teavm_local_2);
                            TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                            TEAVM_FIELD(teavm_local_2, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                            TEAVM_FIELD(teavm_local_2, cls_jur_CharSet, fld_ch) = teavm_local_8;
                            goto teavm_label_4;
                        }
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1457, meth_otr_Allocator_allocate(&jur_EmptySet_Cls));
                        teavm_local_11 = sfld_jur_AbstractSet_counter;
                        sfld_jur_AbstractSet_counter = (teavm_local_11 + INT32_C(1));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1458, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1459, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                        teavm_gc_writeBarrier(teavm_local_4);
                        TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1460, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_11, INT32_C(10)));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1461, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1462, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                        teavm_gc_writeBarrier(teavm_local_2);
                        TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                        TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                        TEAVM_FIELD(teavm_local_2, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                        teavm_local_4 = teavm_local_2;
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1463, teavm_nullCheck(teavm_local_4)), cls_jur_AbstractSet, fld_type) = INT32_C(1);
                        TEAVM_FIELD(teavm_local_2, cls_jur_LeafSet, fld_charCount) = INT32_C(0);
                        goto teavm_label_2;
                    }
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1464, meth_jur_Pattern_processRangeSet(teavm_this_, teavm_local_7));
                teavm_label_4:;
                    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    TEAVM_WITH_CALL_SITE_ID(1465, meth_jur_Lexer_movePointer(TEAVM_WITH_CALL_SITE_ID(1466, teavm_nullCheck(teavm_local_4))));
                    goto teavm_label_2;
                default:
                    if (((teavm_local_5 >= INT32_C(0)) && (!((TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0))))) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1467, meth_jur_Pattern_processCharSet(teavm_this_, teavm_local_5));
                        teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                        TEAVM_WITH_CALL_SITE_ID(1468, meth_jur_Lexer_movePointer(TEAVM_WITH_CALL_SITE_ID(1469, teavm_nullCheck(teavm_local_4))));
                        goto teavm_label_2;
                    }
                    if ((teavm_local_5 != -INT32_C(536870788))) {
                        if ((teavm_local_5 != -INT32_C(536870871))) {
                            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1470, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
                            teavm_local_1 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curST);
                            if ((!((teavm_local_1 != NULL) ? INT32_C(1) : INT32_C(0)))) {
                                teavm_local_11 = TEAVM_TO_CHAR(teavm_local_5);
                                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1471, meth_otr_Allocator_allocate(&jl_String_Cls));
                                TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1472, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(1)));
                                teavm_local_13 = teavm_local_9;
                                TEAVM_ARRAY_AT(teavm_local_13, char16_t, INT32_C(0)) = teavm_local_11;
                                teavm_local_8 = TEAVM_ARRAY_LENGTH(teavm_local_13);
                                TEAVM_GC_ROOT(INT32_C(2), teavm_local_9);
                                teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(1473, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_8));
                                TEAVM_GC_ROOT(INT32_C(3), teavm_local_13);
                                TEAVM_WITH_CALL_SITE_ID(1474, meth_jl_System_fastArraycopy(teavm_local_9, INT32_C(0), teavm_local_13, INT32_C(0), teavm_local_8));
                                teavm_gc_writeBarrier(teavm_local_1);
                                TEAVM_FIELD(teavm_local_1, TeaVM_String, characters) = teavm_local_13;
                            } else {
                                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                                TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1475, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1476, teavm_nullCheck(teavm_local_1))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_Object_VT, virt_toString)(teavm_tmp_ptr_0)));
                            }
                            teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                            TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
                            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1477, teavm_nullCheck(teavm_local_4));
                            teavm_local_7 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_orig);
                            teavm_local_8 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curToc);
                            TEAVM_GC_ROOT(INT32_C(2), teavm_local_7);
                            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1478, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                            teavm_gc_writeBarrier(teavm_local_2);
                            TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_9;
                            TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                            TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1479, meth_otr_ExceptionHandling_fillStackTrace());
                            teavm_gc_writeBarrier(teavm_local_2);
                            TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_9;
                            TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
                            TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_desc) = teavm_local_1;
                            TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_7;
                            TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = teavm_local_8;
                            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                            TEAVM_WITH_CALL_SITE_ID(1480, meth_otr_ExceptionHandling_throwException(teavm_local_2));
                            TEAVM_UNREACHABLE
                        }
                        if (teavm_local_3) {
                            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1481, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
                            teavm_local_7 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_orig);
                            teavm_local_8 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curToc);
                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1482, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                            teavm_gc_writeBarrier(teavm_local_1);
                            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_9;
                            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1483, meth_otr_ExceptionHandling_fillStackTrace());
                            teavm_gc_writeBarrier(teavm_local_1);
                            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_9;
                            TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
                            TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
                            TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_7;
                            TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = teavm_local_8;
                            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                            TEAVM_WITH_CALL_SITE_ID(1484, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                            TEAVM_UNREACHABLE
                        }
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1485, meth_otr_Allocator_allocate(&jur_EmptySet_Cls));
                        teavm_local_11 = sfld_jur_AbstractSet_counter;
                        sfld_jur_AbstractSet_counter = (teavm_local_11 + INT32_C(1));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1486, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1487, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                        teavm_gc_writeBarrier(teavm_local_4);
                        TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1488, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_11, INT32_C(10)));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1489, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1490, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                        teavm_gc_writeBarrier(teavm_local_2);
                        TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                        TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                        TEAVM_FIELD(teavm_local_2, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                        teavm_local_4 = teavm_local_2;
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1491, teavm_nullCheck(teavm_local_4)), cls_jur_AbstractSet, fld_type) = INT32_C(1);
                        TEAVM_FIELD(teavm_local_2, cls_jur_LeafSet, fld_charCount) = INT32_C(0);
                        goto teavm_label_2;
                    }
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1492, meth_otr_Allocator_allocate(&jur_EmptySet_Cls));
                    teavm_local_11 = sfld_jur_AbstractSet_counter;
                    sfld_jur_AbstractSet_counter = (teavm_local_11 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1493, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1494, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                    teavm_gc_writeBarrier(teavm_local_4);
                    TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1495, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_11, INT32_C(10)));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1496, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1497, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                    teavm_gc_writeBarrier(teavm_local_2);
                    TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
                    TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_next) = teavm_local_1;
                    TEAVM_FIELD(teavm_local_2, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                    teavm_local_4 = teavm_local_2;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1498, teavm_nullCheck(teavm_local_4)), cls_jur_AbstractSet, fld_type) = INT32_C(1);
                    TEAVM_FIELD(teavm_local_2, cls_jur_LeafSet, fld_charCount) = INT32_C(0);
                    goto teavm_label_2;
            }
        teavm_label_3:;
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_WITH_CALL_SITE_ID(1499, meth_jur_Lexer_movePointer(teavm_local_4));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1500, meth_otr_Allocator_allocate(&jur_SOLSet_Cls));
            teavm_local_11 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_11 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1501, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1502, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_4);
            TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_9;
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1503, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_11, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1504, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1505, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_2);
            TEAVM_FIELD(teavm_local_2, cls_jur_AbstractSet, fld_index) = teavm_local_4;
        } else {
            TEAVM_WITH_CALL_SITE_ID(1506, meth_jur_Lexer_movePointer(teavm_local_4));
            teavm_local_12 = ((teavm_local_5 & INT32_C(16711680)) >> 16);
            teavm_local_5 = (teavm_local_5 & -INT32_C(16711681));
            if ((teavm_local_5 != -INT32_C(16777176))) {
                if ((teavm_local_5 != -INT32_C(1073741784))) {
                    teavm_local_12 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags);
                }
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1507, meth_jur_Pattern_processExpression(teavm_this_, teavm_local_5, teavm_local_12, teavm_local_1));
                teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1508, teavm_nullCheck(teavm_local_4));
                if ((TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_ch) != -INT32_C(536870871))) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1509, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
                    teavm_local_7 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_orig);
                    teavm_local_8 = TEAVM_FIELD(teavm_local_4, cls_jur_Lexer, fld_curToc);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1510, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_9;
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1511, meth_otr_ExceptionHandling_fillStackTrace());
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_9;
                    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
                    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
                    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_7;
                    TEAVM_FIELD(teavm_local_1, cls_jur_PatternSyntaxException, fld_index) = teavm_local_8;
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    TEAVM_WITH_CALL_SITE_ID(1512, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                    TEAVM_UNREACHABLE
                }
                TEAVM_WITH_CALL_SITE_ID(1513, meth_jur_Lexer_movePointer(teavm_local_4));
            } else {
                TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags) = teavm_local_12;
            }
        }
    teavm_label_2:;
        if ((teavm_local_5 != -INT32_C(16777176))) {
            goto teavm_label_1;
        }
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
void* meth_jur_Pattern_processRangeExpression(void* teavm_this_, int32_t teavm_local_1) {
    void* teavm_local_2;
    void * volatile teavm_spill_2;
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    void* teavm_local_5;
    TeaVM_Array* teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    int32_t teavm_local_9;
    int32_t teavm_local_10;
    volatile int32_t teavm_spill_10;
    void* teavm_local_11;
    void* teavm_local_12;
    TEAVM_ALLOC_STACK(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1514, meth_otr_Allocator_allocate(&jur_CharClass_Cls));
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags);
    teavm_local_4 = (((teavm_local_3 & INT32_C(2)) == INT32_C(2)) ? INT32_C(1) : INT32_C(0));
    teavm_local_3 = (((teavm_local_3 & INT32_C(64)) == INT32_C(64)) ? INT32_C(1) : INT32_C(0));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1515, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1516, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
    teavm_gc_writeBarrier(teavm_local_5);
    TEAVM_FIELD(teavm_local_5, cls_ju_BitSet, fld_data) = teavm_local_6;
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_5;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1517, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1518, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(2)));
    teavm_gc_writeBarrier(teavm_local_5);
    TEAVM_FIELD(teavm_local_5, cls_ju_BitSet, fld_data) = teavm_local_6;
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jur_CharClass, fld_bits) = teavm_local_5;
    TEAVM_FIELD(teavm_local_2, cls_jur_CharClass, fld_ci) = teavm_local_4;
    TEAVM_FIELD(teavm_local_2, cls_jur_CharClass, fld_uci) = teavm_local_3;
    teavm_local_5 = teavm_local_2;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1519, teavm_nullCheck(teavm_local_5));
    teavm_local_7 = TEAVM_FIELD(teavm_local_5, cls_jur_AbstractCharClass, fld_alt);
    if ((teavm_local_7 ^ teavm_local_1)) {
        TEAVM_FIELD(teavm_local_5, cls_jur_AbstractCharClass, fld_alt) = ((!teavm_local_7) ? INT32_C(1) : INT32_C(0));
        TEAVM_FIELD(teavm_local_5, cls_jur_AbstractCharClass, fld_altSurrogates) = ((!TEAVM_FIELD(teavm_local_5, cls_jur_AbstractCharClass, fld_altSurrogates)) ? INT32_C(1) : INT32_C(0));
    }
    if (teavm_local_1) {
        TEAVM_FIELD(teavm_local_5, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints) = INT32_C(1);
    }
    teavm_local_7 = -INT32_C(1);
    teavm_local_3 = INT32_C(0);
    teavm_local_4 = INT32_C(0);
    teavm_local_8 = INT32_C(1);
    while (1) {
        teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1520, teavm_nullCheck(teavm_local_5));
        teavm_local_9 = TEAVM_FIELD(teavm_local_5, cls_jur_Lexer, fld_ch);
        if ((((!teavm_local_9) && ((!TEAVM_FIELD(teavm_local_5, cls_jur_Lexer, fld_lookAhead)) && ((TEAVM_FIELD(teavm_local_5, cls_jur_Lexer, fld_index) == TEAVM_FIELD(teavm_local_5, cls_jur_Lexer, fld_patternFullLength)) && (!((TEAVM_FIELD(teavm_local_5, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0)))))) ? INT32_C(1) : INT32_C(0))) {
            goto teavm_label_1;
        }
        teavm_local_4 = (((teavm_local_9 == -INT32_C(536870819)) && (!teavm_local_8)) ? INT32_C(0) : INT32_C(1));
        if ((!teavm_local_4)) {
            goto teavm_label_1;
        }
        switch (teavm_local_9) {
            case -536870874:
                if ((teavm_local_7 >= INT32_C(0))) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1521, teavm_nullCheck(teavm_local_2));
                    TEAVM_WITH_CALL_SITE_ID(1522, meth_jur_CharClass_add(teavm_local_2, teavm_local_7));
                }
                teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1523, teavm_nullCheck(teavm_local_5));
                TEAVM_WITH_CALL_SITE_ID(1524, meth_jur_Lexer_movePointer(teavm_local_5));
                teavm_local_7 = TEAVM_FIELD(teavm_local_5, cls_jur_Lexer, fld_lookBack);
                teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1525, teavm_nullCheck(teavm_local_5));
                if ((TEAVM_FIELD(teavm_local_5, cls_jur_Lexer, fld_ch) == -INT32_C(536870874))) {
                    if ((TEAVM_FIELD(teavm_local_5, cls_jur_Lexer, fld_lookAhead) != -INT32_C(536870821))) {
                        TEAVM_WITH_CALL_SITE_ID(1526, meth_jur_Lexer_movePointer(teavm_local_5));
                        if ((!teavm_local_8)) {
                            teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                            if ((TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1527, teavm_nullCheck(teavm_local_5)), cls_jur_Lexer, fld_ch) != -INT32_C(536870819))) {
                                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1528, meth_jur_Pattern_processRangeExpression(teavm_this_, INT32_C(0)));
                                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1529, teavm_nullCheck(teavm_local_2));
                                TEAVM_WITH_CALL_SITE_ID(1530, meth_jur_CharClass_intersection(teavm_local_2, teavm_local_5));
                                goto teavm_label_4;
                            }
                            goto teavm_label_4;
                        }
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1531, meth_jur_Pattern_processRangeExpression(teavm_this_, INT32_C(0)));
                        goto teavm_label_4;
                    }
                    TEAVM_WITH_CALL_SITE_ID(1532, meth_jur_Lexer_movePointer(teavm_local_5));
                    teavm_local_3 = INT32_C(1);
                    teavm_local_7 = -INT32_C(1);
                    goto teavm_label_4;
                }
                teavm_local_7 = INT32_C(38);
                goto teavm_label_4;
            case -536870867:
                if ((!teavm_local_8)) {
                    teavm_local_9 = TEAVM_FIELD(teavm_local_5, cls_jur_Lexer, fld_lookAhead);
                    if (((teavm_local_9 != -INT32_C(536870819)) && ((teavm_local_9 != -INT32_C(536870821)) && (teavm_local_7 >= INT32_C(0))))) {
                        TEAVM_WITH_CALL_SITE_ID(1533, meth_jur_Lexer_movePointer(teavm_local_5));
                        teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
                        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1534, teavm_nullCheck(teavm_local_5));
                        teavm_local_10 = TEAVM_FIELD(teavm_local_5, cls_jur_Lexer, fld_ch);
                        if (((TEAVM_FIELD(teavm_local_5, cls_jur_Lexer, fld_curST) != NULL) ? INT32_C(1) : INT32_C(0))) {
                            goto teavm_label_3;
                        }
                        if ((teavm_local_10 < INT32_C(0))) {
                            teavm_local_9 = TEAVM_FIELD(teavm_local_5, cls_jur_Lexer, fld_lookAhead);
                            if (((teavm_local_9 != -INT32_C(536870819)) && ((teavm_local_9 != -INT32_C(536870821)) && (teavm_local_7 >= INT32_C(0))))) {
                                goto teavm_label_3;
                            }
                        }
                        TEAVM_TRY
                            teavm_spill_10 = teavm_local_10;
                            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                            if ((!TEAVM_WITH_CALL_SITE_ID(1535, meth_jur_Lexer_isLetter(teavm_local_10)))) {
                                teavm_local_10 = (teavm_local_10 & INT32_C(65535));
                                teavm_spill_10 = teavm_local_10;
                                TEAVM_RESTORE_JUMP_BUFFER;
                                goto teavm_label_6;
                            }
                            TEAVM_RESTORE_JUMP_BUFFER;
                            goto teavm_label_6;
                        TEAVM_CATCH
                            // CATCH java.lang.Exception
                            case 1: {
                                teavm_local_10 = teavm_spill_10;
                                goto teavm_label_2;
                                break;
                            }
                        TEAVM_END_TRY
                    teavm_label_6:;
                        TEAVM_TRY
                            teavm_spill_2 = teavm_local_2;
                            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1536, teavm_nullCheck(teavm_local_2));
                            teavm_spill_2 = teavm_local_2;
                            TEAVM_WITH_CALL_SITE_ID(1537, meth_jur_CharClass_add_0(teavm_local_2, teavm_local_7, teavm_local_10));
                        TEAVM_CATCH
                            // CATCH java.lang.Exception
                            case 1: {
                                teavm_local_2 = teavm_spill_2;
                                goto teavm_label_2;
                                break;
                            }
                        TEAVM_END_TRY
                        teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
                        TEAVM_WITH_CALL_SITE_ID(1538, meth_jur_Lexer_movePointer(TEAVM_WITH_CALL_SITE_ID(1539, teavm_nullCheck(teavm_local_5))));
                        teavm_local_7 = -INT32_C(1);
                        goto teavm_label_4;
                    }
                }
                if ((teavm_local_7 >= INT32_C(0))) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1540, teavm_nullCheck(teavm_local_2));
                    TEAVM_WITH_CALL_SITE_ID(1541, meth_jur_CharClass_add(teavm_local_2, teavm_local_7));
                }
                teavm_local_7 = INT32_C(45);
                teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(1542, meth_jur_Lexer_movePointer(TEAVM_WITH_CALL_SITE_ID(1543, teavm_nullCheck(teavm_local_5))));
                goto teavm_label_4;
            case -536870821:
                if ((teavm_local_7 >= INT32_C(0))) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1544, teavm_nullCheck(teavm_local_2));
                    TEAVM_WITH_CALL_SITE_ID(1545, meth_jur_CharClass_add(teavm_local_2, teavm_local_7));
                    teavm_local_7 = -INT32_C(1);
                }
                teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(1546, meth_jur_Lexer_movePointer(TEAVM_WITH_CALL_SITE_ID(1547, teavm_nullCheck(teavm_local_5))));
                teavm_local_9 = INT32_C(0);
                teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1548, teavm_nullCheck(teavm_local_5));
                if ((TEAVM_FIELD(teavm_local_5, cls_jur_Lexer, fld_ch) == -INT32_C(536870818))) {
                    TEAVM_WITH_CALL_SITE_ID(1549, meth_jur_Lexer_movePointer(teavm_local_5));
                    teavm_local_9 = INT32_C(1);
                }
                if (teavm_local_3) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1550, meth_jur_Pattern_processRangeExpression(teavm_this_, teavm_local_9));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1551, teavm_nullCheck(teavm_local_2));
                    TEAVM_WITH_CALL_SITE_ID(1552, meth_jur_CharClass_intersection(teavm_local_2, teavm_local_5));
                } else {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1553, meth_jur_Pattern_processRangeExpression(teavm_this_, teavm_local_9));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1554, teavm_nullCheck(teavm_local_2));
                    TEAVM_WITH_CALL_SITE_ID(1555, meth_jur_CharClass_union(teavm_local_2, teavm_local_5));
                }
                teavm_local_3 = INT32_C(0);
                teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(1556, meth_jur_Lexer_movePointer(TEAVM_WITH_CALL_SITE_ID(1557, teavm_nullCheck(teavm_local_5))));
                goto teavm_label_4;
            case -536870819:
                goto teavm_label_5;
            case -536870818:
                if ((teavm_local_7 >= INT32_C(0))) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1558, teavm_nullCheck(teavm_local_2));
                    TEAVM_WITH_CALL_SITE_ID(1559, meth_jur_CharClass_add(teavm_local_2, teavm_local_7));
                }
                teavm_local_7 = INT32_C(94);
                teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(1560, meth_jur_Lexer_movePointer(TEAVM_WITH_CALL_SITE_ID(1561, teavm_nullCheck(teavm_local_5))));
                goto teavm_label_4;
            case 0:
                if ((teavm_local_7 >= INT32_C(0))) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1562, teavm_nullCheck(teavm_local_2));
                    TEAVM_WITH_CALL_SITE_ID(1563, meth_jur_CharClass_add(teavm_local_2, teavm_local_7));
                }
                teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                teavm_local_5 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1564, teavm_nullCheck(teavm_local_5)), cls_jur_Lexer, fld_curST);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1565, teavm_checkcast(teavm_local_5, &jur_AbstractCharClass_Cls, &supertypeof_jur_AbstractCharClass));
                if ((teavm_local_5 != NULL)) {
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1566, teavm_nullCheck(teavm_local_2));
                    TEAVM_WITH_CALL_SITE_ID(1567, meth_jur_CharClass_add_1(teavm_local_2, teavm_local_5));
                    teavm_local_7 = -INT32_C(1);
                } else {
                    teavm_local_7 = INT32_C(0);
                }
                teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(1568, meth_jur_Lexer_movePointer(TEAVM_WITH_CALL_SITE_ID(1569, teavm_nullCheck(teavm_local_5))));
                goto teavm_label_4;
            default:
                if ((teavm_local_7 >= INT32_C(0))) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1570, teavm_nullCheck(teavm_local_2));
                    TEAVM_WITH_CALL_SITE_ID(1571, meth_jur_CharClass_add(teavm_local_2, teavm_local_7));
                }
                teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1572, teavm_nullCheck(teavm_local_5));
                TEAVM_WITH_CALL_SITE_ID(1573, meth_jur_Lexer_movePointer(teavm_local_5));
                teavm_local_7 = TEAVM_FIELD(teavm_local_5, cls_jur_Lexer, fld_lookBack);
                goto teavm_label_4;
        }
    teavm_label_5:;
        if ((teavm_local_7 >= INT32_C(0))) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1574, teavm_nullCheck(teavm_local_2));
            TEAVM_WITH_CALL_SITE_ID(1575, meth_jur_CharClass_add(teavm_local_2, teavm_local_7));
        }
        teavm_local_7 = INT32_C(93);
        teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        TEAVM_WITH_CALL_SITE_ID(1576, meth_jur_Lexer_movePointer(TEAVM_WITH_CALL_SITE_ID(1577, teavm_nullCheck(teavm_local_5))));
    teavm_label_4:;
        teavm_local_8 = INT32_C(0);
    }
teavm_label_3:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1578, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
    teavm_local_11 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_source);
    teavm_local_7 = TEAVM_FIELD(teavm_local_5, cls_jur_Lexer, fld_curToc);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_11);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1579, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1580, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_6;
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_11;
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = teavm_local_7;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_WITH_CALL_SITE_ID(1581, meth_otr_ExceptionHandling_throwException(teavm_local_2));
    TEAVM_UNREACHABLE
teavm_label_2:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1582, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
    teavm_local_11 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_source);
    teavm_local_12 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_lexemes);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_12);
    TEAVM_GC_ROOT(INT32_C(2), teavm_local_11);
    teavm_local_7 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(1583, teavm_nullCheck(teavm_local_12)), cls_jur_Lexer, fld_curToc);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1584, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1585, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_6;
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_11;
    TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = teavm_local_7;
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_WITH_CALL_SITE_ID(1586, meth_otr_ExceptionHandling_throwException(teavm_local_2));
    TEAVM_UNREACHABLE
teavm_label_1:;
    if (teavm_local_4) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1587, meth_otr_Allocator_allocate(&jur_PatternSyntaxException_Cls));
        teavm_local_11 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_source);
        teavm_local_1 = (TEAVM_FIELD(teavm_local_5, cls_jur_Lexer, fld_curToc) - INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_11);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1588, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_6;
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1589, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_6;
        TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = -INT32_C(1);
        TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_desc) = TEAVM_GET_STRING(4);
        TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_pattern) = teavm_local_11;
        TEAVM_FIELD(teavm_local_2, cls_jur_PatternSyntaxException, fld_index) = teavm_local_1;
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(1590, meth_otr_ExceptionHandling_throwException(teavm_local_2));
        TEAVM_UNREACHABLE
    }
    if ((teavm_local_7 >= INT32_C(0))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1591, teavm_nullCheck(teavm_local_2));
        TEAVM_WITH_CALL_SITE_ID(1592, meth_jur_CharClass_add(teavm_local_2, teavm_local_7));
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
void* meth_jur_Pattern_processCharSet(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    void* teavm_local_5;
    void* teavm_local_6;
    TeaVM_Array* teavm_local_7;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_2 = (((teavm_local_1 >= INT32_C(65536)) && (teavm_local_1 <= INT32_C(1114111))) ? INT32_C(1) : INT32_C(0));
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_Pattern, fld_flags);
    teavm_local_4 = (((teavm_local_3 & INT32_C(2)) == INT32_C(2)) ? INT32_C(1) : INT32_C(0));
    if (teavm_local_4) {
        if ((!((teavm_local_1 >= INT32_C(97)) && (teavm_local_1 <= INT32_C(122))))) {
            if ((teavm_local_1 < INT32_C(65))) {
                goto teavm_label_2;
            }
            if ((teavm_local_1 > INT32_C(90))) {
                goto teavm_label_2;
            }
        }
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1593, meth_otr_Allocator_allocate(&jur_CICharSet_Cls));
        teavm_local_1 = TEAVM_TO_CHAR(teavm_local_1);
        teavm_local_4 = sfld_jur_AbstractSet_counter;
        sfld_jur_AbstractSet_counter = (teavm_local_4 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1594, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1595, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
        teavm_gc_writeBarrier(teavm_local_6);
        TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_7;
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1596, meth_jl_AbstractStringBuilder_insert_0(teavm_local_6, TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length), teavm_local_4, INT32_C(10)));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1597, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1598, teavm_nullCheck(teavm_local_6))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
        teavm_gc_writeBarrier(teavm_local_5);
        TEAVM_FIELD(teavm_local_5, cls_jur_AbstractSet, fld_index) = teavm_local_6;
        TEAVM_FIELD(teavm_local_5, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
        TEAVM_FIELD(teavm_local_5, cls_jur_CICharSet, fld_ch) = teavm_local_1;
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_FIELD(teavm_local_5, cls_jur_CICharSet, fld_supplement) = TEAVM_WITH_CALL_SITE_ID(1599, meth_jur_Pattern_getSupplement(teavm_local_1));
        goto teavm_label_1;
    teavm_label_2:;
        if (((((teavm_local_3 & INT32_C(64)) == INT32_C(64)) ? INT32_C(1) : INT32_C(0)) && (teavm_local_1 > INT32_C(128)))) {
            if ((!teavm_local_2)) {
                if ((!(((teavm_local_1 <= INT32_C(57343)) && (teavm_local_1 >= INT32_C(56320))) ? INT32_C(1) : INT32_C(0)))) {
                    if ((!(((teavm_local_1 <= INT32_C(56319)) && (teavm_local_1 >= INT32_C(55296))) ? INT32_C(1) : INT32_C(0)))) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1600, meth_otr_Allocator_allocate(&jur_UCICharSet_Cls));
                        teavm_local_1 = TEAVM_TO_CHAR(teavm_local_1);
                        teavm_local_4 = sfld_jur_AbstractSet_counter;
                        sfld_jur_AbstractSet_counter = (teavm_local_4 + INT32_C(1));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1601, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1602, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                        teavm_gc_writeBarrier(teavm_local_6);
                        TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_7;
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1603, meth_jl_AbstractStringBuilder_insert_0(teavm_local_6, TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length), teavm_local_4, INT32_C(10)));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1604, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1605, teavm_nullCheck(teavm_local_6))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                        teavm_gc_writeBarrier(teavm_local_5);
                        TEAVM_FIELD(teavm_local_5, cls_jur_AbstractSet, fld_index) = teavm_local_6;
                        TEAVM_FIELD(teavm_local_5, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                        if ((sfld_jl_Character_upperCaseMapping == NULL)) {
                            if ((sfld_jl_Character___metadata__1 == NULL)) {
                                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                                sfld_jl_Character___metadata__1 = TEAVM_WITH_CALL_SITE_ID(1606, meth_jl_Character_acquireUpperCaseMapping__create());
                            }
                            teavm_local_6 = sfld_jl_Character___metadata__1;
                            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1607, teavm_dereferenceNullable(TEAVM_FIELD(teavm_local_6, cls_otpm_StringResource, value)));
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                            teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1608, meth_otciu_UnicodeHelper_decodeCaseMapping(teavm_local_6));
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                            sfld_jl_Character_upperCaseMapping = TEAVM_WITH_CALL_SITE_ID(1609, meth_otciu_UnicodeHelper_createCharMapping(teavm_local_7));
                        }
                        teavm_local_6 = sfld_jl_Character_upperCaseMapping;
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                        teavm_local_1 = TEAVM_TO_CHAR(TEAVM_WITH_CALL_SITE_ID(1610, meth_jl_Character_mapChar(teavm_local_6, teavm_local_1)));
                        if ((sfld_jl_Character_lowerCaseMapping == NULL)) {
                            if ((sfld_jl_Character___metadata__0 == NULL)) {
                                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                                sfld_jl_Character___metadata__0 = TEAVM_WITH_CALL_SITE_ID(1611, meth_jl_Character_acquireLowerCaseMapping__create());
                            }
                            teavm_local_6 = sfld_jl_Character___metadata__0;
                            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1612, teavm_dereferenceNullable(TEAVM_FIELD(teavm_local_6, cls_otpm_StringResource, value)));
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                            teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1613, meth_otciu_UnicodeHelper_decodeCaseMapping(teavm_local_6));
                            TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                            sfld_jl_Character_lowerCaseMapping = TEAVM_WITH_CALL_SITE_ID(1614, meth_otciu_UnicodeHelper_createCharMapping(teavm_local_7));
                        }
                        teavm_local_6 = sfld_jl_Character_lowerCaseMapping;
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                        TEAVM_FIELD(teavm_local_5, cls_jur_UCICharSet, fld_ch) = TEAVM_TO_CHAR(TEAVM_WITH_CALL_SITE_ID(1615, meth_jl_Character_mapChar(teavm_local_6, teavm_local_1)));
                        goto teavm_label_1;
                    }
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1616, meth_otr_Allocator_allocate(&jur_HighSurrogateCharSet_Cls));
                    teavm_local_1 = TEAVM_TO_CHAR(teavm_local_1);
                    teavm_local_4 = sfld_jur_AbstractSet_counter;
                    sfld_jur_AbstractSet_counter = (teavm_local_4 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1617, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1618, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                    teavm_gc_writeBarrier(teavm_local_6);
                    TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_7;
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1619, meth_jl_AbstractStringBuilder_insert_0(teavm_local_6, TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length), teavm_local_4, INT32_C(10)));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1620, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1621, teavm_nullCheck(teavm_local_6))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                    teavm_gc_writeBarrier(teavm_local_5);
                    TEAVM_FIELD(teavm_local_5, cls_jur_AbstractSet, fld_index) = teavm_local_6;
                    TEAVM_FIELD(teavm_local_5, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                    TEAVM_FIELD(teavm_local_5, cls_jur_HighSurrogateCharSet, fld_high) = teavm_local_1;
                    goto teavm_label_1;
                }
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1622, meth_otr_Allocator_allocate(&jur_LowSurrogateCharSet_Cls));
                teavm_local_1 = TEAVM_TO_CHAR(teavm_local_1);
                teavm_local_4 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_4 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1623, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1624, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_7;
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1625, meth_jl_AbstractStringBuilder_insert_0(teavm_local_6, TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length), teavm_local_4, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1626, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1627, teavm_nullCheck(teavm_local_6))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_5);
                TEAVM_FIELD(teavm_local_5, cls_jur_AbstractSet, fld_index) = teavm_local_6;
                TEAVM_FIELD(teavm_local_5, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                TEAVM_FIELD(teavm_local_5, cls_jur_LowSurrogateCharSet, fld_low) = teavm_local_1;
                goto teavm_label_1;
            }
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1628, meth_otr_Allocator_allocate(&jur_UCISupplCharSet_Cls));
            teavm_local_4 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_4 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1629, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
            teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1630, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_6);
            TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_7;
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1631, meth_jl_AbstractStringBuilder_insert_0(teavm_local_6, TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length), teavm_local_4, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1632, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1633, teavm_nullCheck(teavm_local_6))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_5);
            TEAVM_FIELD(teavm_local_5, cls_jur_AbstractSet, fld_index) = teavm_local_6;
            TEAVM_FIELD(teavm_local_5, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
            TEAVM_FIELD(teavm_local_5, cls_jur_LeafSet, fld_charCount) = INT32_C(2);
            if ((sfld_jl_Character_upperCaseMapping == NULL)) {
                if ((sfld_jl_Character___metadata__1 == NULL)) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    sfld_jl_Character___metadata__1 = TEAVM_WITH_CALL_SITE_ID(1634, meth_jl_Character_acquireUpperCaseMapping__create());
                }
                teavm_local_6 = sfld_jl_Character___metadata__1;
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1635, teavm_dereferenceNullable(TEAVM_FIELD(teavm_local_6, cls_otpm_StringResource, value)));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1636, meth_otciu_UnicodeHelper_decodeCaseMapping(teavm_local_6));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                sfld_jl_Character_upperCaseMapping = TEAVM_WITH_CALL_SITE_ID(1637, meth_otciu_UnicodeHelper_createCharMapping(teavm_local_7));
            }
            teavm_local_6 = sfld_jl_Character_upperCaseMapping;
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1638, meth_jl_Character_mapChar(teavm_local_6, teavm_local_1));
            if ((sfld_jl_Character_lowerCaseMapping == NULL)) {
                if ((sfld_jl_Character___metadata__0 == NULL)) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    sfld_jl_Character___metadata__0 = TEAVM_WITH_CALL_SITE_ID(1639, meth_jl_Character_acquireLowerCaseMapping__create());
                }
                teavm_local_6 = sfld_jl_Character___metadata__0;
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1640, teavm_dereferenceNullable(TEAVM_FIELD(teavm_local_6, cls_otpm_StringResource, value)));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1641, meth_otciu_UnicodeHelper_decodeCaseMapping(teavm_local_6));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
                sfld_jl_Character_lowerCaseMapping = TEAVM_WITH_CALL_SITE_ID(1642, meth_otciu_UnicodeHelper_createCharMapping(teavm_local_7));
            }
            teavm_local_6 = sfld_jl_Character_lowerCaseMapping;
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
            TEAVM_FIELD(teavm_local_5, cls_jur_UCISupplCharSet, fld_ch) = TEAVM_WITH_CALL_SITE_ID(1643, meth_jl_Character_mapChar(teavm_local_6, teavm_local_1));
            goto teavm_label_1;
        }
    }
    if ((!teavm_local_2)) {
        if ((!(((teavm_local_1 <= INT32_C(57343)) && (teavm_local_1 >= INT32_C(56320))) ? INT32_C(1) : INT32_C(0)))) {
            if ((((teavm_local_1 <= INT32_C(56319)) && (teavm_local_1 >= INT32_C(55296))) ? INT32_C(1) : INT32_C(0))) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1644, meth_otr_Allocator_allocate(&jur_HighSurrogateCharSet_Cls));
                teavm_local_1 = TEAVM_TO_CHAR(teavm_local_1);
                teavm_local_4 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_4 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1645, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1646, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_7;
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1647, meth_jl_AbstractStringBuilder_insert_0(teavm_local_6, TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length), teavm_local_4, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1648, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1649, teavm_nullCheck(teavm_local_6))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_5);
                TEAVM_FIELD(teavm_local_5, cls_jur_AbstractSet, fld_index) = teavm_local_6;
                TEAVM_FIELD(teavm_local_5, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                TEAVM_FIELD(teavm_local_5, cls_jur_HighSurrogateCharSet, fld_high) = teavm_local_1;
            } else {
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1650, meth_otr_Allocator_allocate(&jur_CharSet_Cls));
                teavm_local_1 = TEAVM_TO_CHAR(teavm_local_1);
                teavm_local_4 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_4 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1651, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1652, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_6);
                TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_7;
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1653, meth_jl_AbstractStringBuilder_insert_0(teavm_local_6, TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length), teavm_local_4, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1654, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1655, teavm_nullCheck(teavm_local_6))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_5);
                TEAVM_FIELD(teavm_local_5, cls_jur_AbstractSet, fld_index) = teavm_local_6;
                TEAVM_FIELD(teavm_local_5, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                TEAVM_FIELD(teavm_local_5, cls_jur_CharSet, fld_ch) = teavm_local_1;
            }
        } else {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1656, meth_otr_Allocator_allocate(&jur_LowSurrogateCharSet_Cls));
            teavm_local_1 = TEAVM_TO_CHAR(teavm_local_1);
            teavm_local_4 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_4 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1657, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
            teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1658, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_6);
            TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_7;
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1659, meth_jl_AbstractStringBuilder_insert_0(teavm_local_6, TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length), teavm_local_4, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1660, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1661, teavm_nullCheck(teavm_local_6))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_5);
            TEAVM_FIELD(teavm_local_5, cls_jur_AbstractSet, fld_index) = teavm_local_6;
            TEAVM_FIELD(teavm_local_5, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
            TEAVM_FIELD(teavm_local_5, cls_jur_LowSurrogateCharSet, fld_low) = teavm_local_1;
        }
    } else {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1662, meth_otr_Allocator_allocate(&jur_SupplCharSet_Cls));
        teavm_local_4 = sfld_jur_AbstractSet_counter;
        sfld_jur_AbstractSet_counter = (teavm_local_4 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1663, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1664, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
        teavm_gc_writeBarrier(teavm_local_6);
        TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_7;
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1665, meth_jl_AbstractStringBuilder_insert_0(teavm_local_6, TEAVM_FIELD(teavm_local_6, cls_jl_AbstractStringBuilder, fld_length), teavm_local_4, INT32_C(10)));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1666, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1667, teavm_nullCheck(teavm_local_6))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
        teavm_gc_writeBarrier(teavm_local_5);
        TEAVM_FIELD(teavm_local_5, cls_jur_AbstractSet, fld_index) = teavm_local_6;
        TEAVM_FIELD(teavm_local_5, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
        TEAVM_FIELD(teavm_local_5, cls_jur_LeafSet, fld_charCount) = INT32_C(2);
        TEAVM_FIELD(teavm_local_5, cls_jur_SupplCharSet, fld_ch) = teavm_local_1;
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1668, meth_jl_Character_toChars(teavm_local_1));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1669, teavm_nullCheck(teavm_local_7));
        TEAVM_FIELD(teavm_local_5, cls_jur_SupplCharSet, fld_high) = TEAVM_ARRAY_AT(teavm_local_7, char16_t, TEAVM_WITH_CALL_SITE_ID(1670, teavm_checkUpperBound(INT32_C(0), teavm_local_7)));
        TEAVM_FIELD(teavm_local_5, cls_jur_SupplCharSet, fld_low) = TEAVM_ARRAY_AT(teavm_local_7, char16_t, TEAVM_WITH_CALL_SITE_ID(1671, teavm_checkUpperBound(INT32_C(1), teavm_local_7)));
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_5;
}
void* meth_jur_Pattern_processRangeSet(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    void* teavm_local_3;
    void* teavm_local_4;
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    int32_t teavm_local_7;
    void* teavm_local_8;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(5));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1672, teavm_nullCheck(teavm_local_1));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    if (TEAVM_WITH_CALL_SITE_ID(1673, meth_jur_AbstractCharClass_hasLowHighSurrogates(teavm_local_2))) {
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1674, meth_jur_AbstractCharClass_getSurrogates(teavm_local_2));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1675, meth_otr_Allocator_allocate(&jur_LowHighSurrogateRangeSet_Cls));
        teavm_local_5 = sfld_jur_AbstractSet_counter;
        sfld_jur_AbstractSet_counter = (teavm_local_5 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1676, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
        TEAVM_GC_ROOT(INT32_C(3), teavm_local_1);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1677, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1678, meth_jl_AbstractStringBuilder_insert_0(teavm_local_1, TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length), teavm_local_5, INT32_C(10)));
        TEAVM_GC_ROOT(INT32_C(3), teavm_local_1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1679, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1680, teavm_nullCheck(teavm_local_1))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
        teavm_gc_writeBarrier(teavm_local_4);
        TEAVM_FIELD(teavm_local_4, cls_jur_AbstractSet, fld_index) = teavm_local_1;
        TEAVM_FIELD(teavm_local_4, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
        TEAVM_GC_ROOT_RELEASE(INT32_C(3));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1681, teavm_nullCheck(teavm_local_3));
        teavm_gc_writeBarrier(teavm_local_4);
        TEAVM_FIELD(teavm_local_4, cls_jur_LowHighSurrogateRangeSet, fld_surrChars) = teavm_local_1;
        TEAVM_FIELD(teavm_local_4, cls_jur_LowHighSurrogateRangeSet, fld_alt) = TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_alt);
        if (TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints)) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            if (TEAVM_WITH_CALL_SITE_ID(1682, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_hasUCI)(teavm_local_2))) {
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1683, meth_otr_Allocator_allocate(&jur_CompositeRangeSet_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1684, meth_otr_Allocator_allocate(&jur_UCISupplRangeSet_Cls));
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1685, meth_jur_AbstractCharClass_getWithoutSurrogates(teavm_local_2));
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1686, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_8);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1687, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_8);
                TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1688, meth_jl_AbstractStringBuilder_insert_0(teavm_local_8, TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_8);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1689, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1690, teavm_nullCheck(teavm_local_8))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jur_AbstractSet, fld_index) = teavm_local_8;
                TEAVM_FIELD(teavm_local_3, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                TEAVM_GC_ROOT_RELEASE(INT32_C(4));
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1691, teavm_nullCheck(teavm_local_2));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1692, TEAVM_METHOD(teavm_local_8, jur_AbstractCharClass_VT, virt_getInstance)(teavm_local_8));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jur_SupplRangeSet, fld_chars) = teavm_local_2;
                TEAVM_FIELD(teavm_local_3, cls_jur_SupplRangeSet, fld_alt) = TEAVM_FIELD(teavm_local_8, cls_jur_AbstractCharClass, fld_alt);
                teavm_local_7 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_7 + INT32_C(1));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1693, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1694, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_2);
                TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1695, meth_jl_AbstractStringBuilder_insert_0(teavm_local_2, TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length), teavm_local_7, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1696, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1697, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_index) = teavm_local_2;
                TEAVM_FIELD(teavm_local_1, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                TEAVM_FIELD(teavm_local_1, cls_jur_CompositeRangeSet, fld_withoutSurrogates) = teavm_local_3;
                TEAVM_FIELD(teavm_local_1, cls_jur_CompositeRangeSet, fld_withSurrogates) = teavm_local_4;
            } else {
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1698, meth_otr_Allocator_allocate(&jur_CompositeRangeSet_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1699, meth_otr_Allocator_allocate(&jur_SupplRangeSet_Cls));
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1700, meth_jur_AbstractCharClass_getWithoutSurrogates(teavm_local_2));
                teavm_local_5 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_5 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1701, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_8);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1702, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_8);
                TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1703, meth_jl_AbstractStringBuilder_insert_0(teavm_local_8, TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_length), teavm_local_5, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_8);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1704, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1705, teavm_nullCheck(teavm_local_8))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jur_AbstractSet, fld_index) = teavm_local_8;
                TEAVM_FIELD(teavm_local_3, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                TEAVM_GC_ROOT_RELEASE(INT32_C(4));
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1706, teavm_nullCheck(teavm_local_2));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1707, TEAVM_METHOD(teavm_local_8, jur_AbstractCharClass_VT, virt_getInstance)(teavm_local_8));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jur_SupplRangeSet, fld_chars) = teavm_local_2;
                TEAVM_FIELD(teavm_local_3, cls_jur_SupplRangeSet, fld_alt) = TEAVM_FIELD(teavm_local_8, cls_jur_AbstractCharClass, fld_alt);
                teavm_local_5 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_5 + INT32_C(1));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1708, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1709, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_2);
                TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1710, meth_jl_AbstractStringBuilder_insert_0(teavm_local_2, TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length), teavm_local_5, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1711, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1712, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_index) = teavm_local_2;
                TEAVM_FIELD(teavm_local_1, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                TEAVM_FIELD(teavm_local_1, cls_jur_CompositeRangeSet, fld_withoutSurrogates) = teavm_local_3;
                TEAVM_FIELD(teavm_local_1, cls_jur_CompositeRangeSet, fld_withSurrogates) = teavm_local_4;
            }
        } else {
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            if ((!TEAVM_WITH_CALL_SITE_ID(1713, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_hasUCI)(teavm_local_2)))) {
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1714, meth_otr_Allocator_allocate(&jur_CompositeRangeSet_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1715, meth_otr_Allocator_allocate(&jur_RangeSet_Cls));
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1716, meth_jur_AbstractCharClass_getWithoutSurrogates(teavm_local_2));
                teavm_local_5 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_5 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1717, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_8);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1718, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_8);
                TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1719, meth_jl_AbstractStringBuilder_insert_0(teavm_local_8, TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_length), teavm_local_5, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_8);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1720, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1721, teavm_nullCheck(teavm_local_8))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jur_AbstractSet, fld_index) = teavm_local_8;
                TEAVM_FIELD(teavm_local_3, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                TEAVM_GC_ROOT_RELEASE(INT32_C(4));
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1722, teavm_nullCheck(teavm_local_2));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1723, TEAVM_METHOD(teavm_local_8, jur_AbstractCharClass_VT, virt_getInstance)(teavm_local_8));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jur_RangeSet, fld_chars) = teavm_local_2;
                TEAVM_FIELD(teavm_local_3, cls_jur_RangeSet, fld_alt) = TEAVM_FIELD(teavm_local_8, cls_jur_AbstractCharClass, fld_alt);
                teavm_local_5 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_5 + INT32_C(1));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1724, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1725, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_2);
                TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1726, meth_jl_AbstractStringBuilder_insert_0(teavm_local_2, TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length), teavm_local_5, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1727, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1728, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_index) = teavm_local_2;
                TEAVM_FIELD(teavm_local_1, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                TEAVM_FIELD(teavm_local_1, cls_jur_CompositeRangeSet, fld_withoutSurrogates) = teavm_local_3;
                TEAVM_FIELD(teavm_local_1, cls_jur_CompositeRangeSet, fld_withSurrogates) = teavm_local_4;
            } else {
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1729, meth_otr_Allocator_allocate(&jur_CompositeRangeSet_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1730, meth_otr_Allocator_allocate(&jur_UCIRangeSet_Cls));
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1731, meth_jur_AbstractCharClass_getWithoutSurrogates(teavm_local_2));
                teavm_local_5 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_5 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1732, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_8);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1733, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_8);
                TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1734, meth_jl_AbstractStringBuilder_insert_0(teavm_local_8, TEAVM_FIELD(teavm_local_8, cls_jl_AbstractStringBuilder, fld_length), teavm_local_5, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_8);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1735, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1736, teavm_nullCheck(teavm_local_8))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jur_AbstractSet, fld_index) = teavm_local_8;
                TEAVM_FIELD(teavm_local_3, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                TEAVM_GC_ROOT_RELEASE(INT32_C(4));
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1737, teavm_nullCheck(teavm_local_2));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1738, TEAVM_METHOD(teavm_local_8, jur_AbstractCharClass_VT, virt_getInstance)(teavm_local_8));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_jur_UCIRangeSet, fld_chars) = teavm_local_2;
                TEAVM_FIELD(teavm_local_3, cls_jur_UCIRangeSet, fld_alt) = TEAVM_FIELD(teavm_local_8, cls_jur_AbstractCharClass, fld_alt);
                teavm_local_5 = sfld_jur_AbstractSet_counter;
                sfld_jur_AbstractSet_counter = (teavm_local_5 + INT32_C(1));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1739, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1740, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
                teavm_gc_writeBarrier(teavm_local_2);
                TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1741, meth_jl_AbstractStringBuilder_insert_0(teavm_local_2, TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length), teavm_local_5, INT32_C(10)));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1742, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1743, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_index) = teavm_local_2;
                TEAVM_FIELD(teavm_local_1, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
                TEAVM_FIELD(teavm_local_1, cls_jur_CompositeRangeSet, fld_withoutSurrogates) = teavm_local_3;
                TEAVM_FIELD(teavm_local_1, cls_jur_CompositeRangeSet, fld_withSurrogates) = teavm_local_4;
            }
        }
    } else if (TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints)) {
        if (TEAVM_WITH_CALL_SITE_ID(1744, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_hasUCI)(teavm_local_2))) {
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1745, meth_otr_Allocator_allocate(&jur_UCISupplRangeSet_Cls));
            teavm_local_5 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_5 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1746, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1747, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_4);
            TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1748, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_5, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1749, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1750, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_index) = teavm_local_4;
            TEAVM_FIELD(teavm_local_1, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1751, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getInstance)(teavm_local_2));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jur_SupplRangeSet, fld_chars) = teavm_local_4;
            TEAVM_FIELD(teavm_local_1, cls_jur_SupplRangeSet, fld_alt) = TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_alt);
        } else {
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1752, meth_otr_Allocator_allocate(&jur_SupplRangeSet_Cls));
            teavm_local_5 = sfld_jur_AbstractSet_counter;
            sfld_jur_AbstractSet_counter = (teavm_local_5 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1753, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1754, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
            teavm_gc_writeBarrier(teavm_local_4);
            TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1755, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_5, INT32_C(10)));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1756, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1757, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_index) = teavm_local_4;
            TEAVM_FIELD(teavm_local_1, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1758, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getInstance)(teavm_local_2));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jur_SupplRangeSet, fld_chars) = teavm_local_4;
            TEAVM_FIELD(teavm_local_1, cls_jur_SupplRangeSet, fld_alt) = TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_alt);
        }
    } else if ((!TEAVM_WITH_CALL_SITE_ID(1759, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_hasUCI)(teavm_local_2)))) {
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1760, meth_otr_Allocator_allocate(&jur_RangeSet_Cls));
        teavm_local_5 = sfld_jur_AbstractSet_counter;
        sfld_jur_AbstractSet_counter = (teavm_local_5 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1761, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1762, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
        teavm_gc_writeBarrier(teavm_local_4);
        TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1763, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_5, INT32_C(10)));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1764, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1765, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_index) = teavm_local_4;
        TEAVM_FIELD(teavm_local_1, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1766, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getInstance)(teavm_local_2));
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jur_RangeSet, fld_chars) = teavm_local_4;
        TEAVM_FIELD(teavm_local_1, cls_jur_RangeSet, fld_alt) = TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_alt);
    } else {
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1767, meth_otr_Allocator_allocate(&jur_UCIRangeSet_Cls));
        teavm_local_5 = sfld_jur_AbstractSet_counter;
        sfld_jur_AbstractSet_counter = (teavm_local_5 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1768, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1769, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
        teavm_gc_writeBarrier(teavm_local_4);
        TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1770, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), teavm_local_5, INT32_C(10)));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1771, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(1772, teavm_nullCheck(teavm_local_4))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractSet, fld_index) = teavm_local_4;
        TEAVM_FIELD(teavm_local_1, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1773, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getInstance)(teavm_local_2));
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jur_UCIRangeSet, fld_chars) = teavm_local_4;
        TEAVM_FIELD(teavm_local_1, cls_jur_UCIRangeSet, fld_alt) = TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_alt);
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
void* meth_jur_Pattern_compile(void* teavm_local_1) {
    TEAVM_ALLOC_STACK(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1774, meth_jur_Pattern_compile_0(teavm_local_1, INT32_C(0)));
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
void* meth_jur_Pattern_quote(void* teavm_local_1) {
    void* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    void* teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    TeaVM_Array* teavm_local_8;
    void* teavm_local_9;
    int32_t teavm_local_10;
    TEAVM_ALLOC_STACK(INT32_C(5));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1775, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1776, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_3;
    teavm_local_4 = TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1777, teavm_nullCheck(teavm_local_2));
    TEAVM_WITH_CALL_SITE_ID(1778, meth_jl_AbstractStringBuilder_insert(teavm_local_5, teavm_local_4, TEAVM_GET_STRING(35)));
    teavm_local_6 = INT32_C(0);
    while (1) {
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1779, teavm_nullCheck(teavm_local_1));
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1780, meth_jl_String_indexOf(teavm_local_1, TEAVM_GET_STRING(36), teavm_local_6));
        if ((teavm_local_7 < INT32_C(0))) {
            teavm_local_3 = TEAVM_FIELD(teavm_local_1, TeaVM_String, characters);
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1781, teavm_nullCheck(teavm_local_3));
            teavm_local_7 = TEAVM_ARRAY_LENGTH(teavm_local_8);
            if ((teavm_local_6 != teavm_local_7)) {
                if (((!teavm_local_6) && (teavm_local_7 == teavm_local_7))) {
                    goto teavm_label_2;
                }
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1782, meth_otr_Allocator_allocate(&jl_String_Cls));
                teavm_local_4 = (teavm_local_7 - teavm_local_6);
                if (((teavm_local_6 >= INT32_C(0)) && ((teavm_local_4 >= INT32_C(0)) && (teavm_local_4 <= teavm_local_4)))) {
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1783, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_4));
                    TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
                    TEAVM_WITH_CALL_SITE_ID(1784, meth_jl_System_fastArraycopy(teavm_local_8, teavm_local_6, teavm_local_3, INT32_C(0), teavm_local_4));
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, TeaVM_String, characters) = teavm_local_3;
                    goto teavm_label_2;
                }
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1785, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1786, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
                TEAVM_WITH_CALL_SITE_ID(1787, meth_jl_Throwable_initNativeException(teavm_local_1));
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                TEAVM_WITH_CALL_SITE_ID(1788, meth_jl_Throwable_fillInStackTrace(teavm_local_1));
                TEAVM_WITH_CALL_SITE_ID(1789, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                TEAVM_UNREACHABLE
            }
            teavm_local_1 = sfld_jl_String_EMPTY;
        teavm_label_2:;
            teavm_local_4 = TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            TEAVM_GC_ROOT_RELEASE(INT32_C(3));
            TEAVM_WITH_CALL_SITE_ID(1790, meth_jl_AbstractStringBuilder_insert(teavm_local_5, teavm_local_4, teavm_local_1));
            teavm_local_4 = TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_WITH_CALL_SITE_ID(1791, meth_jl_AbstractStringBuilder_insert(teavm_local_5, teavm_local_4, TEAVM_GET_STRING(36)));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1792, meth_jl_AbstractStringBuilder_toString(teavm_local_2));
            TEAVM_RELEASE_STACK;
            return teavm_local_1;
        }
        teavm_local_4 = (teavm_local_7 + INT32_C(2));
        teavm_local_3 = TEAVM_FIELD(teavm_local_1, TeaVM_String, characters);
        TEAVM_GC_ROOT(INT32_C(3), teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1793, teavm_nullCheck(teavm_local_3));
        teavm_local_7 = TEAVM_ARRAY_LENGTH(teavm_local_3);
        if ((teavm_local_6 != teavm_local_4)) {
            if (((!teavm_local_6) && (teavm_local_4 == teavm_local_7))) {
                teavm_local_9 = teavm_local_1;
            } else {
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(1794, meth_otr_Allocator_allocate(&jl_String_Cls));
                teavm_local_10 = (teavm_local_4 - teavm_local_6);
                if ((teavm_local_6 < INT32_C(0))) {
                    goto teavm_label_1;
                }
                if ((teavm_local_10 < INT32_C(0))) {
                    goto teavm_label_1;
                }
                if ((teavm_local_10 > (teavm_local_7 - teavm_local_6))) {
                    goto teavm_label_1;
                }
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(1795, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_10));
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_8);
                TEAVM_WITH_CALL_SITE_ID(1796, meth_jl_System_fastArraycopy(teavm_local_3, teavm_local_6, teavm_local_8, INT32_C(0), teavm_local_10));
                teavm_gc_writeBarrier(teavm_local_9);
                TEAVM_FIELD(teavm_local_9, TeaVM_String, characters) = teavm_local_8;
            }
        } else {
            teavm_local_9 = sfld_jl_String_EMPTY;
        }
        teavm_local_6 = TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_9);
        TEAVM_GC_ROOT_RELEASE(INT32_C(3));
        TEAVM_WITH_CALL_SITE_ID(1797, meth_jl_AbstractStringBuilder_insert(teavm_local_5, teavm_local_6, teavm_local_9));
        teavm_local_6 = TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(1798, meth_jl_AbstractStringBuilder_insert(teavm_local_5, teavm_local_6, TEAVM_GET_STRING(37)));
        teavm_local_6 = teavm_local_4;
    }
teavm_label_1:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1799, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1800, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1801, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
    TEAVM_WITH_CALL_SITE_ID(1802, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
int32_t meth_jur_Pattern_getSupplement(int32_t teavm_local_1) {
    if (((teavm_local_1 >= INT32_C(97)) && (teavm_local_1 <= INT32_C(122)))) {
        teavm_local_1 = TEAVM_TO_CHAR((teavm_local_1 - INT32_C(32)));
    } else if (((teavm_local_1 >= INT32_C(65)) && (teavm_local_1 <= INT32_C(90)))) {
        teavm_local_1 = TEAVM_TO_CHAR((teavm_local_1 + INT32_C(32)));
    }
    return teavm_local_1;
}
int32_t supertypeof_jur_Pattern(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 157 || tag >= 159) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_Pattern_Cls[6];
alignas(8) jur_Pattern_VT jur_Pattern_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_Pattern), 8),
            .flags = 0,
            .tag = 157,
            .modifiers = 17,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_Pattern,
            .superclass = (TeaVM_Class*) &jl_Object_Cls,
            .layout = teavm_classLayouts_jur_Pattern_Cls,
            .enumValues = NULL
        },
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode
    }
};
static int16_t teavm_classLayouts_jur_Pattern_Cls[6] = {
INT16_C(5), (int16_t) offsetof(cls_jur_Pattern, fld_lexemes), (int16_t) offsetof(cls_jur_Pattern, fld_source), (int16_t) offsetof(cls_jur_Pattern, fld_backRefs), (int16_t) offsetof(cls_jur_Pattern, fld_start), (int16_t) offsetof(cls_jur_Pattern, fld_namedGroups)
};
void sysinitclass_jur_Pattern() {
}
