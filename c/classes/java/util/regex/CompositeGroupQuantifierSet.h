#pragma once
#include "../../../../runtime.h"
#include "GroupQuantifierSet.h"
#include "CompositeGroupQuantifierSet.h"

extern void sysinitclass_jur_CompositeGroupQuantifierSet();
typedef struct cls_jur_CompositeGroupQuantifierSet {
    struct cls_jur_GroupQuantifierSet parent;
    void* fld_quantifier;
    int32_t fld_setCounter;
} cls_jur_CompositeGroupQuantifierSet;
extern int32_t supertypeof_jur_CompositeGroupQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_CompositeGroupQuantifierSet_VT {
    jur_GroupQuantifierSet_VT parent;
} jur_CompositeGroupQuantifierSet_VT;
extern jur_CompositeGroupQuantifierSet_VT jur_CompositeGroupQuantifierSet_Cls;
