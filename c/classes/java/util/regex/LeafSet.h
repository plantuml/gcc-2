#pragma once
#include "../../../../runtime.h"
#include "AbstractSet.h"
#include "LeafSet.h"

extern void sysinitclass_jur_LeafSet();
typedef struct cls_jur_LeafSet {
    struct cls_jur_AbstractSet parent;
    int32_t fld_charCount;
} cls_jur_LeafSet;
extern int32_t supertypeof_jur_LeafSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_LeafSet_VT {
    jur_AbstractSet_VT parent;
} jur_LeafSet_VT;
extern jur_LeafSet_VT jur_LeafSet_Cls;
