#include "AbstractStringBuilder.h"
#include "Object.h"
#include "String.h"
#include "../../../strings.h"
#include "StringIndexOutOfBoundsException.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../../../arrayclass.h"
#include "Throwable.h"
#include "../../org/teavm/runtime/ExceptionHandling.h"
#include "Character.h"
#include "../../../arrays/primitives/char.h"
#include "System.h"
#include "IndexOutOfBoundsException.h"

void* meth_jl_AbstractStringBuilder_insert(void* teavm_this_, int32_t teavm_local_1, void* teavm_local_2) {
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    void* teavm_local_5;
    int32_t teavm_local_6;
    TeaVM_Array* teavm_local_7;
    int32_t teavm_local_8;
    int32_t teavm_local_9;
    TEAVM_ALLOC_STACK(INT32_C(3));
    if ((teavm_local_1 >= INT32_C(0))) {
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_length);
        if ((teavm_local_1 <= teavm_local_3)) {
            if ((teavm_local_2 != NULL)) {
                teavm_local_4 = TEAVM_FIELD(teavm_local_2, TeaVM_String, characters);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                if ((!((!TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(662, teavm_nullCheck(teavm_local_4)))) ? INT32_C(1) : INT32_C(0)))) {
                    goto teavm_label_3;
                }
                goto teavm_label_2;
            }
            teavm_local_2 = TEAVM_GET_STRING(0);
        teavm_label_3:;
            teavm_local_4 = TEAVM_FIELD(teavm_local_2, TeaVM_String, characters);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            teavm_local_3 = (teavm_local_3 + TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(663, teavm_nullCheck(teavm_local_4))));
            teavm_local_5 = teavm_this_;
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
            TEAVM_WITH_CALL_SITE_ID(664, meth_jl_AbstractStringBuilder_ensureCapacity(TEAVM_WITH_CALL_SITE_ID(665, teavm_nullCheck(teavm_local_5)), teavm_local_3));
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_length);
            teavm_local_6 = (teavm_local_3 - INT32_C(1));
            while (1) {
                if (!(teavm_local_6 >= teavm_local_1)) break;
                teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer);
                teavm_local_7 = TEAVM_FIELD(teavm_local_2, TeaVM_String, characters);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                TEAVM_GC_ROOT(INT32_C(2), teavm_local_7);
                teavm_local_8 = (teavm_local_6 + TEAVM_ARRAY_LENGTH(TEAVM_WITH_CALL_SITE_ID(666, teavm_nullCheck(teavm_local_7))));
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(667, teavm_nullCheck(teavm_local_4));
                teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(668, teavm_checkBounds(teavm_local_6, teavm_local_4));
                TEAVM_ARRAY_AT(teavm_local_4, char16_t, TEAVM_WITH_CALL_SITE_ID(669, teavm_checkBounds(teavm_local_8, teavm_local_4))) = TEAVM_ARRAY_AT(teavm_local_4, char16_t, teavm_local_9);
                teavm_local_6 = (teavm_local_9 + -INT32_C(1));
            }
            teavm_local_4 = TEAVM_FIELD(teavm_local_2, TeaVM_String, characters);
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(670, teavm_nullCheck(teavm_local_4));
            teavm_local_6 = TEAVM_ARRAY_LENGTH(teavm_local_4);
            TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_length) = (teavm_local_3 + teavm_local_6);
            teavm_local_3 = INT32_C(0);
            while (1) {
                teavm_local_8 = teavm_compare_i32(teavm_local_3, teavm_local_6);
                if ((teavm_local_8 >= INT32_C(0))) {
                    goto teavm_label_5;
                }
                teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer);
                teavm_local_9 = (teavm_local_1 + INT32_C(1));
                if ((teavm_local_3 < INT32_C(0))) {
                    goto teavm_label_1;
                }
                if ((teavm_local_8 >= INT32_C(0))) {
                    goto teavm_label_1;
                }
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
                teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(671, teavm_checkBounds(teavm_local_3, teavm_local_4));
                teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_4, char16_t, teavm_local_8);
                teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(672, teavm_nullCheck(teavm_local_7));
                TEAVM_ARRAY_AT(teavm_local_7, char16_t, TEAVM_WITH_CALL_SITE_ID(673, teavm_checkBounds(teavm_local_1, teavm_local_7))) = teavm_local_3;
                teavm_local_3 = (teavm_local_8 + INT32_C(1));
                teavm_local_1 = teavm_local_9;
            }
        teavm_label_5:;
        teavm_label_2:;
            TEAVM_RELEASE_STACK;
            return teavm_this_;
        teavm_label_1:;
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(674, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(675, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_2);
            TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
            TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(676, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_2);
            TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
            TEAVM_WITH_CALL_SITE_ID(677, meth_otr_ExceptionHandling_throwException(teavm_local_2));
            TEAVM_UNREACHABLE
        }
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(678, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(679, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(680, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_4;
    TEAVM_WITH_CALL_SITE_ID(681, meth_otr_ExceptionHandling_throwException(teavm_local_2));
    TEAVM_UNREACHABLE
}
void* meth_jl_AbstractStringBuilder_insert_0(void* teavm_this_, int32_t teavm_local_1, int32_t teavm_local_2, int32_t teavm_local_3) {
    int32_t teavm_local_4;
    TeaVM_Array* teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    int32_t teavm_local_9;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_4 = INT32_C(1);
    if ((teavm_local_2 < INT32_C(0))) {
        teavm_local_4 = INT32_C(0);
        teavm_local_2 = (-teavm_local_2);
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    if ((TEAVM_WITH_CALL_SITE_ID(682, teavm_compare_u32(teavm_local_2, teavm_local_3)) < INT32_C(0))) {
        if ((!teavm_local_4)) {
            TEAVM_WITH_CALL_SITE_ID(683, meth_jl_AbstractStringBuilder_insertSpace(teavm_this_, teavm_local_1, (teavm_local_1 + INT32_C(2))));
            teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer);
            teavm_local_6 = (teavm_local_1 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(684, teavm_nullCheck(teavm_local_5));
            TEAVM_ARRAY_AT(teavm_local_5, char16_t, TEAVM_WITH_CALL_SITE_ID(685, teavm_checkBounds(teavm_local_1, teavm_local_5))) = INT32_C(45);
            teavm_local_1 = teavm_local_6;
        } else {
            TEAVM_WITH_CALL_SITE_ID(686, meth_jl_AbstractStringBuilder_insertSpace(teavm_this_, teavm_local_1, (teavm_local_1 + INT32_C(1))));
        }
        teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(687, meth_jl_Character_forDigit(teavm_local_2, teavm_local_3));
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(688, teavm_nullCheck(teavm_local_5));
        TEAVM_ARRAY_AT(teavm_local_5, char16_t, TEAVM_WITH_CALL_SITE_ID(689, teavm_checkBounds(teavm_local_1, teavm_local_5))) = teavm_local_2;
    } else {
        teavm_local_6 = INT32_C(1);
        teavm_local_7 = INT32_C(1);
        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(690, ((int32_t) ((uint32_t) -INT32_C(1) / (uint32_t) teavm_local_3)));
        while (1) {
            teavm_local_9 = (teavm_local_6 * teavm_local_3);
            if ((TEAVM_WITH_CALL_SITE_ID(691, teavm_compare_u32(teavm_local_9, teavm_local_2)) > INT32_C(0))) {
                teavm_local_9 = teavm_local_6;
                goto teavm_label_2;
            }
            teavm_local_7 = (teavm_local_7 + INT32_C(1));
            if ((TEAVM_WITH_CALL_SITE_ID(692, teavm_compare_u32(teavm_local_9, teavm_local_8)) > INT32_C(0))) {
                goto teavm_label_3;
            }
            teavm_local_6 = teavm_local_9;
        }
    teavm_label_3:;
    teavm_label_2:;
        if ((!teavm_local_4)) {
            teavm_local_7 = (teavm_local_7 + INT32_C(1));
        }
        TEAVM_WITH_CALL_SITE_ID(693, meth_jl_AbstractStringBuilder_insertSpace(teavm_this_, teavm_local_1, (teavm_local_1 + teavm_local_7)));
        if ((!teavm_local_4)) {
            teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer);
            teavm_local_7 = (teavm_local_1 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(694, teavm_nullCheck(teavm_local_5));
            TEAVM_ARRAY_AT(teavm_local_5, char16_t, TEAVM_WITH_CALL_SITE_ID(695, teavm_checkBounds(teavm_local_1, teavm_local_5))) = INT32_C(45);
        } else {
            teavm_local_7 = teavm_local_1;
        }
        while (1) {
            if ((!teavm_local_9)) {
                goto teavm_label_1;
            }
            teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer);
            teavm_local_6 = (teavm_local_7 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(696, meth_jl_Character_forDigit(TEAVM_WITH_CALL_SITE_ID(697, ((int32_t) ((uint32_t) teavm_local_2 / (uint32_t) teavm_local_9))), teavm_local_3));
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(698, teavm_nullCheck(teavm_local_5));
            TEAVM_ARRAY_AT(teavm_local_5, char16_t, TEAVM_WITH_CALL_SITE_ID(699, teavm_checkBounds(teavm_local_7, teavm_local_5))) = teavm_local_4;
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(700, ((int32_t) ((uint32_t) teavm_local_2 % (uint32_t) teavm_local_9)));
            teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(701, ((int32_t) ((uint32_t) teavm_local_9 / (uint32_t) teavm_local_3)));
            teavm_local_7 = teavm_local_6;
        }
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_this_;
}
void meth_jl_AbstractStringBuilder_ensureCapacity(void* teavm_this_, int32_t teavm_local_1) {
    TeaVM_Array* teavm_local_2;
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    TeaVM_Array* teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(702, teavm_nullCheck(teavm_local_2));
    teavm_local_3 = TEAVM_ARRAY_LENGTH(teavm_local_2);
    if ((teavm_local_3 < teavm_local_1)) {
        if ((teavm_local_3 < INT32_C(1073741823))) {
            teavm_local_4 = (teavm_local_3 * INT32_C(2));
            teavm_local_5 = INT32_C(5);
            if ((teavm_local_4 > teavm_local_5)) {
                teavm_local_5 = teavm_local_4;
            }
            if ((teavm_local_1 > teavm_local_5)) {
                teavm_local_5 = teavm_local_1;
            }
        } else {
            teavm_local_5 = INT32_C(2147483647);
        }
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(703, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_5));
        if ((teavm_local_5 < teavm_local_3)) {
            teavm_local_3 = teavm_local_5;
        }
        teavm_local_7 = teavm_local_6;
        teavm_local_5 = INT32_C(0);
        while (1) {
            if (!(teavm_local_5 < teavm_local_3)) break;
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(704, teavm_checkBounds(teavm_local_5, teavm_local_2));
            teavm_local_5 = TEAVM_ARRAY_AT(teavm_local_2, char16_t, teavm_local_1);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(705, teavm_checkUpperBound(teavm_local_1, teavm_local_7));
            TEAVM_ARRAY_AT(teavm_local_7, char16_t, teavm_local_1) = teavm_local_5;
            teavm_local_5 = (teavm_local_1 + INT32_C(1));
        }
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
    }
    TEAVM_RELEASE_STACK;
}
void* meth_jl_AbstractStringBuilder_toString(void* teavm_this_) {
    void* teavm_local_1;
    TeaVM_Array* teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    TEAVM_ALLOC_STACK(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(706, meth_otr_Allocator_allocate(&jl_String_Cls));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer);
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_length);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(707, teavm_nullCheck(teavm_local_2));
    teavm_local_5 = TEAVM_ARRAY_LENGTH(teavm_local_4);
    if (((teavm_local_3 >= INT32_C(0)) && (teavm_local_3 <= (teavm_local_5 - INT32_C(0))))) {
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(708, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_3));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
        TEAVM_WITH_CALL_SITE_ID(709, meth_jl_System_fastArraycopy(teavm_local_4, INT32_C(0), teavm_local_2, INT32_C(0), teavm_local_3));
        teavm_gc_writeBarrier(teavm_local_1);
        TEAVM_FIELD(teavm_local_1, TeaVM_String, characters) = teavm_local_2;
        TEAVM_RELEASE_STACK;
        return teavm_local_1;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(710, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(711, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(712, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
    TEAVM_WITH_CALL_SITE_ID(713, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
void meth_jl_AbstractStringBuilder_getChars(void* teavm_this_, int32_t teavm_local_1, int32_t teavm_local_2, TeaVM_Array* teavm_local_3, int32_t teavm_local_4) {
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    void* teavm_local_9;
    TEAVM_ALLOC_STACK(INT32_C(2));
    if ((teavm_local_1 <= teavm_local_2)) {
        while (1) {
            if (!(teavm_local_1 < teavm_local_2)) break;
            teavm_local_5 = (teavm_local_4 + INT32_C(1));
            teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer);
            teavm_local_7 = (teavm_local_1 + INT32_C(1));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(714, teavm_nullCheck(teavm_local_6));
            teavm_local_8 = TEAVM_ARRAY_AT(teavm_local_6, char16_t, TEAVM_WITH_CALL_SITE_ID(715, teavm_checkBounds(teavm_local_1, teavm_local_6)));
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(716, teavm_nullCheck(teavm_local_3));
            teavm_local_6 = teavm_local_3;
            TEAVM_ARRAY_AT(teavm_local_6, char16_t, TEAVM_WITH_CALL_SITE_ID(717, teavm_checkBounds(teavm_local_4, teavm_local_6))) = teavm_local_8;
            teavm_local_4 = teavm_local_5;
            teavm_local_1 = teavm_local_7;
        }
        TEAVM_RELEASE_STACK;
        return;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(718, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_9);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(719, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_9);
    TEAVM_FIELD(teavm_local_9, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
    TEAVM_FIELD(teavm_local_9, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_9, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(720, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_9);
    TEAVM_FIELD(teavm_local_9, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
    TEAVM_FIELD(teavm_local_9, cls_jl_Throwable, fld_message) = TEAVM_GET_STRING(33);
    TEAVM_WITH_CALL_SITE_ID(721, meth_otr_ExceptionHandling_throwException(teavm_local_9));
    TEAVM_UNREACHABLE
}
void* meth_jl_AbstractStringBuilder_deleteCharAt(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    void* teavm_local_6;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((teavm_local_1 >= INT32_C(0))) {
        teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_length);
        if ((teavm_local_1 < teavm_local_2)) {
            teavm_local_2 = (teavm_local_2 - INT32_C(1));
            TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_length) = teavm_local_2;
            while (1) {
                if (!(teavm_local_1 < teavm_local_2)) break;
                teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer);
                teavm_local_4 = (teavm_local_1 + INT32_C(1));
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
                teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(722, teavm_nullCheck(teavm_local_3));
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(723, teavm_checkBounds(teavm_local_4, teavm_local_3));
                TEAVM_ARRAY_AT(teavm_local_3, char16_t, TEAVM_WITH_CALL_SITE_ID(724, teavm_checkBounds(teavm_local_1, teavm_local_3))) = TEAVM_ARRAY_AT(teavm_local_3, char16_t, teavm_local_5);
                teavm_local_1 = teavm_local_5;
            }
            TEAVM_RELEASE_STACK;
            return teavm_this_;
        }
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(725, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(726, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_6);
    TEAVM_FIELD(teavm_local_6, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
    TEAVM_FIELD(teavm_local_6, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_6, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(727, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_6);
    TEAVM_FIELD(teavm_local_6, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
    TEAVM_WITH_CALL_SITE_ID(728, meth_otr_ExceptionHandling_throwException(teavm_local_6));
    TEAVM_UNREACHABLE
}
void* meth_jl_AbstractStringBuilder_delete(void* teavm_this_, int32_t teavm_local_1, int32_t teavm_local_2) {
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    TeaVM_Array* teavm_local_7;
    void* teavm_local_8;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((teavm_local_1 >= INT32_C(0))) {
        teavm_local_3 = teavm_compare_i32(teavm_local_1, teavm_local_2);
        if ((teavm_local_3 <= INT32_C(0))) {
            teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_length);
            if ((teavm_local_1 <= teavm_local_4)) {
                if (teavm_local_3) {
                    if ((teavm_local_2 > teavm_local_4)) {
                        teavm_local_2 = teavm_local_4;
                    }
                    teavm_local_5 = (teavm_local_4 - teavm_local_2);
                    TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_length) = (teavm_local_4 - (teavm_local_2 - teavm_local_1));
                    teavm_local_6 = INT32_C(0);
                    while (1) {
                        if (!(teavm_local_6 < teavm_local_5)) break;
                        teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer);
                        teavm_local_4 = (teavm_local_1 + INT32_C(1));
                        teavm_local_3 = (teavm_local_2 + INT32_C(1));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
                        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(729, teavm_nullCheck(teavm_local_7));
                        TEAVM_ARRAY_AT(teavm_local_7, char16_t, TEAVM_WITH_CALL_SITE_ID(730, teavm_checkBounds(teavm_local_1, teavm_local_7))) = TEAVM_ARRAY_AT(teavm_local_7, char16_t, TEAVM_WITH_CALL_SITE_ID(731, teavm_checkBounds(teavm_local_2, teavm_local_7)));
                        teavm_local_6 = (teavm_local_6 + INT32_C(1));
                        teavm_local_1 = teavm_local_4;
                        teavm_local_2 = teavm_local_3;
                    }
                }
                TEAVM_RELEASE_STACK;
                return teavm_this_;
            }
        }
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(732, meth_otr_Allocator_allocate(&jl_StringIndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_8);
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(733, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_8);
    TEAVM_FIELD(teavm_local_8, cls_jl_Throwable, fld_suppressed) = teavm_local_7;
    TEAVM_FIELD(teavm_local_8, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_8, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(734, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_8);
    TEAVM_FIELD(teavm_local_8, cls_jl_Throwable, fld_stackTrace) = teavm_local_7;
    TEAVM_WITH_CALL_SITE_ID(735, meth_otr_ExceptionHandling_throwException(teavm_local_8));
    TEAVM_UNREACHABLE
}
void meth_jl_AbstractStringBuilder_insertSpace(void* teavm_this_, int32_t teavm_local_1, int32_t teavm_local_2) {
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    int32_t teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_length);
    teavm_local_4 = (teavm_local_3 - teavm_local_1);
    teavm_local_5 = ((teavm_local_3 + teavm_local_2) - teavm_local_1);
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_WITH_CALL_SITE_ID(736, TEAVM_METHOD(teavm_this_, jl_AbstractStringBuilder_VT, virt_ensureCapacity)(teavm_this_, teavm_local_5));
    teavm_local_5 = (teavm_local_4 - INT32_C(1));
    while (1) {
        if (!(teavm_local_5 >= INT32_C(0))) break;
        teavm_local_6 = TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_buffer);
        teavm_local_7 = (teavm_local_2 + teavm_local_5);
        teavm_local_3 = (teavm_local_1 + teavm_local_5);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(737, teavm_nullCheck(teavm_local_6));
        teavm_local_3 = TEAVM_ARRAY_AT(teavm_local_6, char16_t, TEAVM_WITH_CALL_SITE_ID(738, teavm_checkBounds(teavm_local_3, teavm_local_6)));
        TEAVM_ARRAY_AT(teavm_local_6, char16_t, TEAVM_WITH_CALL_SITE_ID(739, teavm_checkBounds(teavm_local_7, teavm_local_6))) = teavm_local_3;
        teavm_local_5 = (teavm_local_5 + -INT32_C(1));
    }
    TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_length) = (TEAVM_FIELD(teavm_this_, cls_jl_AbstractStringBuilder, fld_length) + (teavm_local_2 - teavm_local_1));
    TEAVM_RELEASE_STACK;
}
int32_t supertypeof_jl_AbstractStringBuilder(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 151 || tag >= 157) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jl_AbstractStringBuilder_Cls[2];
alignas(8) jl_AbstractStringBuilder_VT jl_AbstractStringBuilder_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jl_AbstractStringBuilder), 8),
        .flags = 0,
        .tag = 151,
        .modifiers = 0,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jl_AbstractStringBuilder,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = teavm_classLayouts_jl_AbstractStringBuilder_Cls,
        .enumValues = NULL
    },
    .virt_toString = &meth_jl_AbstractStringBuilder_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode,
    .virt_ensureCapacity = &meth_jl_AbstractStringBuilder_ensureCapacity
};
static int16_t teavm_classLayouts_jl_AbstractStringBuilder_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_jl_AbstractStringBuilder, fld_buffer)
};
void sysinitclass_jl_AbstractStringBuilder() {
}
