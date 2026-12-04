#pragma once
#include "../../../../runtime.h"
#include "CIBackReferenceSet.h"
#include "UCIBackReferenceSet.h"

extern void sysinitclass_jur_UCIBackReferenceSet();
typedef struct cls_jur_UCIBackReferenceSet {
    struct cls_jur_CIBackReferenceSet parent;
} cls_jur_UCIBackReferenceSet;
extern int32_t supertypeof_jur_UCIBackReferenceSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_UCIBackReferenceSet_VT {
    jur_CIBackReferenceSet_VT parent;
} jur_UCIBackReferenceSet_VT;
extern jur_UCIBackReferenceSet_VT jur_UCIBackReferenceSet_Cls;
