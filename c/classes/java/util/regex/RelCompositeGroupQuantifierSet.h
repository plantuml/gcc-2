#pragma once
#include "../../../../runtime.h"
#include "CompositeGroupQuantifierSet.h"
#include "RelCompositeGroupQuantifierSet.h"

extern void sysinitclass_jur_RelCompositeGroupQuantifierSet();
typedef struct cls_jur_RelCompositeGroupQuantifierSet {
    struct cls_jur_CompositeGroupQuantifierSet parent;
} cls_jur_RelCompositeGroupQuantifierSet;
extern int32_t supertypeof_jur_RelCompositeGroupQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_RelCompositeGroupQuantifierSet_VT {
    jur_CompositeGroupQuantifierSet_VT parent;
} jur_RelCompositeGroupQuantifierSet_VT;
extern jur_RelCompositeGroupQuantifierSet_VT jur_RelCompositeGroupQuantifierSet_Cls;
