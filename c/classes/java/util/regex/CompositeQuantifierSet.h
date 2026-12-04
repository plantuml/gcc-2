#pragma once
#include "../../../../runtime.h"
#include "LeafQuantifierSet.h"
#include "CompositeQuantifierSet.h"

extern void sysinitclass_jur_CompositeQuantifierSet();
typedef struct cls_jur_CompositeQuantifierSet {
    struct cls_jur_LeafQuantifierSet parent;
    void* fld_quantifier;
} cls_jur_CompositeQuantifierSet;
extern int32_t supertypeof_jur_CompositeQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_CompositeQuantifierSet_VT {
    jur_LeafQuantifierSet_VT parent;
} jur_CompositeQuantifierSet_VT;
extern jur_CompositeQuantifierSet_VT jur_CompositeQuantifierSet_Cls;
