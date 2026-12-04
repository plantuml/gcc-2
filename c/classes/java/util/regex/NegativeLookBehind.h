#pragma once
#include "../../../../runtime.h"
#include "AtomicJointSet.h"
#include "NegativeLookBehind.h"

extern void sysinitclass_jur_NegativeLookBehind();
typedef struct cls_jur_NegativeLookBehind {
    struct cls_jur_AtomicJointSet parent;
} cls_jur_NegativeLookBehind;
extern int32_t supertypeof_jur_NegativeLookBehind(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_NegativeLookBehind_VT {
    jur_AtomicJointSet_VT parent;
} jur_NegativeLookBehind_VT;
extern jur_NegativeLookBehind_VT jur_NegativeLookBehind_Cls;
