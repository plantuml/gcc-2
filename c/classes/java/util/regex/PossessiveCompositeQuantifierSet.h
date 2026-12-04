#pragma once
#include "../../../../runtime.h"
#include "CompositeQuantifierSet.h"
#include "PossessiveCompositeQuantifierSet.h"

extern void sysinitclass_jur_PossessiveCompositeQuantifierSet();
typedef struct cls_jur_PossessiveCompositeQuantifierSet {
    struct cls_jur_CompositeQuantifierSet parent;
} cls_jur_PossessiveCompositeQuantifierSet;
extern int32_t supertypeof_jur_PossessiveCompositeQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_PossessiveCompositeQuantifierSet_VT {
    jur_CompositeQuantifierSet_VT parent;
} jur_PossessiveCompositeQuantifierSet_VT;
extern jur_PossessiveCompositeQuantifierSet_VT jur_PossessiveCompositeQuantifierSet_Cls;
