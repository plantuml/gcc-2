#pragma once
#include "../../../../runtime.h"
#include "GroupQuantifierSet.h"
#include "PossessiveGroupQuantifierSet.h"

extern void sysinitclass_jur_PossessiveGroupQuantifierSet();
typedef struct cls_jur_PossessiveGroupQuantifierSet {
    struct cls_jur_GroupQuantifierSet parent;
} cls_jur_PossessiveGroupQuantifierSet;
extern int32_t supertypeof_jur_PossessiveGroupQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_PossessiveGroupQuantifierSet_VT {
    jur_GroupQuantifierSet_VT parent;
} jur_PossessiveGroupQuantifierSet_VT;
extern jur_PossessiveGroupQuantifierSet_VT jur_PossessiveGroupQuantifierSet_Cls;
