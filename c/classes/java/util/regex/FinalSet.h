#pragma once
#include "../../../../runtime.h"
#include "FSet.h"
#include "FinalSet.h"

extern void sysinitclass_jur_FinalSet();
typedef struct cls_jur_FinalSet {
    struct cls_jur_FSet parent;
} cls_jur_FinalSet;
extern int32_t supertypeof_jur_FinalSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_FinalSet_VT {
    jur_FSet_VT parent;
} jur_FinalSet_VT;
extern jur_FinalSet_VT jur_FinalSet_Cls;
