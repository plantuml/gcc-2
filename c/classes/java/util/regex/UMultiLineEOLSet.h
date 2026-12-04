#pragma once
#include "../../../../runtime.h"
#include "AbstractSet.h"
#include "UMultiLineEOLSet.h"

extern void sysinitclass_jur_UMultiLineEOLSet();
typedef struct cls_jur_UMultiLineEOLSet {
    struct cls_jur_AbstractSet parent;
    int32_t fld_consCounter;
} cls_jur_UMultiLineEOLSet;
extern int32_t supertypeof_jur_UMultiLineEOLSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_UMultiLineEOLSet_VT {
    jur_AbstractSet_VT parent;
} jur_UMultiLineEOLSet_VT;
extern jur_UMultiLineEOLSet_VT jur_UMultiLineEOLSet_Cls;
