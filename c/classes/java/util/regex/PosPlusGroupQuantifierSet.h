#pragma once
#include "../../../../runtime.h"
#include "GroupQuantifierSet.h"
#include "PosPlusGroupQuantifierSet.h"

extern void sysinitclass_jur_PosPlusGroupQuantifierSet();
typedef struct cls_jur_PosPlusGroupQuantifierSet {
    struct cls_jur_GroupQuantifierSet parent;
} cls_jur_PosPlusGroupQuantifierSet;
extern int32_t supertypeof_jur_PosPlusGroupQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_PosPlusGroupQuantifierSet_VT {
    jur_GroupQuantifierSet_VT parent;
} jur_PosPlusGroupQuantifierSet_VT;
extern jur_PosPlusGroupQuantifierSet_VT jur_PosPlusGroupQuantifierSet_Cls;
