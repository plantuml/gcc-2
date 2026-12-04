#pragma once
#include "../../../../runtime.h"
#include "CIBackReferenceSet.h"
#include "BackReferenceSet.h"

extern void sysinitclass_jur_BackReferenceSet();
typedef struct cls_jur_BackReferenceSet {
    struct cls_jur_CIBackReferenceSet parent;
} cls_jur_BackReferenceSet;
extern int32_t meth_jur_BackReferenceSet_first(void*, void*);
extern int32_t supertypeof_jur_BackReferenceSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_BackReferenceSet_VT {
    jur_CIBackReferenceSet_VT parent;
} jur_BackReferenceSet_VT;
extern jur_BackReferenceSet_VT jur_BackReferenceSet_Cls;
