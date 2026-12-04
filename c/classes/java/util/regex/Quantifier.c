#include "Quantifier.h"
#include "SpecialToken.h"
#include "../../lang/AbstractStringBuilder.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../../../../arrays/primitives/char.h"
#include "../../../../strings.h"
#include "../../lang/StringBuilder.h"
#include "../../lang/String.h"
#include "../../lang/System.h"
#include "../../lang/IndexOutOfBoundsException.h"
#include "../../../../arrayclass.h"
#include "../../lang/Throwable.h"
#include "../../../org/teavm/runtime/ExceptionHandling.h"
#include "../../lang/Object.h"

void* meth_jur_Quantifier_toString(void* teavm_this_) {
    int32_t teavm_local_1;
    int32_t teavm_local_2;
    void* teavm_local_3;
    TeaVM_Array* teavm_local_4;
    void* teavm_local_5;
    void* teavm_local_6;
    int32_t teavm_local_7;
    TeaVM_Array* teavm_local_8;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(3));
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jur_Quantifier, fld_min);
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_Quantifier, fld_max);
    if ((teavm_local_2 != INT32_C(2147483647))) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3725, meth_otr_Allocator_allocate(&jl_AbstractStringBuilder_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3726, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(20)));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_4;
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3727, meth_jl_AbstractStringBuilder_insert_0(teavm_local_3, TEAVM_FIELD(teavm_local_3, cls_jl_AbstractStringBuilder, fld_length), teavm_local_2, INT32_C(10)));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3728, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(3729, teavm_nullCheck(teavm_local_3))), TEAVM_METHOD(teavm_tmp_ptr_0, jl_AbstractStringBuilder_VT, virt_toString)(teavm_tmp_ptr_0)));
    } else {
        teavm_local_3 = TEAVM_GET_STRING(4);
    }
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(3730, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_5);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3731, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
    teavm_gc_writeBarrier(teavm_local_5);
    TEAVM_FIELD(teavm_local_5, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_4;
    TEAVM_WITH_CALL_SITE_ID(3732, TEAVM_METHOD(teavm_local_5, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_5, TEAVM_FIELD(teavm_local_5, cls_jl_AbstractStringBuilder, fld_length), INT32_C(123)));
    TEAVM_WITH_CALL_SITE_ID(3733, meth_jl_AbstractStringBuilder_insert_0(teavm_local_5, TEAVM_FIELD(teavm_local_5, cls_jl_AbstractStringBuilder, fld_length), teavm_local_1, INT32_C(10)));
    TEAVM_WITH_CALL_SITE_ID(3734, TEAVM_METHOD(teavm_local_5, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_5, TEAVM_FIELD(teavm_local_5, cls_jl_AbstractStringBuilder, fld_length), INT32_C(44)));
    teavm_local_1 = TEAVM_FIELD(teavm_local_5, cls_jl_AbstractStringBuilder, fld_length);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(3735, teavm_nullCheck(teavm_local_5));
    teavm_local_3 = ((teavm_local_3 != NULL) ? TEAVM_WITH_CALL_SITE_ID(3736, teavm_nullCheck(teavm_local_3)) : TEAVM_GET_STRING(0));
    teavm_local_6 = teavm_local_6;
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    TEAVM_WITH_CALL_SITE_ID(3737, meth_jl_AbstractStringBuilder_insert(TEAVM_WITH_CALL_SITE_ID(3738, teavm_nullCheck(teavm_local_6)), teavm_local_1, teavm_local_3));
    teavm_local_7 = TEAVM_FIELD(teavm_local_5, cls_jl_AbstractStringBuilder, fld_length);
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_WITH_CALL_SITE_ID(3739, TEAVM_METHOD(teavm_local_5, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_5, teavm_local_7, INT32_C(125)));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3740, meth_otr_Allocator_allocate(&jl_String_Cls));
    teavm_local_4 = TEAVM_FIELD(teavm_local_5, cls_jl_AbstractStringBuilder, fld_buffer);
    teavm_local_7 = TEAVM_FIELD(teavm_local_5, cls_jl_AbstractStringBuilder, fld_length);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(3741, teavm_nullCheck(teavm_local_4));
    teavm_local_2 = TEAVM_ARRAY_LENGTH(teavm_local_8);
    if (((teavm_local_7 >= INT32_C(0)) && (teavm_local_7 <= (teavm_local_2 - INT32_C(0))))) {
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3742, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_7));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
        TEAVM_WITH_CALL_SITE_ID(3743, meth_jl_System_fastArraycopy(teavm_local_8, INT32_C(0), teavm_local_4, INT32_C(0), teavm_local_7));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, TeaVM_String, characters) = teavm_local_4;
        TEAVM_RELEASE_STACK;
        return teavm_local_3;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3744, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3745, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressed) = teavm_local_4;
    TEAVM_WITH_CALL_SITE_ID(3746, meth_jl_Throwable_initNativeException(teavm_local_3));
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    TEAVM_WITH_CALL_SITE_ID(3747, meth_jl_Throwable_fillInStackTrace(teavm_local_3));
    TEAVM_WITH_CALL_SITE_ID(3748, meth_otr_ExceptionHandling_throwException(teavm_local_3));
    TEAVM_UNREACHABLE
}
int32_t supertypeof_jur_Quantifier(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 464 || tag >= 466) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_Quantifier_VT jur_Quantifier_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_Quantifier), 8),
        .flags = 0,
        .tag = 464,
        .modifiers = 0,
        .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(250),
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jur_Quantifier,
        .superclass = (TeaVM_Class*) &jur_SpecialToken_Cls,
        .layout = NULL,
        .enumValues = NULL
    },
    .virt_toString = &meth_jur_Quantifier_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_hashCode = &meth_jl_Object_hashCode
};
void sysinitclass_jur_Quantifier() {
}
