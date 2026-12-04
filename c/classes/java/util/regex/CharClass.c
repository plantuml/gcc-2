#include "CharClass.h"
#include "AbstractCharClass.h"
#include "../BitSet.h"
#include "Pattern.h"
#include "../../lang/Character.h"
#include "../../../../resources/org/teavm/platform/metadata/StringResource.h"
#include "../../../org/teavm/classlib/impl/unicode/UnicodeHelper.h"
#include "CharClass@d1.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../../../../arrays/primitives/int.h"
#include "CharClass@d2.h"
#include "CharClass@d3.h"
#include "CharClass@d4.h"
#include "CharClass@d5.h"
#include "../../lang/IllegalArgumentException.h"
#include "../../../../arrayclass.h"
#include "../../lang/Throwable.h"
#include "../../../org/teavm/runtime/ExceptionHandling.h"
#include "CharClass@d6.h"
#include "CharClass@d7.h"
#include "CharClass@d8.h"
#include "CharClass@d9.h"
#include "CharClass@d10.h"
#include "CharClass@d11.h"
#include "CharClass@d12.h"
#include "CharClass@d13.h"
#include "CharClass@d14.h"
#include "CharClass@d15.h"
#include "CharClass@d16.h"
#include "CharClass@d17.h"
#include "CharClass@dBitSetCharClass.h"
#include "../../lang/StringBuilder.h"
#include "../../../../arrays/primitives/char.h"
#include "../../lang/AbstractStringBuilder.h"
#include "../../lang/String.h"
#include "../../lang/System.h"
#include "../../lang/IndexOutOfBoundsException.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

void* meth_jur_CharClass_add(void* teavm_this_, int32_t teavm_local_1) {
    void* teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if (TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_ci)) {
        if ((!((teavm_local_1 >= INT32_C(97)) && (teavm_local_1 <= INT32_C(122))))) {
            if ((teavm_local_1 < INT32_C(65))) {
                goto teavm_label_2;
            }
            if ((teavm_local_1 > INT32_C(90))) {
                goto teavm_label_2;
            }
        }
        if ((!TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_inverted))) {
            teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
            teavm_local_3 = TEAVM_TO_CHAR(teavm_local_1);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
            TEAVM_WITH_CALL_SITE_ID(2907, meth_ju_BitSet_set(TEAVM_WITH_CALL_SITE_ID(2908, teavm_nullCheck(teavm_local_2)), TEAVM_WITH_CALL_SITE_ID(2909, meth_jur_Pattern_getSupplement(teavm_local_3))));
            goto teavm_label_1;
        }
        teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
        teavm_local_3 = TEAVM_TO_CHAR(teavm_local_1);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        TEAVM_WITH_CALL_SITE_ID(2910, meth_ju_BitSet_clear(TEAVM_WITH_CALL_SITE_ID(2911, teavm_nullCheck(teavm_local_2)), TEAVM_WITH_CALL_SITE_ID(2912, meth_jur_Pattern_getSupplement(teavm_local_3))));
        goto teavm_label_1;
    teavm_label_2:;
        if ((TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_uci) && (teavm_local_1 > INT32_C(128)))) {
            TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_hasUCI) = INT32_C(1);
            if ((sfld_jl_Character_upperCaseMapping == NULL)) {
                if ((sfld_jl_Character___metadata__1 == NULL)) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    sfld_jl_Character___metadata__1 = TEAVM_WITH_CALL_SITE_ID(2913, meth_jl_Character_acquireUpperCaseMapping__create());
                }
                teavm_local_2 = sfld_jl_Character___metadata__1;
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2914, teavm_dereferenceNullable(TEAVM_FIELD(teavm_local_2, cls_otpm_StringResource, value)));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2915, meth_otciu_UnicodeHelper_decodeCaseMapping(teavm_local_2));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                sfld_jl_Character_upperCaseMapping = TEAVM_WITH_CALL_SITE_ID(2916, meth_otciu_UnicodeHelper_createCharMapping(teavm_local_4));
            }
            teavm_local_2 = sfld_jl_Character_upperCaseMapping;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2917, meth_jl_Character_mapChar(teavm_local_2, teavm_local_1));
            if ((sfld_jl_Character_lowerCaseMapping == NULL)) {
                if ((sfld_jl_Character___metadata__0 == NULL)) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    sfld_jl_Character___metadata__0 = TEAVM_WITH_CALL_SITE_ID(2918, meth_jl_Character_acquireLowerCaseMapping__create());
                }
                teavm_local_2 = sfld_jl_Character___metadata__0;
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2919, teavm_dereferenceNullable(TEAVM_FIELD(teavm_local_2, cls_otpm_StringResource, value)));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2920, meth_otciu_UnicodeHelper_decodeCaseMapping(teavm_local_2));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                sfld_jl_Character_lowerCaseMapping = TEAVM_WITH_CALL_SITE_ID(2921, meth_otciu_UnicodeHelper_createCharMapping(teavm_local_4));
            }
            teavm_local_2 = sfld_jl_Character_lowerCaseMapping;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2922, meth_jl_Character_mapChar(teavm_local_2, teavm_local_1));
        }
    }
teavm_label_1:;
    teavm_local_3 = (((teavm_local_1 <= INT32_C(56319)) && (teavm_local_1 >= INT32_C(55296))) ? INT32_C(1) : INT32_C(0));
    if ((!((!teavm_local_3) && (!(((teavm_local_1 <= INT32_C(57343)) && (teavm_local_1 >= INT32_C(56320))) ? INT32_C(1) : INT32_C(0)))))) {
        if ((!TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_invertedSurrogates))) {
            teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            teavm_local_3 = (teavm_local_1 - INT32_C(55296));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
            TEAVM_WITH_CALL_SITE_ID(2923, meth_ju_BitSet_set(TEAVM_WITH_CALL_SITE_ID(2924, teavm_nullCheck(teavm_local_2)), teavm_local_3));
        } else {
            teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            teavm_local_3 = (teavm_local_1 - INT32_C(55296));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
            TEAVM_WITH_CALL_SITE_ID(2925, meth_ju_BitSet_clear(TEAVM_WITH_CALL_SITE_ID(2926, teavm_nullCheck(teavm_local_2)), teavm_local_3));
        }
    }
    if ((!TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_inverted))) {
        teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        TEAVM_WITH_CALL_SITE_ID(2927, meth_ju_BitSet_set(TEAVM_WITH_CALL_SITE_ID(2928, teavm_nullCheck(teavm_local_2)), teavm_local_1));
    } else {
        teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        TEAVM_WITH_CALL_SITE_ID(2929, meth_ju_BitSet_clear(TEAVM_WITH_CALL_SITE_ID(2930, teavm_nullCheck(teavm_local_2)), teavm_local_1));
    }
    if (((!TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints)) && (((teavm_local_1 >= INT32_C(65536)) && (teavm_local_1 <= INT32_C(1114111))) ? INT32_C(1) : INT32_C(0)))) {
        TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints) = INT32_C(1);
    }
    TEAVM_RELEASE_STACK;
    return teavm_this_;
}
void* meth_jur_CharClass_add_1(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    void* teavm_local_3;
    int32_t teavm_local_4;
    TeaVM_Array* teavm_local_5;
    TEAVM_ALLOC_STACK(INT32_C(3));
    if ((!TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2931, teavm_nullCheck(teavm_local_1));
        if (TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints)) {
            TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints) = INT32_C(1);
        }
    }
    if ((!TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_invertedSurrogates))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_1);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2932, teavm_nullCheck(teavm_local_1));
        if (TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_altSurrogates)) {
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2933, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getLowHighSurrogates)(teavm_local_2));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
            TEAVM_WITH_CALL_SITE_ID(2934, meth_ju_BitSet_xor(TEAVM_WITH_CALL_SITE_ID(2935, teavm_nullCheck(teavm_local_1)), teavm_local_3));
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2936, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getLowHighSurrogates)(teavm_local_2));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
            TEAVM_WITH_CALL_SITE_ID(2937, meth_ju_BitSet_and(TEAVM_WITH_CALL_SITE_ID(2938, teavm_nullCheck(teavm_local_1)), teavm_local_3));
            TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_altSurrogates) = ((!TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_altSurrogates)) ? INT32_C(1) : INT32_C(0));
            TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_invertedSurrogates) = INT32_C(1);
        } else {
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2939, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getLowHighSurrogates)(teavm_local_2));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
            TEAVM_WITH_CALL_SITE_ID(2940, meth_ju_BitSet_or(TEAVM_WITH_CALL_SITE_ID(2941, teavm_nullCheck(teavm_local_1)), teavm_local_3));
        }
    } else {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_1);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2942, teavm_nullCheck(teavm_local_1));
        if (TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_altSurrogates)) {
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2943, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getLowHighSurrogates)(teavm_local_2));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
            TEAVM_WITH_CALL_SITE_ID(2944, meth_ju_BitSet_and(TEAVM_WITH_CALL_SITE_ID(2945, teavm_nullCheck(teavm_local_1)), teavm_local_3));
        } else {
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2946, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getLowHighSurrogates)(teavm_local_2));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
            TEAVM_WITH_CALL_SITE_ID(2947, meth_ju_BitSet_andNot(TEAVM_WITH_CALL_SITE_ID(2948, teavm_nullCheck(teavm_local_1)), teavm_local_3));
        }
    }
    if ((!TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_hideBits))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
        if ((TEAVM_WITH_CALL_SITE_ID(2949, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_2)) != NULL)) {
            if ((!TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_inverted))) {
                if (TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_alt)) {
                    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2950, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_2));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                    TEAVM_WITH_CALL_SITE_ID(2951, meth_ju_BitSet_xor(TEAVM_WITH_CALL_SITE_ID(2952, teavm_nullCheck(teavm_local_1)), teavm_local_3));
                    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2953, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_2));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                    TEAVM_WITH_CALL_SITE_ID(2954, meth_ju_BitSet_and(TEAVM_WITH_CALL_SITE_ID(2955, teavm_nullCheck(teavm_local_1)), teavm_local_3));
                    TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt) = ((!TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt)) ? INT32_C(1) : INT32_C(0));
                    TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_inverted) = INT32_C(1);
                    goto teavm_label_1;
                }
                teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2956, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_2));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_WITH_CALL_SITE_ID(2957, meth_ju_BitSet_or(TEAVM_WITH_CALL_SITE_ID(2958, teavm_nullCheck(teavm_local_1)), teavm_local_3));
                goto teavm_label_1;
            }
            if (TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_alt)) {
                teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2959, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_2));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_WITH_CALL_SITE_ID(2960, meth_ju_BitSet_and(TEAVM_WITH_CALL_SITE_ID(2961, teavm_nullCheck(teavm_local_1)), teavm_local_3));
                goto teavm_label_1;
            }
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2962, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_getBits)(teavm_local_2));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            TEAVM_WITH_CALL_SITE_ID(2963, meth_ju_BitSet_andNot(TEAVM_WITH_CALL_SITE_ID(2964, teavm_nullCheck(teavm_local_1)), teavm_local_3));
            goto teavm_label_1;
        }
    }
    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt);
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet);
    if ((teavm_local_3 == NULL)) {
        if ((teavm_local_4 && (!TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_inverted)))) {
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
            if (((!TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2965, teavm_nullCheck(teavm_local_1)), cls_ju_BitSet, fld_length)) ? INT32_C(1) : INT32_C(0))) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2966, meth_otr_Allocator_allocate(&jur_CharClass_1_Cls));
                TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_1, fld_this_0) = teavm_this_;
                TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_1, fld_val_cc) = teavm_local_2;
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2967, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2968, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_FIELD(teavm_local_3, cls_ju_BitSet, fld_data) = teavm_local_5;
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_3;
                teavm_gc_writeBarrier(teavm_this_);
                TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
                goto teavm_label_2;
            }
        }
        if (teavm_local_4) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2969, meth_otr_Allocator_allocate(&jur_CharClass_2_Cls));
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_2, fld_this_0) = teavm_this_;
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_2, fld_val_curAlt) = teavm_local_4;
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_2, fld_val_cc) = teavm_local_2;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2970, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2971, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_ju_BitSet, fld_data) = teavm_local_5;
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_3;
            teavm_gc_writeBarrier(teavm_this_);
            TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
        } else {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2972, meth_otr_Allocator_allocate(&jur_CharClass_3_Cls));
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_3, fld_this_0) = teavm_this_;
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_3, fld_val_curAlt) = teavm_local_4;
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_3, fld_val_cc) = teavm_local_2;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2973, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2974, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
            teavm_gc_writeBarrier(teavm_local_3);
            TEAVM_FIELD(teavm_local_3, cls_ju_BitSet, fld_data) = teavm_local_5;
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_3;
            teavm_gc_writeBarrier(teavm_this_);
            TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
        }
    teavm_label_2:;
        TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_hideBits) = INT32_C(1);
    } else if (teavm_local_4) {
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2975, meth_otr_Allocator_allocate(&jur_CharClass_4_Cls));
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_4, fld_this_0) = teavm_this_;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_4, fld_val_curAlt) = teavm_local_4;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_4, fld_val_nb) = teavm_local_3;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_4, fld_val_cc) = teavm_local_2;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2976, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2977, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_ju_BitSet, fld_data) = teavm_local_5;
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_3;
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
    } else {
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2978, meth_otr_Allocator_allocate(&jur_CharClass_5_Cls));
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_5, fld_this_0) = teavm_this_;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_5, fld_val_curAlt) = teavm_local_4;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_5, fld_val_nb) = teavm_local_3;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_5, fld_val_cc) = teavm_local_2;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2979, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(2980, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_ju_BitSet, fld_data) = teavm_local_5;
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_3;
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_this_;
}
void* meth_jur_CharClass_add_0(void* teavm_this_, int32_t teavm_local_1, int32_t teavm_local_2) {
    void* teavm_local_3;
    TeaVM_Array* teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((teavm_local_1 <= teavm_local_2)) {
        if ((!TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_ci))) {
            if ((teavm_local_2 < INT32_C(55296))) {
                goto teavm_label_2;
            }
            if ((teavm_local_1 > INT32_C(57343))) {
                goto teavm_label_2;
            }
        }
        teavm_local_2 = (teavm_local_2 + INT32_C(1));
        while (1) {
            if ((teavm_local_1 >= teavm_local_2)) {
                goto teavm_label_1;
            }
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_WITH_CALL_SITE_ID(2981, meth_jur_CharClass_add(teavm_this_, teavm_local_1));
            teavm_local_1 = (teavm_local_1 + INT32_C(1));
        }
    teavm_label_2:;
        if ((!TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_inverted))) {
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
            teavm_local_2 = (teavm_local_2 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
            TEAVM_WITH_CALL_SITE_ID(2982, meth_ju_BitSet_set_0(TEAVM_WITH_CALL_SITE_ID(2983, teavm_nullCheck(teavm_local_3)), teavm_local_1, teavm_local_2));
        } else {
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
            teavm_local_2 = (teavm_local_2 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
            TEAVM_WITH_CALL_SITE_ID(2984, meth_ju_BitSet_clear_0(TEAVM_WITH_CALL_SITE_ID(2985, teavm_nullCheck(teavm_local_3)), teavm_local_1, teavm_local_2));
        }
    teavm_label_1:;
        TEAVM_RELEASE_STACK;
        return teavm_this_;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(2986, meth_otr_Allocator_allocate(&jl_IllegalArgumentException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2987, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2988, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
    TEAVM_WITH_CALL_SITE_ID(2989, meth_otr_ExceptionHandling_throwException(teavm_local_3));
    TEAVM_UNREACHABLE
}
void meth_jur_CharClass_union(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    int32_t teavm_local_3;
    void* teavm_local_4;
    void* teavm_local_5;
    int32_t teavm_local_6;
    TeaVM_Array* teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(3));
    if ((!TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(2990, teavm_nullCheck(teavm_local_1));
        if (TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints)) {
            TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints) = INT32_C(1);
        }
    }
    teavm_local_2 = teavm_local_1;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    if (TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2991, teavm_nullCheck(teavm_local_2)), cls_jur_CharClass, fld_hasUCI)) {
        TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_hasUCI) = INT32_C(1);
    }
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_altSurrogates);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(2992, teavm_nullCheck(teavm_local_1));
    if ((teavm_local_3 ^ TEAVM_FIELD(teavm_local_4, cls_jur_AbstractCharClass, fld_altSurrogates))) {
        if ((!teavm_local_3)) {
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            teavm_local_2 = teavm_local_4;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(2993, teavm_nullCheck(teavm_local_2));
            teavm_local_5 = TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_5);
            TEAVM_WITH_CALL_SITE_ID(2994, meth_ju_BitSet_xor(TEAVM_WITH_CALL_SITE_ID(2995, teavm_nullCheck(teavm_local_1)), teavm_local_5));
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            teavm_local_2 = TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
            TEAVM_WITH_CALL_SITE_ID(2996, meth_ju_BitSet_and(TEAVM_WITH_CALL_SITE_ID(2997, teavm_nullCheck(teavm_local_1)), teavm_local_2));
            TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_altSurrogates) = INT32_C(1);
        } else {
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            teavm_local_2 = teavm_local_4;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_2 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(2998, teavm_nullCheck(teavm_local_2)), cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
            TEAVM_WITH_CALL_SITE_ID(2999, meth_ju_BitSet_andNot(TEAVM_WITH_CALL_SITE_ID(3000, teavm_nullCheck(teavm_local_1)), teavm_local_2));
        }
    } else if (teavm_local_3) {
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
        teavm_local_2 = teavm_local_4;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_2 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3001, teavm_nullCheck(teavm_local_2)), cls_jur_AbstractCharClass, fld_lowHighSurrogates);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
        TEAVM_WITH_CALL_SITE_ID(3002, meth_ju_BitSet_and(TEAVM_WITH_CALL_SITE_ID(3003, teavm_nullCheck(teavm_local_1)), teavm_local_2));
    } else {
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
        teavm_local_2 = teavm_local_4;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_2 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3004, teavm_nullCheck(teavm_local_2)), cls_jur_AbstractCharClass, fld_lowHighSurrogates);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
        TEAVM_WITH_CALL_SITE_ID(3005, meth_ju_BitSet_or(TEAVM_WITH_CALL_SITE_ID(3006, teavm_nullCheck(teavm_local_1)), teavm_local_2));
    }
    if ((!TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_hideBits))) {
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(3007, teavm_nullCheck(teavm_local_4));
        teavm_local_6 = TEAVM_FIELD(teavm_local_5, cls_jur_CharClass, fld_hideBits);
        if (((teavm_local_6 ? NULL : TEAVM_FIELD(teavm_local_5, cls_jur_CharClass, fld_bits)) != NULL)) {
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt);
            if ((teavm_local_3 ^ TEAVM_FIELD(teavm_local_4, cls_jur_AbstractCharClass, fld_alt))) {
                if ((!teavm_local_3)) {
                    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
                    teavm_local_2 = (teavm_local_6 ? NULL : TEAVM_FIELD(teavm_local_5, cls_jur_CharClass, fld_bits));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
                    TEAVM_WITH_CALL_SITE_ID(3008, meth_ju_BitSet_xor(TEAVM_WITH_CALL_SITE_ID(3009, teavm_nullCheck(teavm_local_1)), teavm_local_2));
                    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
                    teavm_local_2 = (TEAVM_FIELD(teavm_local_5, cls_jur_CharClass, fld_hideBits) ? NULL : TEAVM_FIELD(teavm_local_5, cls_jur_CharClass, fld_bits));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                    TEAVM_WITH_CALL_SITE_ID(3010, meth_ju_BitSet_and(TEAVM_WITH_CALL_SITE_ID(3011, teavm_nullCheck(teavm_local_1)), teavm_local_2));
                    TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt) = INT32_C(1);
                    goto teavm_label_1;
                }
                teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
                teavm_local_2 = (teavm_local_6 ? NULL : TEAVM_FIELD(teavm_local_5, cls_jur_CharClass, fld_bits));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(3012, meth_ju_BitSet_andNot(TEAVM_WITH_CALL_SITE_ID(3013, teavm_nullCheck(teavm_local_1)), teavm_local_2));
                goto teavm_label_1;
            }
            if (teavm_local_3) {
                teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
                teavm_local_2 = (teavm_local_6 ? NULL : TEAVM_FIELD(teavm_local_5, cls_jur_CharClass, fld_bits));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(3014, meth_ju_BitSet_and(TEAVM_WITH_CALL_SITE_ID(3015, teavm_nullCheck(teavm_local_1)), teavm_local_2));
                goto teavm_label_1;
            }
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
            teavm_local_2 = (teavm_local_6 ? NULL : TEAVM_FIELD(teavm_local_5, cls_jur_CharClass, fld_bits));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            TEAVM_WITH_CALL_SITE_ID(3016, meth_ju_BitSet_or(TEAVM_WITH_CALL_SITE_ID(3017, teavm_nullCheck(teavm_local_1)), teavm_local_2));
            goto teavm_label_1;
        }
    }
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt);
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet);
    if ((teavm_local_2 == NULL)) {
        if ((!TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_inverted))) {
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            if (((!TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3018, teavm_nullCheck(teavm_local_1)), cls_ju_BitSet, fld_length)) ? INT32_C(1) : INT32_C(0))) {
                if (teavm_local_3) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3019, meth_otr_Allocator_allocate(&jur_CharClass_6_Cls));
                    TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_6, fld_this_0) = teavm_this_;
                    TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_6, fld_val_clazz) = teavm_local_4;
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3020, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(3021, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
                    teavm_gc_writeBarrier(teavm_local_2);
                    TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data) = teavm_local_7;
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_2;
                    teavm_gc_writeBarrier(teavm_this_);
                    TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
                    goto teavm_label_2;
                }
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3022, meth_otr_Allocator_allocate(&jur_CharClass_7_Cls));
                TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_7, fld_this_0) = teavm_this_;
                TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_7, fld_val_clazz) = teavm_local_4;
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3023, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(3024, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
                teavm_gc_writeBarrier(teavm_local_2);
                TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data) = teavm_local_7;
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_2;
                teavm_gc_writeBarrier(teavm_this_);
                TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
                goto teavm_label_2;
            }
        }
        if (teavm_local_3) {
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3025, meth_otr_Allocator_allocate(&jur_CharClass_8_Cls));
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_8, fld_this_0) = teavm_this_;
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_8, fld_val_clazz) = teavm_local_4;
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_8, fld_val_curAlt) = teavm_local_3;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3026, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(3027, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
            teavm_gc_writeBarrier(teavm_local_2);
            TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data) = teavm_local_7;
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_2;
            teavm_gc_writeBarrier(teavm_this_);
            TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
        } else {
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3028, meth_otr_Allocator_allocate(&jur_CharClass_9_Cls));
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_9, fld_this_0) = teavm_this_;
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_9, fld_val_clazz) = teavm_local_4;
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_9, fld_val_curAlt) = teavm_local_3;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3029, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(3030, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
            teavm_gc_writeBarrier(teavm_local_2);
            TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data) = teavm_local_7;
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_2;
            teavm_gc_writeBarrier(teavm_this_);
            TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
        }
    teavm_label_2:;
        TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_hideBits) = INT32_C(1);
    } else if (teavm_local_3) {
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3031, meth_otr_Allocator_allocate(&jur_CharClass_10_Cls));
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_10, fld_this_0) = teavm_this_;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_10, fld_val_curAlt) = teavm_local_3;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_10, fld_val_nb) = teavm_local_2;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_10, fld_val_clazz) = teavm_local_4;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3032, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(3033, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data) = teavm_local_7;
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_2;
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
    } else {
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3034, meth_otr_Allocator_allocate(&jur_CharClass_11_Cls));
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_11, fld_this_0) = teavm_this_;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_11, fld_val_curAlt) = teavm_local_3;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_11, fld_val_nb) = teavm_local_2;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_11, fld_val_clazz) = teavm_local_4;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3035, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(3036, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data) = teavm_local_7;
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_2;
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
}
void meth_jur_CharClass_intersection(void* teavm_this_, void* teavm_local_1) {
    void* teavm_local_2;
    int32_t teavm_local_3;
    void* teavm_local_4;
    void* teavm_local_5;
    int32_t teavm_local_6;
    TeaVM_Array* teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(3));
    if ((!TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3037, teavm_nullCheck(teavm_local_1));
        if (TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints)) {
            TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints) = INT32_C(1);
        }
    }
    teavm_local_2 = teavm_local_1;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    if (TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3038, teavm_nullCheck(teavm_local_2)), cls_jur_CharClass, fld_hasUCI)) {
        TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_hasUCI) = INT32_C(1);
    }
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_altSurrogates);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3039, teavm_nullCheck(teavm_local_1));
    if ((teavm_local_3 ^ TEAVM_FIELD(teavm_local_4, cls_jur_AbstractCharClass, fld_altSurrogates))) {
        if (teavm_local_3) {
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            teavm_local_2 = teavm_local_4;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3040, teavm_nullCheck(teavm_local_2));
            teavm_local_5 = TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_5);
            TEAVM_WITH_CALL_SITE_ID(3041, meth_ju_BitSet_xor(TEAVM_WITH_CALL_SITE_ID(3042, teavm_nullCheck(teavm_local_1)), teavm_local_5));
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            teavm_local_2 = TEAVM_FIELD(teavm_local_2, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
            TEAVM_WITH_CALL_SITE_ID(3043, meth_ju_BitSet_and(TEAVM_WITH_CALL_SITE_ID(3044, teavm_nullCheck(teavm_local_1)), teavm_local_2));
            TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_altSurrogates) = INT32_C(0);
        } else {
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            teavm_local_2 = teavm_local_4;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_2 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3045, teavm_nullCheck(teavm_local_2)), cls_jur_AbstractCharClass, fld_lowHighSurrogates);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
            TEAVM_WITH_CALL_SITE_ID(3046, meth_ju_BitSet_andNot(TEAVM_WITH_CALL_SITE_ID(3047, teavm_nullCheck(teavm_local_1)), teavm_local_2));
        }
    } else if (teavm_local_3) {
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
        teavm_local_2 = teavm_local_4;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_2 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3048, teavm_nullCheck(teavm_local_2)), cls_jur_AbstractCharClass, fld_lowHighSurrogates);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
        TEAVM_WITH_CALL_SITE_ID(3049, meth_ju_BitSet_or(TEAVM_WITH_CALL_SITE_ID(3050, teavm_nullCheck(teavm_local_1)), teavm_local_2));
    } else {
        teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
        teavm_local_2 = teavm_local_4;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_2 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3051, teavm_nullCheck(teavm_local_2)), cls_jur_AbstractCharClass, fld_lowHighSurrogates);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
        TEAVM_WITH_CALL_SITE_ID(3052, meth_ju_BitSet_and(TEAVM_WITH_CALL_SITE_ID(3053, teavm_nullCheck(teavm_local_1)), teavm_local_2));
    }
    if ((!TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_hideBits))) {
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(3054, teavm_nullCheck(teavm_local_4));
        teavm_local_6 = TEAVM_FIELD(teavm_local_5, cls_jur_CharClass, fld_hideBits);
        if (((teavm_local_6 ? NULL : TEAVM_FIELD(teavm_local_5, cls_jur_CharClass, fld_bits)) != NULL)) {
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt);
            if ((teavm_local_3 ^ TEAVM_FIELD(teavm_local_4, cls_jur_AbstractCharClass, fld_alt))) {
                if (teavm_local_3) {
                    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
                    teavm_local_2 = (teavm_local_6 ? NULL : TEAVM_FIELD(teavm_local_5, cls_jur_CharClass, fld_bits));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
                    TEAVM_WITH_CALL_SITE_ID(3055, meth_ju_BitSet_xor(TEAVM_WITH_CALL_SITE_ID(3056, teavm_nullCheck(teavm_local_1)), teavm_local_2));
                    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
                    teavm_local_2 = (TEAVM_FIELD(teavm_local_5, cls_jur_CharClass, fld_hideBits) ? NULL : TEAVM_FIELD(teavm_local_5, cls_jur_CharClass, fld_bits));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                    TEAVM_WITH_CALL_SITE_ID(3057, meth_ju_BitSet_and(TEAVM_WITH_CALL_SITE_ID(3058, teavm_nullCheck(teavm_local_1)), teavm_local_2));
                    TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt) = INT32_C(0);
                    goto teavm_label_1;
                }
                teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
                teavm_local_2 = (teavm_local_6 ? NULL : TEAVM_FIELD(teavm_local_5, cls_jur_CharClass, fld_bits));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(3059, meth_ju_BitSet_andNot(TEAVM_WITH_CALL_SITE_ID(3060, teavm_nullCheck(teavm_local_1)), teavm_local_2));
                goto teavm_label_1;
            }
            if (teavm_local_3) {
                teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
                teavm_local_2 = (teavm_local_6 ? NULL : TEAVM_FIELD(teavm_local_5, cls_jur_CharClass, fld_bits));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                TEAVM_WITH_CALL_SITE_ID(3061, meth_ju_BitSet_or(TEAVM_WITH_CALL_SITE_ID(3062, teavm_nullCheck(teavm_local_1)), teavm_local_2));
                goto teavm_label_1;
            }
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
            teavm_local_2 = (teavm_local_6 ? NULL : TEAVM_FIELD(teavm_local_5, cls_jur_CharClass, fld_bits));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            TEAVM_WITH_CALL_SITE_ID(3063, meth_ju_BitSet_and(TEAVM_WITH_CALL_SITE_ID(3064, teavm_nullCheck(teavm_local_1)), teavm_local_2));
            goto teavm_label_1;
        }
    }
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt);
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet);
    if ((teavm_local_2 == NULL)) {
        if ((!TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_inverted))) {
            teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            if (((!TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3065, teavm_nullCheck(teavm_local_1)), cls_ju_BitSet, fld_length)) ? INT32_C(1) : INT32_C(0))) {
                if (teavm_local_3) {
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3066, meth_otr_Allocator_allocate(&jur_CharClass_12_Cls));
                    TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_12, fld_this_0) = teavm_this_;
                    TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_12, fld_val_clazz) = teavm_local_4;
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3067, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(3068, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
                    teavm_gc_writeBarrier(teavm_local_2);
                    TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data) = teavm_local_7;
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_2;
                    teavm_gc_writeBarrier(teavm_this_);
                    TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
                    goto teavm_label_2;
                }
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3069, meth_otr_Allocator_allocate(&jur_CharClass_13_Cls));
                TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_13, fld_this_0) = teavm_this_;
                TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_13, fld_val_clazz) = teavm_local_4;
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3070, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(3071, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
                teavm_gc_writeBarrier(teavm_local_2);
                TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data) = teavm_local_7;
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_2;
                teavm_gc_writeBarrier(teavm_this_);
                TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
                goto teavm_label_2;
            }
        }
        if (teavm_local_3) {
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3072, meth_otr_Allocator_allocate(&jur_CharClass_14_Cls));
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_14, fld_this_0) = teavm_this_;
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_14, fld_val_clazz) = teavm_local_4;
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_14, fld_val_curAlt) = teavm_local_3;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3073, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(3074, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
            teavm_gc_writeBarrier(teavm_local_2);
            TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data) = teavm_local_7;
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_2;
            teavm_gc_writeBarrier(teavm_this_);
            TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
        } else {
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3075, meth_otr_Allocator_allocate(&jur_CharClass_15_Cls));
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_15, fld_this_0) = teavm_this_;
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_15, fld_val_clazz) = teavm_local_4;
            TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_15, fld_val_curAlt) = teavm_local_3;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3076, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(3077, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
            teavm_gc_writeBarrier(teavm_local_2);
            TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data) = teavm_local_7;
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_2;
            teavm_gc_writeBarrier(teavm_this_);
            TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
        }
    teavm_label_2:;
        TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_hideBits) = INT32_C(1);
    } else if (teavm_local_3) {
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3078, meth_otr_Allocator_allocate(&jur_CharClass_16_Cls));
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_16, fld_this_0) = teavm_this_;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_16, fld_val_curAlt) = teavm_local_3;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_16, fld_val_nb) = teavm_local_2;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_16, fld_val_clazz) = teavm_local_4;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3079, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(3080, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data) = teavm_local_7;
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_2;
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
    } else {
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3081, meth_otr_Allocator_allocate(&jur_CharClass_17_Cls));
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_17, fld_this_0) = teavm_this_;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_17, fld_val_curAlt) = teavm_local_3;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_17, fld_val_nb) = teavm_local_2;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_17, fld_val_clazz) = teavm_local_4;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3082, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(3083, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_ju_BitSet, fld_data) = teavm_local_7;
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_2;
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) = teavm_local_1;
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
}
int32_t meth_jur_CharClass_contains(void* teavm_this_, int32_t teavm_local_1) {
    void* teavm_local_2;
    int32_t teavm_local_3;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet);
    if ((teavm_local_2 == NULL)) {
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt);
        teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        teavm_local_1 = (teavm_local_3 ^ TEAVM_WITH_CALL_SITE_ID(3084, meth_ju_BitSet_get(TEAVM_WITH_CALL_SITE_ID(3085, teavm_nullCheck(teavm_local_2)), teavm_local_1)));
    } else {
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        teavm_local_1 = (teavm_local_3 ^ TEAVM_WITH_CALL_SITE_ID(3086, TEAVM_METHOD(teavm_local_2, jur_AbstractCharClass_VT, virt_contains_0)(teavm_local_2, teavm_local_1)));
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
void* meth_jur_CharClass_getBits(void* teavm_this_) {
    if (TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_hideBits)) {
        return NULL;
    }
    return TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
}
void* meth_jur_CharClass_getLowHighSurrogates(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_lowHighSurrogates);
}
void* meth_jur_CharClass_getInstance(void* teavm_this_) {
    void* teavm_local_1;
    void* teavm_local_2;
    void* teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    TEAVM_ALLOC_STACK(INT32_C(3));
    if ((TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_nonBitSet) == NULL)) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3087, meth_otr_Allocator_allocate(&jur_CharClass_BitSetCharClass_Cls));
        teavm_local_2 = (TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_hideBits) ? NULL : TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3088, meth_otr_Allocator_allocate(&ju_BitSet_Cls));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3089, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(64)));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_ju_BitSet, fld_data) = teavm_local_4;
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, cls_jur_AbstractCharClass, fld_lowHighSurrogates) = teavm_local_3;
        TEAVM_FIELD(teavm_local_1, cls_jur_CharClass_BitSetCharClass, fld_bs) = teavm_local_2;
        teavm_local_2 = teavm_this_;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_5 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3090, teavm_nullCheck(teavm_local_2)), cls_jur_AbstractCharClass, fld_alt);
        teavm_local_1 = teavm_local_1;
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_this_ = TEAVM_WITH_CALL_SITE_ID(3091, teavm_nullCheck(teavm_local_1));
        teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt);
        if ((teavm_local_6 ^ teavm_local_5)) {
            TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt) = ((!teavm_local_6) ? INT32_C(1) : INT32_C(0));
            TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_altSurrogates) = ((!TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_altSurrogates)) ? INT32_C(1) : INT32_C(0));
        }
        if (teavm_local_5) {
            TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_mayContainSupplCodepoints) = INT32_C(1);
        }
    }
    TEAVM_RELEASE_STACK;
    return teavm_this_;
}
void* meth_jur_CharClass_toString(void* teavm_this_) {
    void* teavm_local_1;
    TeaVM_Array* teavm_local_2;
    void* teavm_local_3;
    int32_t teavm_local_4;
    TeaVM_Array* teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3092, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3093, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_2;
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3094, meth_ju_BitSet_nextSetBit(TEAVM_WITH_CALL_SITE_ID(3095, teavm_nullCheck(teavm_local_3)), INT32_C(0)));
    while (1) {
        if (!(teavm_local_4 >= INT32_C(0))) break;
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3096, meth_jl_Character_toChars(teavm_local_4));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(3097, teavm_nullCheck(teavm_local_2));
        TEAVM_WITH_CALL_SITE_ID(3098, TEAVM_METHOD(teavm_local_1, jl_AbstractStringBuilder_VT, virt_append_5)(teavm_local_1, teavm_local_5, INT32_C(0), TEAVM_ARRAY_LENGTH(teavm_local_5)));
        teavm_local_6 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(3099, TEAVM_METHOD(teavm_local_1, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_1, teavm_local_6, INT32_C(124)));
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_bits);
        teavm_local_4 = (teavm_local_4 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3100, meth_ju_BitSet_nextSetBit(TEAVM_WITH_CALL_SITE_ID(3101, teavm_nullCheck(teavm_local_3)), teavm_local_4));
    }
    teavm_local_7 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
    if ((teavm_local_7 > INT32_C(0))) {
        teavm_local_4 = (teavm_local_7 - INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(3102, meth_jl_AbstractStringBuilder_deleteCharAt(teavm_local_1, teavm_local_4));
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3103, meth_otr_Allocator_allocate(&jl_String_Cls));
    teavm_local_2 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_buffer);
    teavm_local_7 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(3104, teavm_nullCheck(teavm_local_2));
    teavm_local_6 = TEAVM_ARRAY_LENGTH(teavm_local_5);
    if (((teavm_local_7 >= INT32_C(0)) && (teavm_local_7 <= (teavm_local_6 - INT32_C(0))))) {
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3105, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_7));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
        TEAVM_WITH_CALL_SITE_ID(3106, meth_jl_System_fastArraycopy(teavm_local_5, INT32_C(0), teavm_local_2, INT32_C(0), teavm_local_7));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, TeaVM_String, characters) = teavm_local_2;
        TEAVM_RELEASE_STACK;
        return teavm_local_3;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3107, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3108, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
    TEAVM_WITH_CALL_SITE_ID(3109, meth_jl_Throwable_initNativeException(teavm_local_1));
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    TEAVM_WITH_CALL_SITE_ID(3110, meth_jl_Throwable_fillInStackTrace(teavm_local_1));
    TEAVM_WITH_CALL_SITE_ID(3111, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
int32_t meth_jur_CharClass_hasUCI(void* teavm_this_) {
    return TEAVM_FIELD(teavm_this_, cls_jur_CharClass, fld_hasUCI);
}
int32_t supertypeof_jur_CharClass(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 385 || tag >= 387) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_CharClass_Cls[3];
alignas(8) jur_CharClass_VT jur_CharClass_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_CharClass), 8),
            .flags = 0,
            .tag = 385,
            .modifiers = 0,
            .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(55),
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_CharClass,
            .superclass = (TeaVM_Class*) &jur_AbstractCharClass_Cls,
            .layout = teavm_classLayouts_jur_CharClass_Cls,
            .enumValues = NULL
        },
        .virt_toString = &meth_jur_CharClass_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode,
        .virt_contains_0 = &meth_jur_CharClass_contains,
        .virt_hasUCI = &meth_jur_CharClass_hasUCI,
        .virt_getInstance = &meth_jur_CharClass_getInstance,
        .virt_getLowHighSurrogates = &meth_jur_CharClass_getLowHighSurrogates,
        .virt_getBits = &meth_jur_CharClass_getBits
    }
};
static int16_t teavm_classLayouts_jur_CharClass_Cls[3] = {
INT16_C(2), (int16_t) offsetof(cls_jur_CharClass, fld_bits), (int16_t) offsetof(cls_jur_CharClass, fld_nonBitSet)
};
void sysinitclass_jur_CharClass() {
}
