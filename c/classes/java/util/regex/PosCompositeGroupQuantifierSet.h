#pragma once
#include "../../../../runtime.h"
#include "CompositeGroupQuantifierSet.h"
#include "PosCompositeGroupQuantifierSet.h"

extern void sysinitclass_jur_PosCompositeGroupQuantifierSet();
typedef struct cls_jur_PosCompositeGroupQuantifierSet {
    struct cls_jur_CompositeGroupQuantifierSet parent;
} cls_jur_PosCompositeGroupQuantifierSet;
extern int32_t supertypeof_jur_PosCompositeGroupQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_PosCompositeGroupQuantifierSet_VT {
    jur_CompositeGroupQuantifierSet_VT parent;
} jur_PosCompositeGroupQuantifierSet_VT;
extern jur_PosCompositeGroupQuantifierSet_VT jur_PosCompositeGroupQuantifierSet_Cls;
