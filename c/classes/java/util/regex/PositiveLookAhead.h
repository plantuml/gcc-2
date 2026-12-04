#pragma once
#include "../../../../runtime.h"
#include "AtomicJointSet.h"
#include "PositiveLookAhead.h"

extern void sysinitclass_jur_PositiveLookAhead();
typedef struct cls_jur_PositiveLookAhead {
    struct cls_jur_AtomicJointSet parent;
} cls_jur_PositiveLookAhead;
extern int32_t supertypeof_jur_PositiveLookAhead(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_PositiveLookAhead_VT {
    jur_AtomicJointSet_VT parent;
} jur_PositiveLookAhead_VT;
extern jur_PositiveLookAhead_VT jur_PositiveLookAhead_Cls;
