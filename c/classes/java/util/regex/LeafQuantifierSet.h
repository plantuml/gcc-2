#pragma once
#include "../../../../runtime.h"
#include "QuantifierSet.h"
#include "LeafQuantifierSet.h"

extern void sysinitclass_jur_LeafQuantifierSet();
typedef struct cls_jur_LeafQuantifierSet {
    struct cls_jur_QuantifierSet parent;
    void* fld_leaf;
} cls_jur_LeafQuantifierSet;
extern int32_t supertypeof_jur_LeafQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_LeafQuantifierSet_VT {
    jur_QuantifierSet_VT parent;
} jur_LeafQuantifierSet_VT;
extern jur_LeafQuantifierSet_VT jur_LeafQuantifierSet_Cls;
