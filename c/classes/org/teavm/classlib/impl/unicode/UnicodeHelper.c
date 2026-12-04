#include "UnicodeHelper.h"
#include "../../../../../java/lang/Object.h"
#include "../CharFlow.h"
#include "../../../runtime/Allocator.h"
#include "../../../../../java/lang/String.h"
#include "../../../../../../arrays/primitives/char.h"
#include "../Base46.h"
#include "../../../../../../arrays/primitives/int.h"
#include "../../../../../java/lang/IllegalArgumentException.h"
#include "../../../../../../arrayclass.h"
#include "../../../../../java/lang/Throwable.h"
#include "../../../runtime/ExceptionHandling.h"
#include "CharMapping.h"
#include "UnicodeHelper@dRange.h"
#include "../../../../../../arrays/primitives/byte.h"
#include "../../../../../../core.h"
#include "../../../../../java/lang/Class.h"
#include "../../../../../../primitives/void.h"
#include "../../../../../java/lang/NegativeArraySizeException.h"
#include "../../../../../java/lang/NullPointerException.h"
#include "../../../../../java/lang/StringIndexOutOfBoundsException.h"
#include "../../../../../../strings.h"

TeaVM_Array* meth_otciu_UnicodeHelper_decodeIntPairsDiff(void* teavm_local_1) {
    void* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    TeaVM_Array* teavm_local_4;
    TeaVM_Array* teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    int32_t teavm_local_9;
    int32_t teavm_local_10;
    int32_t teavm_local_11;
    int32_t teavm_local_12;
    int32_t teavm_local_13;
    TEAVM_ALLOC_STACK(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4245, meth_otr_Allocator_allocate(&otci_CharFlow_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_3 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(4246, teavm_nullCheck(teavm_local_1)), TeaVM_String, characters);
    TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4247, teavm_nullCheck(teavm_local_3));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4248, meth_otr_Allocator_allocateArray(&Arr_C_Cls, TEAVM_ARRAY_LENGTH(teavm_local_4)));
    teavm_local_5 = teavm_local_3;
    teavm_local_6 = INT32_C(0);
    teavm_local_7 = TEAVM_ARRAY_LENGTH(teavm_local_5);
    while (1) {
        if (!(teavm_local_6 < teavm_local_7)) break;
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(4249, teavm_checkBounds(teavm_local_6, teavm_local_4));
        TEAVM_ARRAY_AT(teavm_local_5, char16_t, teavm_local_8) = TEAVM_ARRAY_AT(teavm_local_4, char16_t, teavm_local_8);
        teavm_local_6 = (teavm_local_8 + INT32_C(1));
    }
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_otci_CharFlow, fld_characters) = teavm_local_3;
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(4250, meth_otci_Base46_decodeUnsigned(teavm_local_2));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4251, meth_otr_Allocator_allocateArray(&Arr_I_Cls, (teavm_local_6 * INT32_C(2))));
    teavm_local_5 = teavm_local_3;
    teavm_local_7 = INT32_C(0);
    teavm_local_9 = INT32_C(0);
    teavm_local_10 = INT32_C(0);
    teavm_local_11 = INT32_C(0);
    while (1) {
        if (!(teavm_local_11 < teavm_local_6)) break;
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
        teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(4252, meth_otci_Base46_decodeUnsigned(teavm_local_2));
        teavm_local_8 = (teavm_local_12 / INT32_C(2));
        if ((teavm_local_12 % INT32_C(2))) {
            teavm_local_8 = (-teavm_local_8);
        }
        teavm_local_9 = (teavm_local_9 + teavm_local_8);
        teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(4253, meth_otci_Base46_decodeUnsigned(teavm_local_2));
        teavm_local_8 = (teavm_local_13 / INT32_C(2));
        if ((teavm_local_13 % INT32_C(2))) {
            teavm_local_8 = (-teavm_local_8);
        }
        teavm_local_10 = (teavm_local_10 + teavm_local_8);
        teavm_local_8 = (teavm_local_7 + INT32_C(1));
        TEAVM_ARRAY_AT(teavm_local_5, int32_t, TEAVM_WITH_CALL_SITE_ID(4254, teavm_checkBounds(teavm_local_7, teavm_local_5))) = teavm_local_9;
        teavm_local_7 = (teavm_local_8 + INT32_C(1));
        TEAVM_ARRAY_AT(teavm_local_5, int32_t, TEAVM_WITH_CALL_SITE_ID(4255, teavm_checkBounds(teavm_local_8, teavm_local_5))) = teavm_local_10;
        teavm_local_11 = (teavm_local_11 + INT32_C(1));
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_3;
}
TeaVM_Array* meth_otciu_UnicodeHelper_decodeCaseMapping(void* teavm_local_1) {
    void* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    TeaVM_Array* teavm_local_4;
    TeaVM_Array* teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    int32_t teavm_local_9;
    int32_t teavm_local_10;
    int32_t teavm_local_11;
    TEAVM_ALLOC_STACK(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4256, meth_otr_Allocator_allocate(&otci_CharFlow_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_3 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(4257, teavm_nullCheck(teavm_local_1)), TeaVM_String, characters);
    TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4258, teavm_nullCheck(teavm_local_3));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4259, meth_otr_Allocator_allocateArray(&Arr_C_Cls, TEAVM_ARRAY_LENGTH(teavm_local_4)));
    teavm_local_5 = teavm_local_3;
    teavm_local_6 = INT32_C(0);
    teavm_local_7 = TEAVM_ARRAY_LENGTH(teavm_local_5);
    while (1) {
        if (!(teavm_local_6 < teavm_local_7)) break;
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(4260, teavm_checkBounds(teavm_local_6, teavm_local_4));
        TEAVM_ARRAY_AT(teavm_local_5, char16_t, teavm_local_8) = TEAVM_ARRAY_AT(teavm_local_4, char16_t, teavm_local_8);
        teavm_local_6 = (teavm_local_8 + INT32_C(1));
    }
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_otci_CharFlow, fld_characters) = teavm_local_3;
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(4261, meth_otci_Base46_decodeUnsigned(teavm_local_2));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4262, meth_otr_Allocator_allocateArray(&Arr_I_Cls, (teavm_local_6 * INT32_C(2))));
    teavm_local_5 = teavm_local_3;
    teavm_local_7 = INT32_C(0);
    teavm_local_8 = INT32_C(0);
    while (1) {
        if (!(teavm_local_8 < teavm_local_6)) break;
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
        teavm_local_7 = (teavm_local_7 + TEAVM_WITH_CALL_SITE_ID(4263, meth_otci_Base46_decodeUnsigned(teavm_local_2)));
        teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(4264, teavm_checkBounds((teavm_local_8 * INT32_C(2)), teavm_local_5));
        TEAVM_ARRAY_AT(teavm_local_5, int32_t, teavm_local_9) = teavm_local_7;
        teavm_local_10 = (teavm_local_9 + INT32_C(1));
        teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(4265, meth_otci_Base46_decodeUnsigned(teavm_local_2));
        teavm_local_9 = (teavm_local_11 / INT32_C(2));
        if ((teavm_local_11 % INT32_C(2))) {
            teavm_local_9 = (-teavm_local_9);
        }
        TEAVM_ARRAY_AT(teavm_local_5, int32_t, TEAVM_WITH_CALL_SITE_ID(4266, teavm_checkBounds(teavm_local_10, teavm_local_5))) = teavm_local_9;
        teavm_local_8 = (teavm_local_8 + INT32_C(1));
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_3;
}
void* meth_otciu_UnicodeHelper_createCharMapping(TeaVM_Array* teavm_local_1) {
    TeaVM_Array* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    TeaVM_Array* teavm_local_7;
    int32_t teavm_local_8;
    int32_t teavm_local_9;
    int32_t teavm_local_10;
    void* teavm_local_11;
    int32_t teavm_local_12;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4267, meth_otr_Allocator_allocateArray(&Arr_I_Cls, INT32_C(65536)));
    teavm_local_3 = teavm_local_2;
    teavm_local_4 = INT32_C(0);
    teavm_local_5 = INT32_C(0);
    teavm_local_6 = INT32_C(0);
    while (1) {
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4268, teavm_nullCheck(teavm_local_1));
        teavm_local_7 = teavm_local_1;
        if ((teavm_local_6 >= TEAVM_ARRAY_LENGTH(teavm_local_7))) {
            goto teavm_label_1;
        }
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(4269, teavm_checkLowerBound(teavm_local_6));
        teavm_local_8 = TEAVM_ARRAY_AT(teavm_local_7, int32_t, teavm_local_6);
        teavm_local_9 = TEAVM_ARRAY_AT(teavm_local_7, int32_t, TEAVM_WITH_CALL_SITE_ID(4270, teavm_checkBounds((teavm_local_6 + INT32_C(1)), teavm_local_7)));
        teavm_local_10 = TEAVM_ARRAY_LENGTH(teavm_local_3);
        if ((teavm_local_8 < teavm_local_10)) {
            teavm_local_10 = teavm_local_8;
        } else if ((teavm_local_8 == teavm_local_4)) {
            goto teavm_label_2;
        }
        if ((teavm_local_4 > teavm_local_10)) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(4271, meth_otr_Allocator_allocate(&jl_IllegalArgumentException_Cls));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_11);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4272, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_11);
            TEAVM_FIELD(teavm_local_11, cls_jl_Throwable, fld_suppressed) = teavm_local_1;
            TEAVM_FIELD(teavm_local_11, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_11, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4273, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_11);
            TEAVM_FIELD(teavm_local_11, cls_jl_Throwable, fld_stackTrace) = teavm_local_1;
            TEAVM_WITH_CALL_SITE_ID(4274, meth_otr_ExceptionHandling_throwException(teavm_local_11));
            TEAVM_UNREACHABLE
        }
        while (1) {
            if (!(teavm_local_4 < teavm_local_10)) break;
            teavm_local_12 = (teavm_local_4 + INT32_C(1));
            TEAVM_ARRAY_AT(teavm_local_3, int32_t, TEAVM_WITH_CALL_SITE_ID(4275, teavm_checkBounds(teavm_local_4, teavm_local_3))) = teavm_local_5;
            teavm_local_4 = teavm_local_12;
        }
        teavm_local_6 = (teavm_local_6 + INT32_C(2));
        teavm_local_4 = teavm_local_10;
        teavm_local_5 = teavm_local_9;
    }
teavm_label_2:;
teavm_label_1:;
    teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(4276, meth_otr_Allocator_allocate(&otciu_CharMapping_Cls));
    TEAVM_FIELD(teavm_local_11, cls_otciu_CharMapping, fld_binarySearchTable) = teavm_local_1;
    TEAVM_FIELD(teavm_local_11, cls_otciu_CharMapping, fld_fastTable) = teavm_local_2;
    TEAVM_RELEASE_STACK;
    return teavm_local_11;
}
int32_t meth_otciu_UnicodeHelper_decodeByte(int32_t teavm_local_1) {
    if ((teavm_local_1 <= INT32_C(92))) {
        if ((teavm_local_1 > INT32_C(34))) {
            return TEAVM_TO_BYTE(((teavm_local_1 - INT32_C(32)) - INT32_C(1)));
        }
        return TEAVM_TO_BYTE((teavm_local_1 - INT32_C(32)));
    }
    return TEAVM_TO_BYTE(((teavm_local_1 - INT32_C(32)) - INT32_C(2)));
}
TeaVM_Array* meth_otciu_UnicodeHelper_extractRle(void* teavm_local_1) {
    TeaVM_Array* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    TeaVM_Array* teavm_local_8;
    int32_t teavm_local_9;
    int32_t teavm_local_10;
    int32_t teavm_local_11;
    TeaVM_Array* teavm_local_12;
    void* teavm_local_13;
    int32_t teavm_local_14;
    int32_t teavm_local_15;
    TeaVM_Array* teavm_local_16;
    int32_t teavm_local_17;
    int32_t teavm_local_18;
    TEAVM_ALLOC_STACK(INT32_C(5));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4277, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &otciu_UnicodeHelper_Range_Cls), INT32_C(16384)));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4278, meth_otr_Allocator_allocateArray(&Arr_B_Cls, INT32_C(16384)));
    teavm_local_4 = INT32_C(0);
    teavm_local_5 = INT32_C(0);
    teavm_local_6 = INT32_C(0);
    teavm_local_7 = INT32_C(0);
    while (1) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
        TEAVM_GC_ROOT(INT32_C(3), teavm_local_1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4279, teavm_nullCheck(teavm_local_1));
        teavm_local_8 = TEAVM_FIELD(teavm_local_1, TeaVM_String, characters);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_8);
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(4280, teavm_nullCheck(teavm_local_8));
        teavm_local_9 = teavm_compare_i32(teavm_local_7, TEAVM_ARRAY_LENGTH(teavm_local_8));
        if ((teavm_local_9 >= INT32_C(0))) {
            if ((teavm_local_4 > INT32_C(0))) {
                teavm_local_10 = (teavm_local_5 + INT32_C(1));
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4281, meth_otr_Allocator_allocate(&otciu_UnicodeHelper_Range_Cls));
                teavm_local_11 = (teavm_local_6 + teavm_local_4);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(4282, meth_otr_Allocator_allocateArray(&Arr_B_Cls, teavm_local_4));
                TEAVM_GC_ROOT(INT32_C(3), teavm_local_8);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4283, teavm_nullCheck(teavm_local_3));
                teavm_local_7 = TEAVM_ARRAY_LENGTH(teavm_local_3);
                if ((teavm_local_4 < teavm_local_7)) {
                    teavm_local_7 = teavm_local_4;
                }
                teavm_local_12 = teavm_local_8;
                teavm_local_4 = INT32_C(0);
                while (1) {
                    if (!(teavm_local_4 < teavm_local_7)) break;
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(4284, teavm_checkBounds(teavm_local_4, teavm_local_3));
                    teavm_local_4 = TEAVM_ARRAY_AT(teavm_local_3, int8_t, teavm_local_9);
                    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(4285, teavm_checkUpperBound(teavm_local_9, teavm_local_12));
                    TEAVM_ARRAY_AT(teavm_local_12, int8_t, teavm_local_9) = teavm_local_4;
                    teavm_local_4 = (teavm_local_9 + INT32_C(1));
                }
                TEAVM_FIELD(teavm_local_1, cls_otciu_UnicodeHelper_Range, fld_start) = teavm_local_6;
                TEAVM_FIELD(teavm_local_1, cls_otciu_UnicodeHelper_Range, fld_end) = teavm_local_11;
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_otciu_UnicodeHelper_Range, fld_data) = teavm_local_8;
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4286, teavm_nullCheck(teavm_local_2));
                teavm_local_3 = teavm_local_2;
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4287, teavm_checkBounds(teavm_local_5, teavm_local_3));
                teavm_gc_writeBarrier(teavm_local_3);
                TEAVM_ARRAY_AT(teavm_local_3, void*, teavm_local_4) = teavm_local_1;
            } else {
                teavm_local_10 = teavm_local_5;
            }
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            TEAVM_GC_ROOT_RELEASE(INT32_C(3));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4288, teavm_nullCheck(teavm_local_2));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4289, teavm_getClassObject((TeaVM_Class*) TEAVM_WITH_CALL_SITE_ID(4290, TEAVM_CLASS_OF(teavm_local_2))));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_1 = (((TeaVM_Class*) (TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(4291, teavm_nullCheck(teavm_local_1)), cls_jl_Class, fld_classInfo)))->itemType);
            if ((teavm_local_1 != NULL)) {
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(4292, teavm_getClassObject((TeaVM_Class*) teavm_local_1));
            } else {
                teavm_local_13 = NULL;
            }
            if ((teavm_local_13 != NULL)) {
                if ((teavm_local_13 != teavm_getClassObject((TeaVM_Class*) &V_Cls))) {
                    if ((teavm_local_10 >= INT32_C(0))) {
                        teavm_local_3 = teavm_local_2;
                        teavm_local_1 = teavm_local_13;
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                        teavm_local_1 = TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(4293, teavm_nullCheck(teavm_local_1)), cls_jl_Class, fld_classInfo);
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4294, meth_otr_Allocator_allocateArray(teavm_getArrayClass(teavm_local_1), teavm_local_10));
                        teavm_local_4 = TEAVM_ARRAY_LENGTH(teavm_local_3);
                        if ((teavm_local_10 < teavm_local_4)) {
                            teavm_local_4 = teavm_local_10;
                        }
                        teavm_local_5 = INT32_C(0);
                        while (1) {
                            if (!(teavm_local_5 < teavm_local_4)) break;
                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4295, teavm_checkBounds(teavm_local_5, teavm_local_3));
                            teavm_local_1 = TEAVM_ARRAY_AT(teavm_local_3, void*, teavm_local_5);
                            TEAVM_GC_ROOT(INT32_C(2), teavm_local_1);
                            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4296, teavm_nullCheck(teavm_local_2));
                            teavm_local_8 = teavm_local_2;
                            teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(4297, teavm_checkUpperBound(teavm_local_5, teavm_local_8));
                            teavm_gc_writeBarrier(teavm_local_8);
                            TEAVM_ARRAY_AT(teavm_local_8, void*, teavm_local_7) = teavm_local_1;
                            teavm_local_5 = (teavm_local_7 + INT32_C(1));
                        }
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4298, teavm_checkcast(teavm_local_2, teavm_getArrayClass((TeaVM_Class*) &otciu_UnicodeHelper_Range_Cls), &teavm_isSupertypeOfArray));
                        TEAVM_RELEASE_STACK;
                        return teavm_local_2;
                    }
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4299, meth_otr_Allocator_allocate(&jl_NegativeArraySizeException_Cls));
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4300, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4301, meth_otr_ExceptionHandling_fillStackTrace());
                    teavm_gc_writeBarrier(teavm_local_1);
                    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
                    TEAVM_WITH_CALL_SITE_ID(4302, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                    TEAVM_UNREACHABLE
                }
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4303, meth_otr_Allocator_allocate(&jl_IllegalArgumentException_Cls));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4304, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4305, meth_otr_ExceptionHandling_fillStackTrace());
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
                TEAVM_WITH_CALL_SITE_ID(4306, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                TEAVM_UNREACHABLE
            }
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4307, meth_otr_Allocator_allocate(&jl_NullPointerException_Cls));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4308, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4309, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
            TEAVM_WITH_CALL_SITE_ID(4310, meth_otr_ExceptionHandling_throwException(teavm_local_1));
            TEAVM_UNREACHABLE
        }
        if ((teavm_local_7 < INT32_C(0))) {
            goto teavm_label_1;
        }
        if ((teavm_local_9 >= INT32_C(0))) {
            goto teavm_label_1;
        }
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(4311, teavm_checkBounds(teavm_local_7, teavm_local_8));
        teavm_local_9 = TEAVM_ARRAY_AT(teavm_local_8, char16_t, teavm_local_7);
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(4312, meth_otciu_UnicodeHelper_decodeByte(teavm_local_9));
        if ((teavm_local_14 != INT32_C(64))) {
            if ((teavm_local_14 >= INT32_C(32))) {
                teavm_local_14 = TEAVM_TO_BYTE((teavm_local_14 - INT32_C(32)));
                teavm_local_9 = (teavm_local_7 + INT32_C(1));
                if ((teavm_local_9 < INT32_C(0))) {
                    goto teavm_label_4;
                }
                teavm_local_8 = TEAVM_FIELD(teavm_local_1, TeaVM_String, characters);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_8);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(4313, teavm_nullCheck(teavm_local_8));
                if ((teavm_local_9 >= TEAVM_ARRAY_LENGTH(teavm_local_8))) {
                    goto teavm_label_4;
                }
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(4314, teavm_checkBounds(teavm_local_9, teavm_local_8));
                teavm_local_9 = TEAVM_ARRAY_AT(teavm_local_8, char16_t, teavm_local_7);
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_15 = TEAVM_WITH_CALL_SITE_ID(4315, meth_otciu_UnicodeHelper_decodeByte(teavm_local_9));
            } else {
                teavm_local_15 = INT32_C(1);
            }
        } else {
            teavm_local_7 = (teavm_local_7 + INT32_C(1));
            if ((teavm_local_7 < INT32_C(0))) {
                goto teavm_label_3;
            }
            teavm_local_8 = TEAVM_FIELD(teavm_local_1, TeaVM_String, characters);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_8);
            teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(4316, teavm_nullCheck(teavm_local_8));
            if ((teavm_local_7 >= TEAVM_ARRAY_LENGTH(teavm_local_8))) {
                goto teavm_label_3;
            }
            teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(4317, teavm_checkBounds(teavm_local_7, teavm_local_8));
            teavm_local_9 = TEAVM_ARRAY_AT(teavm_local_8, char16_t, teavm_local_7);
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(4318, meth_otciu_UnicodeHelper_decodeByte(teavm_local_9));
            teavm_local_15 = INT32_C(0);
            teavm_local_10 = INT32_C(1);
            teavm_local_11 = INT32_C(0);
            while (1) {
                if (!(teavm_local_11 < INT32_C(3))) break;
                teavm_local_7 = (teavm_local_7 + INT32_C(1));
                if ((teavm_local_7 < INT32_C(0))) {
                    goto teavm_label_2;
                }
                teavm_local_8 = TEAVM_FIELD(teavm_local_1, TeaVM_String, characters);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_8);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(4319, teavm_nullCheck(teavm_local_8));
                if ((teavm_local_7 >= TEAVM_ARRAY_LENGTH(teavm_local_8))) {
                    goto teavm_label_2;
                }
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(4320, teavm_checkBounds(teavm_local_7, teavm_local_8));
                teavm_local_9 = TEAVM_ARRAY_AT(teavm_local_8, char16_t, teavm_local_7);
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                teavm_local_15 = (teavm_local_15 | (teavm_local_10 * TEAVM_WITH_CALL_SITE_ID(4321, meth_otciu_UnicodeHelper_decodeByte(teavm_local_9))));
                teavm_local_10 = (teavm_local_10 * INT32_C(64));
                teavm_local_11 = (teavm_local_11 + INT32_C(1));
            }
        }
        if (((!teavm_local_14) && (teavm_local_15 >= INT32_C(128)))) {
            if ((teavm_local_4 > INT32_C(0))) {
                teavm_local_9 = (teavm_local_5 + INT32_C(1));
                teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(4322, meth_otr_Allocator_allocate(&otciu_UnicodeHelper_Range_Cls));
                teavm_local_10 = (teavm_local_6 + teavm_local_4);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_13);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(4323, meth_otr_Allocator_allocateArray(&Arr_B_Cls, teavm_local_4));
                TEAVM_GC_ROOT(INT32_C(4), teavm_local_8);
                teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(4324, teavm_nullCheck(teavm_local_3));
                teavm_local_11 = TEAVM_ARRAY_LENGTH(teavm_local_12);
                if ((teavm_local_4 < teavm_local_11)) {
                    teavm_local_11 = teavm_local_4;
                }
                teavm_local_16 = teavm_local_8;
                teavm_local_17 = INT32_C(0);
                while (1) {
                    if (!(teavm_local_17 < teavm_local_11)) break;
                    teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(4325, teavm_checkBounds(teavm_local_17, teavm_local_12));
                    teavm_local_17 = TEAVM_ARRAY_AT(teavm_local_12, int8_t, teavm_local_14);
                    teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(4326, teavm_checkUpperBound(teavm_local_14, teavm_local_16));
                    TEAVM_ARRAY_AT(teavm_local_16, int8_t, teavm_local_14) = teavm_local_17;
                    teavm_local_17 = (teavm_local_14 + INT32_C(1));
                }
                TEAVM_FIELD(teavm_local_13, cls_otciu_UnicodeHelper_Range, fld_start) = teavm_local_6;
                TEAVM_FIELD(teavm_local_13, cls_otciu_UnicodeHelper_Range, fld_end) = teavm_local_10;
                teavm_gc_writeBarrier(teavm_local_13);
                TEAVM_FIELD(teavm_local_13, cls_otciu_UnicodeHelper_Range, fld_data) = teavm_local_8;
                TEAVM_GC_ROOT_RELEASE(INT32_C(4));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4327, teavm_nullCheck(teavm_local_2));
                teavm_local_8 = teavm_local_2;
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4328, teavm_checkBounds(teavm_local_5, teavm_local_8));
                teavm_gc_writeBarrier(teavm_local_8);
                TEAVM_ARRAY_AT(teavm_local_8, void*, teavm_local_5) = teavm_local_13;
                teavm_local_5 = teavm_local_9;
            }
            teavm_local_6 = (teavm_local_6 + (teavm_local_4 + teavm_local_15));
            teavm_local_4 = INT32_C(0);
        } else {
            while (1) {
                if (!(teavm_local_15 > INT32_C(0))) break;
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4329, teavm_nullCheck(teavm_local_3));
                teavm_local_8 = teavm_local_3;
                teavm_local_9 = TEAVM_ARRAY_LENGTH(teavm_local_8);
                teavm_local_10 = teavm_compare_i32(teavm_local_4, teavm_local_9);
                if ((!teavm_local_10)) {
                    teavm_local_11 = (teavm_local_5 + INT32_C(1));
                    teavm_local_13 = TEAVM_WITH_CALL_SITE_ID(4330, meth_otr_Allocator_allocate(&otciu_UnicodeHelper_Range_Cls));
                    teavm_local_17 = (teavm_local_6 + teavm_local_4);
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_13);
                    teavm_local_12 = TEAVM_WITH_CALL_SITE_ID(4331, meth_otr_Allocator_allocateArray(&Arr_B_Cls, teavm_local_4));
                    if ((teavm_local_10 >= INT32_C(0))) {
                        teavm_local_4 = teavm_local_9;
                    }
                    teavm_local_16 = teavm_local_12;
                    teavm_local_10 = INT32_C(0);
                    while (1) {
                        if (!(teavm_local_10 < teavm_local_4)) break;
                        TEAVM_GC_ROOT(INT32_C(4), teavm_local_16);
                        teavm_local_18 = TEAVM_WITH_CALL_SITE_ID(4332, teavm_checkBounds(teavm_local_10, teavm_local_8));
                        teavm_local_10 = TEAVM_ARRAY_AT(teavm_local_8, int8_t, teavm_local_18);
                        teavm_local_18 = TEAVM_WITH_CALL_SITE_ID(4333, teavm_checkUpperBound(teavm_local_18, teavm_local_16));
                        TEAVM_ARRAY_AT(teavm_local_16, int8_t, teavm_local_18) = teavm_local_10;
                        teavm_local_10 = (teavm_local_18 + INT32_C(1));
                    }
                    TEAVM_FIELD(teavm_local_13, cls_otciu_UnicodeHelper_Range, fld_start) = teavm_local_6;
                    TEAVM_FIELD(teavm_local_13, cls_otciu_UnicodeHelper_Range, fld_end) = teavm_local_17;
                    teavm_gc_writeBarrier(teavm_local_13);
                    TEAVM_FIELD(teavm_local_13, cls_otciu_UnicodeHelper_Range, fld_data) = teavm_local_12;
                    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4334, teavm_nullCheck(teavm_local_2));
                    teavm_local_12 = teavm_local_2;
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4335, teavm_checkBounds(teavm_local_5, teavm_local_12));
                    teavm_gc_writeBarrier(teavm_local_12);
                    TEAVM_ARRAY_AT(teavm_local_12, void*, teavm_local_4) = teavm_local_13;
                    teavm_local_5 = INT32_C(0);
                } else {
                    teavm_local_11 = teavm_local_5;
                    teavm_local_17 = teavm_local_6;
                    teavm_local_5 = teavm_local_4;
                }
                teavm_local_18 = (teavm_local_9 - teavm_local_5);
                if ((teavm_local_15 < teavm_local_18)) {
                    teavm_local_18 = teavm_local_15;
                }
                teavm_local_4 = (teavm_local_5 + teavm_local_18);
                if ((teavm_local_5 > teavm_local_4)) {
                    goto teavm_label_5;
                }
                while (1) {
                    if (!(teavm_local_5 < teavm_local_4)) break;
                    teavm_local_9 = (teavm_local_5 + INT32_C(1));
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                    TEAVM_ARRAY_AT(teavm_local_8, int8_t, TEAVM_WITH_CALL_SITE_ID(4336, teavm_checkBounds(teavm_local_5, teavm_local_8))) = teavm_local_14;
                    teavm_local_5 = teavm_local_9;
                }
                teavm_local_15 = (teavm_local_15 - teavm_local_18);
                teavm_local_5 = teavm_local_11;
                teavm_local_6 = teavm_local_17;
            }
        }
        teavm_local_7 = (teavm_local_7 + INT32_C(1));
    }
teavm_label_5:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4337, meth_otr_Allocator_allocate(&jl_IllegalArgumentException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4338, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4339, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
    TEAVM_WITH_CALL_SITE_ID(4340, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
teavm_label_4:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4341, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4342, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4343, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
    TEAVM_WITH_CALL_SITE_ID(4344, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
teavm_label_3:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4345, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4346, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4347, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
    TEAVM_WITH_CALL_SITE_ID(4348, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
teavm_label_2:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4349, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4350, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4351, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
    TEAVM_WITH_CALL_SITE_ID(4352, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
teavm_label_1:;
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4353, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4354, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4355, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
    TEAVM_WITH_CALL_SITE_ID(4356, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
int32_t supertypeof_otciu_UnicodeHelper(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 567 || tag >= 569) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) otciu_UnicodeHelper_VT otciu_UnicodeHelper_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_otciu_UnicodeHelper), 8),
            .flags = 0,
            .tag = 567,
            .modifiers = 17,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_otciu_UnicodeHelper,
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
void sysinitclass_otciu_UnicodeHelper() {
}
