#include "SequenceSet.h"
#include "LeafSet.h"
#include "AbstractSet.h"
#include "../../lang/AbstractStringBuilder.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../../../../arrays/primitives/char.h"
#include "SequenceSet@dIntHash.h"
#include "../../lang/String.h"
#include "../../lang/StringIndexOutOfBoundsException.h"
#include "../../../../arrayclass.h"
#include "../../lang/Throwable.h"
#include "../../../org/teavm/runtime/ExceptionHandling.h"
#include "CharSet.h"
#include "RangeSet.h"
#include "SupplRangeSet.h"
#include "SupplCharSet.h"
#include "AbstractCharClass.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

void meth_jur_SequenceSet__init_(void* teavm_this_, void* teavm_local_1) {
    int32_t teavm_local_2;
    void* teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_2 = sfld_jur_AbstractSet_counter;
    sfld_jur_AbstractSet_counter = (teavm_local_2 + INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3815, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3816, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_4;
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3817, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3818, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(3819, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_AbstractSet, fld_index) = teavm_local_3;
    TEAVM_FIELD(teavm_this_, cls_jur_LeafSet, fld_charCount) = INT32_C(1);
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3820, teavm_nullCheck(teavm_local_1));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3821, meth_jl_AbstractStringBuilder_toString(teavm_local_1));
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet, fld_string) = teavm_local_3;
    teavm_local_2 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
    TEAVM_FIELD(teavm_this_, cls_jur_LeafSet, fld_charCount) = teavm_local_2;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3822, meth_otr_Allocator_allocate(&jur_SequenceSet_IntHash_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_WITH_CALL_SITE_ID(3823, meth_jur_SequenceSet_IntHash__init_(teavm_local_1, teavm_local_2));
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet, fld_leftToRight) = teavm_local_1;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3824, meth_otr_Allocator_allocate(&jur_SequenceSet_IntHash_Cls));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_LeafSet, fld_charCount);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_WITH_CALL_SITE_ID(3825, meth_jur_SequenceSet_IntHash__init_(teavm_local_1, teavm_local_2));
    teavm_gc_writeBarrier(teavm_this_);
    TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet, fld_rightToLeft) = teavm_local_1;
    teavm_local_2 = INT32_C(0);
    while (1) {
        teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jur_LeafSet, fld_charCount);
        if ((teavm_local_2 >= (teavm_local_5 - INT32_C(1)))) {
            goto teavm_label_3;
        }
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet, fld_leftToRight);
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet, fld_string);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3826, teavm_nullCheck(teavm_local_3));
        if ((teavm_local_2 < INT32_C(0))) {
            goto teavm_label_1;
        }
        teavm_local_4 = TEAVM_FIELD(teavm_local_3, TeaVM_String, characters);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3827, teavm_nullCheck(teavm_local_4));
        if ((teavm_local_2 >= TEAVM_ARRAY_LENGTH(teavm_local_4))) {
            goto teavm_label_1;
        }
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(3828, teavm_checkBounds(teavm_local_2, teavm_local_4));
        teavm_local_7 = TEAVM_ARRAY_AT(teavm_local_4, char16_t, teavm_local_6);
        teavm_local_2 = ((teavm_local_5 - teavm_local_6) - INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(3829, meth_jur_SequenceSet_IntHash_put(TEAVM_WITH_CALL_SITE_ID(3830, teavm_nullCheck(teavm_local_1)), teavm_local_7, teavm_local_2));
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet, fld_rightToLeft);
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet, fld_string);
        teavm_local_2 = ((TEAVM_FIELD(teavm_this_, cls_jur_LeafSet, fld_charCount) - teavm_local_6) - INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3831, teavm_nullCheck(teavm_local_3));
        if ((teavm_local_2 < INT32_C(0))) {
            goto teavm_label_2;
        }
        teavm_local_4 = TEAVM_FIELD(teavm_local_3, TeaVM_String, characters);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3832, teavm_nullCheck(teavm_local_4));
        if ((teavm_local_2 >= TEAVM_ARRAY_LENGTH(teavm_local_4))) {
            goto teavm_label_2;
        }
        teavm_local_5 = TEAVM_ARRAY_AT(teavm_local_4, char16_t, TEAVM_WITH_CALL_SITE_ID(3833, teavm_checkBounds(teavm_local_2, teavm_local_4)));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(3834, meth_jur_SequenceSet_IntHash_put(TEAVM_WITH_CALL_SITE_ID(3835, teavm_nullCheck(teavm_local_1)), teavm_local_5, teavm_local_2));
        teavm_local_2 = (teavm_local_6 + INT32_C(1));
    }
teavm_label_3:;
    TEAVM_RELEASE_STACK;
    return;
teavm_label_2:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3836, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3837, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3838, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
    TEAVM_WITH_CALL_SITE_ID(3839, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
teavm_label_1:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3840, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3841, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3842, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
    TEAVM_WITH_CALL_SITE_ID(3843, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
int32_t meth_jur_SequenceSet_first(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(2));
    if ((!teavm_instanceof(teavm_local_1, &jur_CharSet_Cls, &supertypeof_jur_CharSet))) {
        if ((!teavm_instanceof(teavm_local_1, &jur_RangeSet_Cls, &supertypeof_jur_RangeSet))) {
            if (teavm_instanceof(teavm_local_1, &jur_SupplRangeSet_Cls, &supertypeof_jur_SupplRangeSet)) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3844, teavm_checkcast(teavm_local_1, &jur_SupplRangeSet_Cls, &supertypeof_jur_SupplRangeSet));
                teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet, fld_string);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                teavm_local_3 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3845, teavm_nullCheck(teavm_local_2)), TeaVM_String, characters);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3846, teavm_nullCheck(teavm_local_3));
                if ((INT32_C(0) < TEAVM_ARRAY_LENGTH(teavm_local_3))) {
                    teavm_local_4 = TEAVM_ARRAY_AT(teavm_local_3, char16_t, TEAVM_WITH_CALL_SITE_ID(3847, teavm_checkUpperBound(INT32_C(0), teavm_local_3)));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3848, teavm_nullCheck(teavm_local_1));
                    if ((!TEAVM_WITH_CALL_SITE_ID(3849, TEAVM_METHOD(teavm_local_1, jur_SupplRangeSet_VT, virt_contains_0)(teavm_local_1, teavm_local_4)))) {
                        teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet, fld_string);
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                        teavm_local_3 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3850, teavm_nullCheck(teavm_local_2)), TeaVM_String, characters);
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3851, teavm_nullCheck(teavm_local_3));
                        teavm_local_5 = TEAVM_ARRAY_LENGTH(teavm_local_3);
                        if ((teavm_local_5 <= INT32_C(1))) {
                            goto teavm_label_3;
                        }
                        if ((INT32_C(0) < teavm_local_5)) {
                            teavm_local_6 = TEAVM_ARRAY_AT(teavm_local_3, char16_t, TEAVM_WITH_CALL_SITE_ID(3852, teavm_checkUpperBound(INT32_C(0), teavm_local_3)));
                            if ((INT32_C(1) < teavm_local_5)) {
                                teavm_local_4 = ((((int32_t) ((uint32_t) (teavm_local_6 & INT32_C(1023)) << 10)) | (TEAVM_ARRAY_AT(teavm_local_3, char16_t, TEAVM_WITH_CALL_SITE_ID(3853, teavm_checkUpperBound(INT32_C(1), teavm_local_3))) & INT32_C(1023))) + INT32_C(65536));
                                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                                if ((!TEAVM_WITH_CALL_SITE_ID(3854, TEAVM_METHOD(teavm_local_1, jur_SupplRangeSet_VT, virt_contains_0)(teavm_local_1, teavm_local_4)))) {
                                    goto teavm_label_3;
                                } else {
                                    goto teavm_label_4;
                                }
                            }
                            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3855, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3856, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                            teavm_gc_writeBarrier(teavm_local_1);
                            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
                            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3857, meth_otr_ExceptionHandling_fillStackTrace());
                            teavm_gc_writeBarrier(teavm_local_1);
                            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
                            TEAVM_WITH_CALL_SITE_ID(3858, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                            TEAVM_UNREACHABLE
                        }
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3859, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3860, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                        teavm_gc_writeBarrier(teavm_local_1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3861, meth_otr_ExceptionHandling_fillStackTrace());
                        teavm_gc_writeBarrier(teavm_local_1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
                        TEAVM_WITH_CALL_SITE_ID(3862, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                        TEAVM_UNREACHABLE
                    }
                teavm_label_4:;
                    teavm_local_4 = INT32_C(1);
                    goto teavm_label_2;
                teavm_label_3:;
                    teavm_local_4 = INT32_C(0);
                teavm_label_2:;
                    goto teavm_label_1;
                }
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3863, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3864, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3865, meth_otr_ExceptionHandling_fillStackTrace());
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
                TEAVM_WITH_CALL_SITE_ID(3866, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                TEAVM_UNREACHABLE
            }
            if (teavm_instanceof(teavm_local_1, &jur_SupplCharSet_Cls, &supertypeof_jur_SupplCharSet)) {
                teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet, fld_string);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_3 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3867, teavm_nullCheck(teavm_local_2)), TeaVM_String, characters);
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3868, teavm_nullCheck(teavm_local_3));
                teavm_local_7 = TEAVM_ARRAY_LENGTH(teavm_local_3);
                if ((teavm_local_7 > INT32_C(1))) {
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3869, teavm_checkcast(teavm_local_1, &jur_SupplCharSet_Cls, &supertypeof_jur_SupplCharSet));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    teavm_local_6 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3870, teavm_nullCheck(teavm_local_1)), cls_jur_SupplCharSet, fld_ch);
                    if ((INT32_C(0) < teavm_local_7)) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        teavm_local_5 = TEAVM_ARRAY_AT(teavm_local_3, char16_t, TEAVM_WITH_CALL_SITE_ID(3871, teavm_checkUpperBound(INT32_C(0), teavm_local_3)));
                        if ((INT32_C(1) < teavm_local_7)) {
                            if ((teavm_local_6 != ((((int32_t) ((uint32_t) (teavm_local_5 & INT32_C(1023)) << 10)) | (TEAVM_ARRAY_AT(teavm_local_3, char16_t, TEAVM_WITH_CALL_SITE_ID(3872, teavm_checkUpperBound(INT32_C(1), teavm_local_3))) & INT32_C(1023))) + INT32_C(65536)))) {
                                goto teavm_label_6;
                            } else {
                                teavm_local_4 = INT32_C(1);
                                goto teavm_label_5;
                            }
                        }
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3873, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3874, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                        teavm_gc_writeBarrier(teavm_local_1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3875, meth_otr_ExceptionHandling_fillStackTrace());
                        teavm_gc_writeBarrier(teavm_local_1);
                        TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
                        TEAVM_WITH_CALL_SITE_ID(3876, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                        TEAVM_UNREACHABLE
                    }
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3877, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3878, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3879, meth_otr_ExceptionHandling_fillStackTrace());
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
                    TEAVM_WITH_CALL_SITE_ID(3880, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                    TEAVM_UNREACHABLE
                }
            teavm_label_6:;
                teavm_local_4 = INT32_C(0);
            teavm_label_5:;
            } else {
                teavm_local_4 = INT32_C(1);
            }
        } else {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3881, teavm_checkcast(teavm_local_1, &jur_RangeSet_Cls, &supertypeof_jur_RangeSet));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_1 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3882, teavm_nullCheck(teavm_local_1)), cls_jur_RangeSet, fld_chars);
            teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet, fld_string);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
            teavm_local_3 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3883, teavm_nullCheck(teavm_local_2)), TeaVM_String, characters);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3884, teavm_nullCheck(teavm_local_3));
            if ((INT32_C(0) >= TEAVM_ARRAY_LENGTH(teavm_local_3))) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3885, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3886, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3887, meth_otr_ExceptionHandling_fillStackTrace());
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
                TEAVM_WITH_CALL_SITE_ID(3888, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                TEAVM_UNREACHABLE
            }
            teavm_local_4 = TEAVM_ARRAY_AT(teavm_local_3, char16_t, TEAVM_WITH_CALL_SITE_ID(3889, teavm_checkUpperBound(INT32_C(0), teavm_local_3)));
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3890, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(3891, teavm_nullCheck(teavm_local_1))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractCharClass_VT, virt_contains_0)(teavm_tmp_ptr_0, teavm_local_4)));
        }
    } else {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3892, teavm_checkcast(teavm_local_1, &jur_CharSet_Cls, &supertypeof_jur_CharSet));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_4 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3893, teavm_nullCheck(teavm_local_1)), cls_jur_CharSet, fld_ch);
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_SequenceSet, fld_string);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_3 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3894, teavm_nullCheck(teavm_local_1)), TeaVM_String, characters);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3895, teavm_nullCheck(teavm_local_3));
        if ((INT32_C(0) >= TEAVM_ARRAY_LENGTH(teavm_local_3))) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3896, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3897, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3898, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
            TEAVM_WITH_CALL_SITE_ID(3899, meth_otr_ExceptionHandling_throwException(teavm_local_1));
            TEAVM_UNREACHABLE
        }
        teavm_local_4 = ((teavm_local_4 == TEAVM_ARRAY_AT(teavm_local_3, char16_t, TEAVM_WITH_CALL_SITE_ID(3900, teavm_checkUpperBound(INT32_C(0), teavm_local_3)))) ? INT32_C(1) : INT32_C(0));
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_4;
}
int32_t supertypeof_jur_SequenceSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 223 || tag >= 225) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_SequenceSet_Cls[4];
alignas(8) jur_SequenceSet_VT jur_SequenceSet_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_SequenceSet), 8),
        .flags = 0,
        .tag = 223,
        .modifiers = 0,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jur_SequenceSet,
        .superclass = (TeaVM_Class*) &jur_LeafSet_Cls,
        .layout = teavm_classLayouts_jur_SequenceSet_Cls,
        .enumValues = NULL
    },
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode,
    .virt_processSecondPass = &meth_jur_AbstractSet_processSecondPass,
    .virt_getNext = &meth_jur_AbstractSet_getNext,
    .virt_setNext = &meth_jur_AbstractSet_setNext,
    .virt_getType = &meth_jur_AbstractSet_getType,
    .virt_first = &meth_jur_SequenceSet_first,
    .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
};
static int16_t teavm_classLayouts_jur_SequenceSet_Cls[4] = {
INT16_C(3), (int16_t) offsetof(cls_jur_SequenceSet, fld_string), (int16_t) offsetof(cls_jur_SequenceSet, fld_leftToRight), (int16_t) offsetof(cls_jur_SequenceSet, fld_rightToLeft)
};
void sysinitclass_jur_SequenceSet() {
}
