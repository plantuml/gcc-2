#include "IntegerUtil.h"
#include "../../../../java/lang/Object.h"
#include "../../../../java/lang/Integer.h"
#include "../../../../../arrays/primitives/char.h"
#include "../../runtime/Allocator.h"
#include "../../../../java/lang/Character.h"
#include "../../../../java/lang/String.h"
#include "../../../../java/lang/System.h"
#include "../../../../../strings.h"

void* meth_otci_IntegerUtil_toUnsignedLogRadixString(int32_t teavm_local_1, int32_t teavm_local_2) {
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    TeaVM_Array* teavm_local_7;
    int32_t teavm_local_8;
    int32_t teavm_local_9;
    int32_t teavm_local_10;
    void* teavm_local_11;
    TEAVM_ALLOC_STACK(INT32_C(3));
    if (teavm_local_1) {
        teavm_local_3 = ((int32_t) ((uint32_t) INT32_C(1) << (teavm_local_2 & 31)));
        teavm_local_4 = (teavm_local_3 - INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
        teavm_local_5 = ((((INT32_C(32) - TEAVM_WITH_CALL_SITE_ID(1885, meth_jl_Integer_numberOfLeadingZeros(teavm_local_1))) + teavm_local_2) - INT32_C(1)) / teavm_local_2);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1886, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_5));
        teavm_local_7 = teavm_local_6;
        teavm_local_8 = ((teavm_local_5 - INT32_C(1)) * teavm_local_2);
        teavm_local_9 = INT32_C(0);
        while (1) {
            if (!(teavm_local_8 >= INT32_C(0))) break;
            teavm_local_10 = (teavm_local_9 + INT32_C(1));
            teavm_local_5 = (((int32_t) ((uint32_t) teavm_local_1 >> (teavm_local_8 & 31))) & teavm_local_4);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
            TEAVM_ARRAY_AT(teavm_local_7, char16_t, TEAVM_WITH_CALL_SITE_ID(1887, teavm_checkBounds(teavm_local_9, teavm_local_7))) = TEAVM_WITH_CALL_SITE_ID(1888, meth_jl_Character_forDigit(teavm_local_5, teavm_local_3));
            teavm_local_8 = (teavm_local_8 - teavm_local_2);
            teavm_local_9 = teavm_local_10;
        }
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
        teavm_local_11 = TEAVM_WITH_CALL_SITE_ID(1889, meth_otr_Allocator_allocate(&jl_String_Cls));
        teavm_local_2 = TEAVM_ARRAY_LENGTH(teavm_local_7);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_11);
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1890, meth_otr_Allocator_allocateArray(&Arr_C_Cls, teavm_local_2));
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_7);
        TEAVM_WITH_CALL_SITE_ID(1891, meth_jl_System_fastArraycopy(teavm_local_6, INT32_C(0), teavm_local_7, INT32_C(0), teavm_local_2));
        teavm_gc_writeBarrier(teavm_local_11);
        TEAVM_FIELD(teavm_local_11, TeaVM_String, characters) = teavm_local_7;
    } else {
        teavm_local_11 = TEAVM_GET_STRING(42);
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_11;
}
int32_t supertypeof_otci_IntegerUtil(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 183 || tag >= 185) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) otci_IntegerUtil_VT otci_IntegerUtil_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_otci_IntegerUtil), 8),
            .flags = 0,
            .tag = 183,
            .modifiers = 17,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_otci_IntegerUtil,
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
void sysinitclass_otci_IntegerUtil() {
}
