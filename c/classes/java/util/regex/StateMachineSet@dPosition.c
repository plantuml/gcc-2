#include "StateMachineSet@dPosition.h"
#include "../../lang/Object.h"
#include "../../../../strings.h"

int32_t supertypeof_jur_StateMachineSet_Position(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 547 || tag >= 549) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_StateMachineSet_Position_Cls[5];
alignas(8) jur_StateMachineSet_Position_VT jur_StateMachineSet_Position_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_StateMachineSet_Position), 8),
            .flags = 0,
            .tag = 547,
            .modifiers = 0,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_StateMachineSet_Position,
            .superclass = (TeaVM_Class*) &jl_Object_Cls,
            .layout = teavm_classLayouts_jur_StateMachineSet_Position_Cls,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_Object_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode
    }
};
static int16_t teavm_classLayouts_jur_StateMachineSet_Position_Cls[5] = {
INT16_C(4), (int16_t) offsetof(cls_jur_StateMachineSet_Position, fld_item), (int16_t) offsetof(cls_jur_StateMachineSet_Position, fld_next), (int16_t) offsetof(cls_jur_StateMachineSet_Position, fld_skip), (int16_t) offsetof(cls_jur_StateMachineSet_Position, fld_options)
};
void sysinitclass_jur_StateMachineSet_Position() {
}
