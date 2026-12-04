#pragma once
#include "../../../../runtime.h"
#include "AbstractSet.h"
#include "FSet@dPossessiveFSet.h"

extern void sysinitclass_jur_FSet_PossessiveFSet();
typedef struct cls_jur_FSet_PossessiveFSet {
    struct cls_jur_AbstractSet parent;
} cls_jur_FSet_PossessiveFSet;
extern int32_t supertypeof_jur_FSet_PossessiveFSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_FSet_PossessiveFSet_VT {
    jur_AbstractSet_VT parent;
} jur_FSet_PossessiveFSet_VT;
extern jur_FSet_PossessiveFSet_VT jur_FSet_PossessiveFSet_Cls;
