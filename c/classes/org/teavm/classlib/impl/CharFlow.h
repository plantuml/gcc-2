#pragma once
#include "../../../../../runtime.h"
#include "../../../../java/lang/Object.h"
#include "CharFlow.h"

extern void sysinitclass_otci_CharFlow();
typedef struct cls_otci_CharFlow {
    struct TeaVM_Object parent;
    TeaVM_Array* fld_characters;
    int32_t fld_pointer;
} cls_otci_CharFlow;
extern int32_t supertypeof_otci_CharFlow(TeaVM_Class*, TeaVM_Class*);
typedef struct otci_CharFlow_VT {
    jl_Object_VT parent;
} otci_CharFlow_VT;
extern otci_CharFlow_VT otci_CharFlow_Cls;
