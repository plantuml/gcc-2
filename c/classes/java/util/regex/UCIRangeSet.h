#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "UCIRangeSet.h"

extern void sysinitclass_jur_UCIRangeSet();
typedef struct cls_jur_UCIRangeSet {
    struct cls_jur_LeafSet parent;
    void* fld_chars;
    int8_t fld_alt;
} cls_jur_UCIRangeSet;
extern int32_t supertypeof_jur_UCIRangeSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_UCIRangeSet_VT {
    jur_LeafSet_VT parent;
} jur_UCIRangeSet_VT;
extern jur_UCIRangeSet_VT jur_UCIRangeSet_Cls;
