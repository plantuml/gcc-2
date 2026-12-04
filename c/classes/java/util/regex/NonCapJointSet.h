#pragma once
#include "../../../../runtime.h"
#include "JointSet.h"
#include "NonCapJointSet.h"

extern void sysinitclass_jur_NonCapJointSet();
typedef struct cls_jur_NonCapJointSet {
    struct cls_jur_JointSet parent;
} cls_jur_NonCapJointSet;
extern int32_t supertypeof_jur_NonCapJointSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_NonCapJointSet_VT {
    jur_JointSet_VT parent;
} jur_NonCapJointSet_VT;
extern jur_NonCapJointSet_VT jur_NonCapJointSet_Cls;
