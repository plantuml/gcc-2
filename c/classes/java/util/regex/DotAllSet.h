#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "DotAllSet.h"

extern void sysinitclass_jur_DotAllSet();
typedef struct cls_jur_DotAllSet {
    struct cls_jur_LeafSet parent;
} cls_jur_DotAllSet;
extern int32_t meth_jur_DotAllSet_getType(void*);
extern int32_t supertypeof_jur_DotAllSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_DotAllSet_VT {
    jur_LeafSet_VT parent;
} jur_DotAllSet_VT;
extern jur_DotAllSet_VT jur_DotAllSet_Cls;
