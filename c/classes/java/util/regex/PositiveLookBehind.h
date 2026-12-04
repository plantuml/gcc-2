#pragma once
#include "../../../../runtime.h"
#include "AtomicJointSet.h"
#include "PositiveLookBehind.h"

extern void sysinitclass_jur_PositiveLookBehind();
typedef struct cls_jur_PositiveLookBehind {
    struct cls_jur_AtomicJointSet parent;
} cls_jur_PositiveLookBehind;
extern int32_t supertypeof_jur_PositiveLookBehind(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_PositiveLookBehind_VT {
    jur_AtomicJointSet_VT parent;
} jur_PositiveLookBehind_VT;
extern jur_PositiveLookBehind_VT jur_PositiveLookBehind_Cls;
