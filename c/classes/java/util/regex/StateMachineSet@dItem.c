#include "StateMachineSet@dItem.h"
#include "../../lang/Object.h"
#include "../BitSet.h"
#include "../../../../strings.h"

int32_t meth_jur_StateMachineSet_Item_isSameSingle(void* teavm_this_, void* teavm_local_1) {
    int32_t teavm_local_2;
    void* teavm_local_3;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_2 = (((TEAVM_FIELD(teavm_this_, cls_jur_StateMachineSet_Item, fld_min) == INT32_C(1)) && (TEAVM_FIELD(teavm_this_, cls_jur_StateMachineSet_Item, fld_max) == INT32_C(1))) ? INT32_C(1) : INT32_C(0));
    if (teavm_local_2) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3112, teavm_nullCheck(teavm_local_1));
        if (((((TEAVM_FIELD(teavm_local_1, cls_jur_StateMachineSet_Item, fld_min) == INT32_C(1)) && (TEAVM_FIELD(teavm_local_1, cls_jur_StateMachineSet_Item, fld_max) == INT32_C(1))) ? INT32_C(1) : INT32_C(0)) && ((TEAVM_FIELD(teavm_this_, cls_jur_StateMachineSet_Item, fld_negative) == TEAVM_FIELD(teavm_local_1, cls_jur_StateMachineSet_Item, fld_negative)) && (TEAVM_FIELD(teavm_this_, cls_jur_StateMachineSet_Item, fld_codePoints) == TEAVM_FIELD(teavm_local_1, cls_jur_StateMachineSet_Item, fld_codePoints))))) {
            teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jur_StateMachineSet_Item, fld_chars);
            teavm_local_1 = TEAVM_FIELD(teavm_local_1, cls_jur_StateMachineSet_Item, fld_chars);
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
            if (TEAVM_WITH_CALL_SITE_ID(3113, meth_ju_BitSet_equals(TEAVM_WITH_CALL_SITE_ID(3114, teavm_nullCheck(teavm_local_3)), teavm_local_1))) {
                teavm_local_2 = INT32_C(1);
                goto teavm_label_1;
            }
        }
    }
    teavm_local_2 = INT32_C(0);
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
int32_t supertypeof_jur_StateMachineSet_Item(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 467 || tag >= 469) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_StateMachineSet_Item_Cls[2];
alignas(8) jur_StateMachineSet_Item_VT jur_StateMachineSet_Item_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_StateMachineSet_Item), 8),
        .flags = 0,
        .tag = 467,
        .modifiers = 0,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jur_StateMachineSet_Item,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = teavm_classLayouts_jur_StateMachineSet_Item_Cls,
        .enumValues = NULL
    },
    .virt_toString = &meth_jl_Object_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode
};
static int16_t teavm_classLayouts_jur_StateMachineSet_Item_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_jur_StateMachineSet_Item, fld_chars)
};
void sysinitclass_jur_StateMachineSet_Item() {
}
