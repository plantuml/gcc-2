#pragma once
#include "../../../../runtime.h"
#include "AbstractSet.h"
#include "UEOLSet.h"

extern void sysinitclass_jur_UEOLSet();
typedef struct cls_jur_UEOLSet {
    struct cls_jur_AbstractSet parent;
    int32_t fld_consCounter;
} cls_jur_UEOLSet;
extern int32_t supertypeof_jur_UEOLSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_UEOLSet_VT {
    jur_AbstractSet_VT parent;
} jur_UEOLSet_VT;
extern jur_UEOLSet_VT jur_UEOLSet_Cls;
