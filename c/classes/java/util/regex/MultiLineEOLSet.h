#pragma once
#include "../../../../runtime.h"
#include "AbstractSet.h"
#include "MultiLineEOLSet.h"

extern void sysinitclass_jur_MultiLineEOLSet();
typedef struct cls_jur_MultiLineEOLSet {
    struct cls_jur_AbstractSet parent;
    int32_t fld_consCounter;
} cls_jur_MultiLineEOLSet;
extern int32_t supertypeof_jur_MultiLineEOLSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_MultiLineEOLSet_VT {
    jur_AbstractSet_VT parent;
} jur_MultiLineEOLSet_VT;
extern jur_MultiLineEOLSet_VT jur_MultiLineEOLSet_Cls;
