#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "CICharSet.h"

extern void sysinitclass_jur_CICharSet();
typedef struct cls_jur_CICharSet {
    struct cls_jur_LeafSet parent;
    char16_t fld_ch;
    char16_t fld_supplement;
} cls_jur_CICharSet;
extern int32_t supertypeof_jur_CICharSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_CICharSet_VT {
    jur_LeafSet_VT parent;
} jur_CICharSet_VT;
extern jur_CICharSet_VT jur_CICharSet_Cls;
