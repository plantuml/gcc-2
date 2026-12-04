#pragma once
#include "../../../../../../runtime.h"
#include "../../../../../java/lang/Object.h"
#include "UnicodeHelper.h"

extern void sysinitclass_otciu_UnicodeHelper();
typedef struct cls_otciu_UnicodeHelper {
    struct TeaVM_Object parent;
} cls_otciu_UnicodeHelper;
extern TeaVM_Array* meth_otciu_UnicodeHelper_decodeIntPairsDiff(void*);
extern TeaVM_Array* meth_otciu_UnicodeHelper_decodeCaseMapping(void*);
extern void* meth_otciu_UnicodeHelper_createCharMapping(TeaVM_Array*);
extern int32_t meth_otciu_UnicodeHelper_decodeByte(int32_t);
extern TeaVM_Array* meth_otciu_UnicodeHelper_extractRle(void*);
extern int32_t supertypeof_otciu_UnicodeHelper(TeaVM_Class*, TeaVM_Class*);
typedef struct otciu_UnicodeHelper_VT {
    jl_Object_VT parent;
} otciu_UnicodeHelper_VT;
extern otciu_UnicodeHelper_VT otciu_UnicodeHelper_Cls;
