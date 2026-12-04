#include "CharClass@dBitSetCharClass.h"
#include "AbstractCharClass.h"
#include "../BitSet.h"
#include "../../lang/StringBuilder.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../../../../arrays/primitives/char.h"
#include "../../lang/AbstractStringBuilder.h"
#include "../../lang/Character.h"
#include "../../lang/String.h"
#include "../../lang/System.h"
#include "../../lang/IndexOutOfBoundsException.h"
#include "../../../../arrayclass.h"
#include "../../lang/Throwable.h"
#include "../../../org/teavm/runtime/ExceptionHandling.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

int32_t meth_jur_CharClass_BitSetCharClass_contains(void* teavm_this_, int32_t teavm_local_1) {
    int32_t teavm_local_2;
    void* teavm_local_3;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt);
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass_BitSetCharClass, fld_bs);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_1 = (teavm_local_2 ^ TEAVM_WITH_CALL_SITE_ID(4215, meth_ju_BitSet_get(TEAVM_WITH_CALL_SITE_ID(4216, teavm_nullCheck(teavm_local_3)), teavm_local_1)));
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
void* meth_jur_CharClass_BitSetCharClass_toString(void* teavm_this_) {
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
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4217, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4218, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_2;
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass_BitSetCharClass, fld_bs);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4219, meth_ju_BitSet_nextSetBit(TEAVM_WITH_CALL_SITE_ID(4220, teavm_nullCheck(teavm_local_3)), INT32_C(0)));
    while (1) {
        if (!(teavm_local_4 >= INT32_C(0))) break;
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4221, meth_jl_Character_toChars(teavm_local_4));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
        teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4222, teavm_nullCheck(teavm_local_2));
        TEAVM_WITH_CALL_SITE_ID(4223, TEAVM_METHOD(teavm_local_1, jl_AbstractStringBuilder_VT, virt_append_5)(teavm_local_1, teavm_local_5, INT32_C(0), TEAVM_ARRAY_LENGTH(teavm_local_5)));
        teavm_local_6 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(4224, TEAVM_METHOD(teavm_local_1, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_1, teavm_local_6, INT32_C(124)));
        teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_CharClass_BitSetCharClass, fld_bs);
        teavm_local_4 = (teavm_local_4 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4225, meth_ju_BitSet_nextSetBit(TEAVM_WITH_CALL_SITE_ID(4226, teavm_nullCheck(teavm_local_3)), teavm_local_4));
    }
    teavm_local_7 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
    if ((teavm_local_7 > INT32_C(0))) {
        teavm_local_4 = (teavm_local_7 - INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(4227, meth_jl_AbstractStringBuilder_deleteCharAt(teavm_local_1, teavm_local_4));
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4228, meth_otr_Allocator_allocate(&jl_String_Cls));
    teavm_local_2 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_buffer);
    teavm_local_7 = TEAVM_FIELD(teavm_local_1, cls_jl_AbstractStringBuilder, fld_length);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4229, teavm_nullCheck(teavm_local_2));
    teavm_local_6 = TEAVM_ARRAY_LENGTH(teavm_local_5);
    if (((teavm_local_7 >= INT32_C(0)) && (teavm_local_7 <= (teavm_local_6 - INT32_C(0))))) {
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4230, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_7));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
        TEAVM_WITH_CALL_SITE_ID(4231, meth_jl_System_fastArraycopy(teavm_local_5, INT32_C(0), teavm_local_2, INT32_C(0), teavm_local_7));
        teavm_gc_writeBarrier(teavm_local_3);
        TEAVM_FIELD(teavm_local_3, TeaVM_String, characters) = teavm_local_2;
        TEAVM_RELEASE_STACK;
        return teavm_local_3;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4232, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4233, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
    TEAVM_WITH_CALL_SITE_ID(4234, meth_jl_Throwable_initNativeException(teavm_local_1));
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    TEAVM_WITH_CALL_SITE_ID(4235, meth_jl_Throwable_fillInStackTrace(teavm_local_1));
    TEAVM_WITH_CALL_SITE_ID(4236, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
int32_t supertypeof_jur_CharClass_BitSetCharClass(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 387 || tag >= 389) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_CharClass_BitSetCharClass_Cls[2];
alignas(8) jur_CharClass_BitSetCharClass_VT jur_CharClass_BitSetCharClass_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_CharClass_BitSetCharClass), 8),
            .flags = 0,
            .tag = 387,
            .modifiers = 0,
            .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(252),
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_CharClass_BitSetCharClass,
            .superclass = (TeaVM_Class*) &jur_AbstractCharClass_Cls,
            .layout = teavm_classLayouts_jur_CharClass_BitSetCharClass_Cls,
            .enumValues = NULL
        },
        .virt_toString = &meth_jur_CharClass_BitSetCharClass_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode,
        .virt_contains_0 = &meth_jur_CharClass_BitSetCharClass_contains,
        .virt_hasUCI = &meth_jur_AbstractCharClass_hasUCI,
        .virt_getInstance = &meth_jur_AbstractCharClass_getInstance,
        .virt_getLowHighSurrogates = &meth_jur_AbstractCharClass_getLowHighSurrogates,
        .virt_getBits = &meth_jur_AbstractCharClass_getBits
    }
};
static int16_t teavm_classLayouts_jur_CharClass_BitSetCharClass_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_jur_CharClass_BitSetCharClass, fld_bs)
};
void sysinitclass_jur_CharClass_BitSetCharClass() {
}
