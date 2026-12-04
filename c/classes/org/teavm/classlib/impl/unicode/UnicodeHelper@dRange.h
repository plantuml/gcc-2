#pragma once
#include "../../../../../../runtime.h"
#include "../../../../../java/lang/Object.h"
#include "UnicodeHelper@dRange.h"

extern void sysinitclass_otciu_UnicodeHelper_Range();
typedef struct cls_otciu_UnicodeHelper_Range {
    struct TeaVM_Object parent;
    int32_t fld_start;
    int32_t fld_end;
    TeaVM_Array* fld_data;
} cls_otciu_UnicodeHelper_Range;
extern int32_t supertypeof_otciu_UnicodeHelper_Range(TeaVM_Class*, TeaVM_Class*);
typedef struct otciu_UnicodeHelper_Range_VT {
    jl_Object_VT parent;
} otciu_UnicodeHelper_Range_VT;
extern otciu_UnicodeHelper_Range_VT otciu_UnicodeHelper_Range_Cls;
