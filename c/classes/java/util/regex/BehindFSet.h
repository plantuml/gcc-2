#pragma once
#include "../../../../runtime.h"
#include "FSet.h"
#include "BehindFSet.h"

extern void sysinitclass_jur_BehindFSet();
typedef struct cls_jur_BehindFSet {
    struct cls_jur_FSet parent;
} cls_jur_BehindFSet;
extern int32_t supertypeof_jur_BehindFSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_BehindFSet_VT {
    jur_FSet_VT parent;
} jur_BehindFSet_VT;
extern jur_BehindFSet_VT jur_BehindFSet_Cls;
