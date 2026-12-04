#pragma once
#include "../../../../runtime.h"
#include "FSet.h"
#include "NonCapFSet.h"

extern void sysinitclass_jur_NonCapFSet();
typedef struct cls_jur_NonCapFSet {
    struct cls_jur_FSet parent;
} cls_jur_NonCapFSet;
extern int32_t supertypeof_jur_NonCapFSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_NonCapFSet_VT {
    jur_FSet_VT parent;
} jur_NonCapFSet_VT;
extern jur_NonCapFSet_VT jur_NonCapFSet_Cls;
