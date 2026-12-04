#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "UCISupplCharSet.h"

extern void sysinitclass_jur_UCISupplCharSet();
typedef struct cls_jur_UCISupplCharSet {
    struct cls_jur_LeafSet parent;
    int32_t fld_ch;
} cls_jur_UCISupplCharSet;
extern int32_t supertypeof_jur_UCISupplCharSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_UCISupplCharSet_VT {
    jur_LeafSet_VT parent;
} jur_UCISupplCharSet_VT;
extern jur_UCISupplCharSet_VT jur_UCISupplCharSet_Cls;
