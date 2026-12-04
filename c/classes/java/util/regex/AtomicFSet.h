#pragma once
#include "../../../../runtime.h"
#include "FSet.h"
#include "AtomicFSet.h"

extern void sysinitclass_jur_AtomicFSet();
typedef struct cls_jur_AtomicFSet {
    struct cls_jur_FSet parent;
} cls_jur_AtomicFSet;
extern int32_t supertypeof_jur_AtomicFSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AtomicFSet_VT {
    jur_FSet_VT parent;
} jur_AtomicFSet_VT;
extern jur_AtomicFSet_VT jur_AtomicFSet_Cls;
