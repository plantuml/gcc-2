#pragma once
#include "../../../../../../runtime.h"
#include "../../../../../java/lang/Object.h"
#include "CharMapping.h"

extern void sysinitclass_otciu_CharMapping();
typedef struct cls_otciu_CharMapping {
    struct TeaVM_Object parent;
    TeaVM_Array* fld_binarySearchTable;
    TeaVM_Array* fld_fastTable;
} cls_otciu_CharMapping;
extern int32_t supertypeof_otciu_CharMapping(TeaVM_Class*, TeaVM_Class*);
typedef struct otciu_CharMapping_VT {
    jl_Object_VT parent;
} otciu_CharMapping_VT;
extern otciu_CharMapping_VT otciu_CharMapping_Cls;
