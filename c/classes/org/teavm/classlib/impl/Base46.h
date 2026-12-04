#pragma once
#include "../../../../../runtime.h"
#include "../../../../java/lang/Object.h"
#include "Base46.h"

extern void sysinitclass_otci_Base46();
typedef struct cls_otci_Base46 {
    struct TeaVM_Object parent;
} cls_otci_Base46;
extern int32_t meth_otci_Base46_decodeUnsigned(void*);
extern int32_t supertypeof_otci_Base46(TeaVM_Class*, TeaVM_Class*);
typedef struct otci_Base46_VT {
    jl_Object_VT parent;
} otci_Base46_VT;
extern otci_Base46_VT otci_Base46_Cls;
