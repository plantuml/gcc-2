#pragma once
#include "../../../../runtime.h"
#include "AbstractSet.h"
#include "EOLSet.h"

extern void sysinitclass_jur_EOLSet();
typedef struct cls_jur_EOLSet {
    struct cls_jur_AbstractSet parent;
    int32_t fld_consCounter;
} cls_jur_EOLSet;
extern int32_t supertypeof_jur_EOLSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_EOLSet_VT {
    jur_AbstractSet_VT parent;
} jur_EOLSet_VT;
extern jur_EOLSet_VT jur_EOLSet_Cls;
