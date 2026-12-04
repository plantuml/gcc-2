#pragma once
#include "../../../../runtime.h"
#include "CompositeQuantifierSet.h"
#include "ReluctantCompositeQuantifierSet.h"

extern void sysinitclass_jur_ReluctantCompositeQuantifierSet();
typedef struct cls_jur_ReluctantCompositeQuantifierSet {
    struct cls_jur_CompositeQuantifierSet parent;
} cls_jur_ReluctantCompositeQuantifierSet;
extern int32_t supertypeof_jur_ReluctantCompositeQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_ReluctantCompositeQuantifierSet_VT {
    jur_CompositeQuantifierSet_VT parent;
} jur_ReluctantCompositeQuantifierSet_VT;
extern jur_ReluctantCompositeQuantifierSet_VT jur_ReluctantCompositeQuantifierSet_Cls;
