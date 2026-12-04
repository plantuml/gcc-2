#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "UCICharSet.h"

extern void sysinitclass_jur_UCICharSet();
typedef struct cls_jur_UCICharSet {
    struct cls_jur_LeafSet parent;
    char16_t fld_ch;
} cls_jur_UCICharSet;
extern int32_t supertypeof_jur_UCICharSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_UCICharSet_VT {
    jur_LeafSet_VT parent;
} jur_UCICharSet_VT;
extern jur_UCICharSet_VT jur_UCICharSet_Cls;
