#pragma once
#include "../../../../runtime.h"
#include "QuantifierSet.h"
#include "GroupQuantifierSet.h"

extern void sysinitclass_jur_GroupQuantifierSet();
typedef struct cls_jur_GroupQuantifierSet {
    struct cls_jur_QuantifierSet parent;
} cls_jur_GroupQuantifierSet;
extern int32_t supertypeof_jur_GroupQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_GroupQuantifierSet_VT {
    jur_QuantifierSet_VT parent;
} jur_GroupQuantifierSet_VT;
extern jur_GroupQuantifierSet_VT jur_GroupQuantifierSet_Cls;
