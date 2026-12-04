#include "Base46.h"
#include "../../../../java/lang/Object.h"
#include "CharFlow.h"
#include "../../../../../strings.h"

int32_t meth_otci_Base46_decodeUnsigned(void* teavm_local_1) {
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    TeaVM_Array* teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_2 = INT32_C(0);
    teavm_local_3 = INT32_C(1);
    while (1) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4357, teavm_nullCheck(teavm_local_1));
        teavm_local_4 = TEAVM_FIELD(teavm_local_1, cls_otci_CharFlow, fld_characters);
        teavm_local_5 = TEAVM_FIELD(teavm_local_1, cls_otci_CharFlow, fld_pointer);
        TEAVM_FIELD(teavm_local_1, cls_otci_CharFlow, fld_pointer) = (teavm_local_5 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4358, teavm_nullCheck(teavm_local_4));
        teavm_local_5 = TEAVM_ARRAY_AT(teavm_local_4, char16_t, TEAVM_WITH_CALL_SITE_ID(4359, teavm_checkBounds(teavm_local_5, teavm_local_4)));
        teavm_local_6 = ((teavm_local_5 >= INT32_C(34)) ? ((teavm_local_5 < INT32_C(92)) ? ((teavm_local_5 - INT32_C(32)) - INT32_C(1)) : ((teavm_local_5 - INT32_C(32)) - INT32_C(2))) : (teavm_local_5 - INT32_C(32)));
        teavm_local_7 = (((teavm_local_6 % INT32_C(2)) == INT32_C(1)) ? INT32_C(1) : INT32_C(0));
        teavm_local_2 = (teavm_local_2 + (teavm_local_3 * (teavm_local_6 / INT32_C(2))));
        teavm_local_3 = (teavm_local_3 * INT32_C(46));
        if ((!teavm_local_7)) {
            goto teavm_label_1;
        }
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
int32_t supertypeof_otci_Base46(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 575 || tag >= 577) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) otci_Base46_VT otci_Base46_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_otci_Base46), 8),
            .flags = 0,
            .tag = 575,
            .modifiers = 17,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_otci_Base46,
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
void sysinitclass_otci_Base46() {
}
