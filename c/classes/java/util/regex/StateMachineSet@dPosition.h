#pragma once
#include "../../../../runtime.h"
#include "../../lang/Object.h"
#include "StateMachineSet@dPosition.h"

extern void sysinitclass_jur_StateMachineSet_Position();
typedef struct cls_jur_StateMachineSet_Position {
    struct TeaVM_Object parent;
    int32_t fld_kind;
    void* fld_item;
    void* fld_next;
    void* fld_skip;
    void* fld_options;
} cls_jur_StateMachineSet_Position;
extern int32_t supertypeof_jur_StateMachineSet_Position(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_StateMachineSet_Position_VT {
    jl_Object_VT parent;
} jur_StateMachineSet_Position_VT;
extern jur_StateMachineSet_Position_VT jur_StateMachineSet_Position_Cls;
