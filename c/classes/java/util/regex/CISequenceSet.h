#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "CISequenceSet.h"

extern void sysinitclass_jur_CISequenceSet();
typedef struct cls_jur_CISequenceSet {
    struct cls_jur_LeafSet parent;
    void* fld_string;
} cls_jur_CISequenceSet;
extern int32_t supertypeof_jur_CISequenceSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_CISequenceSet_VT {
    jur_LeafSet_VT parent;
} jur_CISequenceSet_VT;
extern jur_CISequenceSet_VT jur_CISequenceSet_Cls;
