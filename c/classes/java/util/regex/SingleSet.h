#pragma once
#include "../../../../runtime.h"
#include "JointSet.h"
#include "SingleSet.h"

extern void sysinitclass_jur_SingleSet();
typedef struct cls_jur_SingleSet {
    struct cls_jur_JointSet parent;
    void* fld_kid;
} cls_jur_SingleSet;
extern int32_t meth_jur_SingleSet_first(void*, void*);
extern void* meth_jur_SingleSet_processBackRefReplacement(void*);
extern void meth_jur_SingleSet_processSecondPass(void*);
extern int32_t supertypeof_jur_SingleSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_SingleSet_VT {
    jur_JointSet_VT parent;
} jur_SingleSet_VT;
extern jur_SingleSet_VT jur_SingleSet_Cls;
