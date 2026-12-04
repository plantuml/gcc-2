#pragma once
#include "../../../../runtime.h"
#include "JointSet.h"
#include "CIBackReferenceSet.h"

extern void sysinitclass_jur_CIBackReferenceSet();
typedef struct cls_jur_CIBackReferenceSet {
    struct cls_jur_JointSet parent;
    int32_t fld_referencedGroup;
    int32_t fld_consCounter;
} cls_jur_CIBackReferenceSet;
extern void* meth_jur_CIBackReferenceSet_getNext(void*);
extern void meth_jur_CIBackReferenceSet_setNext(void*, void*);
extern int32_t supertypeof_jur_CIBackReferenceSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_CIBackReferenceSet_VT {
    jur_JointSet_VT parent;
} jur_CIBackReferenceSet_VT;
extern jur_CIBackReferenceSet_VT jur_CIBackReferenceSet_Cls;
