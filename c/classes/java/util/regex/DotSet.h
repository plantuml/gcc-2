#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "DotSet.h"

extern void sysinitclass_jur_DotSet();
typedef struct cls_jur_DotSet {
    struct cls_jur_LeafSet parent;
    void* fld_lt;
} cls_jur_DotSet;
extern int32_t meth_jur_DotSet_getType(void*);
extern int32_t supertypeof_jur_DotSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_DotSet_VT {
    jur_LeafSet_VT parent;
} jur_DotSet_VT;
extern jur_DotSet_VT jur_DotSet_Cls;
