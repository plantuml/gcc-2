#pragma once
#include "../../../../runtime.h"
#include "LeafQuantifierSet.h"
#include "PossessiveQuantifierSet.h"

extern void sysinitclass_jur_PossessiveQuantifierSet();
typedef struct cls_jur_PossessiveQuantifierSet {
    struct cls_jur_LeafQuantifierSet parent;
} cls_jur_PossessiveQuantifierSet;
extern int32_t supertypeof_jur_PossessiveQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_PossessiveQuantifierSet_VT {
    jur_LeafQuantifierSet_VT parent;
} jur_PossessiveQuantifierSet_VT;
extern jur_PossessiveQuantifierSet_VT jur_PossessiveQuantifierSet_Cls;
