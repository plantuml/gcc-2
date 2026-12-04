#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "UCISequenceSet.h"

extern void sysinitclass_jur_UCISequenceSet();
typedef struct cls_jur_UCISequenceSet {
    struct cls_jur_LeafSet parent;
    void* fld_string;
} cls_jur_UCISequenceSet;
extern int32_t supertypeof_jur_UCISequenceSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_UCISequenceSet_VT {
    jur_LeafSet_VT parent;
} jur_UCISequenceSet_VT;
extern jur_UCISequenceSet_VT jur_UCISequenceSet_Cls;
