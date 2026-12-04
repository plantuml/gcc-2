#pragma once
#include "../../../../runtime.h"
#include "AtomicJointSet.h"
#include "NegativeLookAhead.h"

extern void sysinitclass_jur_NegativeLookAhead();
typedef struct cls_jur_NegativeLookAhead {
    struct cls_jur_AtomicJointSet parent;
} cls_jur_NegativeLookAhead;
extern int32_t supertypeof_jur_NegativeLookAhead(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_NegativeLookAhead_VT {
    jur_AtomicJointSet_VT parent;
} jur_NegativeLookAhead_VT;
extern jur_NegativeLookAhead_VT jur_NegativeLookAhead_Cls;
