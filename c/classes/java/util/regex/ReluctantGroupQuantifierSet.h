#pragma once
#include "../../../../runtime.h"
#include "GroupQuantifierSet.h"
#include "ReluctantGroupQuantifierSet.h"

extern void sysinitclass_jur_ReluctantGroupQuantifierSet();
typedef struct cls_jur_ReluctantGroupQuantifierSet {
    struct cls_jur_GroupQuantifierSet parent;
} cls_jur_ReluctantGroupQuantifierSet;
extern int32_t supertypeof_jur_ReluctantGroupQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_ReluctantGroupQuantifierSet_VT {
    jur_GroupQuantifierSet_VT parent;
} jur_ReluctantGroupQuantifierSet_VT;
extern jur_ReluctantGroupQuantifierSet_VT jur_ReluctantGroupQuantifierSet_Cls;
