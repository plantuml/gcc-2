#pragma once
#include "../../../../runtime.h"
#include "AbstractSet.h"
#include "JointSet.h"

extern void sysinitclass_jur_JointSet();
typedef struct cls_jur_JointSet {
    struct cls_jur_AbstractSet parent;
    void* fld_children;
    void* fld_fSet;
    int32_t fld_groupIndex;
} cls_jur_JointSet;
extern void meth_jur_JointSet_setNext(void*, void*);
extern void* meth_jur_JointSet_getNext(void*);
extern int32_t meth_jur_JointSet_first(void*, void*);
extern void meth_jur_JointSet_processSecondPass(void*);
extern int32_t supertypeof_jur_JointSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_JointSet_VT {
    jur_AbstractSet_VT parent;
} jur_JointSet_VT;
extern jur_JointSet_VT jur_JointSet_Cls;
