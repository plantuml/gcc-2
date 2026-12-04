#pragma once
#include "../../../../runtime.h"
#include "SupplRangeSet.h"
#include "UCISupplRangeSet.h"

extern void sysinitclass_jur_UCISupplRangeSet();
typedef struct cls_jur_UCISupplRangeSet {
    struct cls_jur_SupplRangeSet parent;
} cls_jur_UCISupplRangeSet;
extern int32_t meth_jur_UCISupplRangeSet_contains(void*, int32_t);
extern int32_t supertypeof_jur_UCISupplRangeSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_UCISupplRangeSet_VT {
    jur_SupplRangeSet_VT parent;
} jur_UCISupplRangeSet_VT;
extern jur_UCISupplRangeSet_VT jur_UCISupplRangeSet_Cls;
