#pragma once
#include "../../../../runtime.h"
#include "SingleSet.h"
#include "BackReferencedSingleSet.h"

extern void sysinitclass_jur_BackReferencedSingleSet();
typedef struct cls_jur_BackReferencedSingleSet {
    struct cls_jur_SingleSet parent;
} cls_jur_BackReferencedSingleSet;
extern void* meth_jur_BackReferencedSingleSet_processBackRefReplacement(void*);
extern int32_t supertypeof_jur_BackReferencedSingleSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_BackReferencedSingleSet_VT {
    jur_SingleSet_VT parent;
} jur_BackReferencedSingleSet_VT;
extern jur_BackReferencedSingleSet_VT jur_BackReferencedSingleSet_Cls;
