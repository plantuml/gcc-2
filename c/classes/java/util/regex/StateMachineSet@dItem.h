#pragma once
#include "../../../../runtime.h"
#include "../../lang/Object.h"
#include "StateMachineSet@dItem.h"

extern void sysinitclass_jur_StateMachineSet_Item();
typedef struct cls_jur_StateMachineSet_Item {
    struct TeaVM_Object parent;
    void* fld_chars;
    int8_t fld_negative;
    int8_t fld_codePoints;
    int32_t fld_min;
    int32_t fld_max;
    int32_t fld_mode;
} cls_jur_StateMachineSet_Item;
extern int32_t meth_jur_StateMachineSet_Item_isSameSingle(void*, void*);
extern int32_t supertypeof_jur_StateMachineSet_Item(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_StateMachineSet_Item_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    int32_t (*virt_contains_0)(void*, int32_t); // 6
    int32_t (*virt_isSingle)(void*); // 7
    int32_t (*virt_isSameSingle)(void*, void*); // 8
} jur_StateMachineSet_Item_VT;
extern jur_StateMachineSet_Item_VT jur_StateMachineSet_Item_Cls;
