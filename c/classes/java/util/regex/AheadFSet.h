#pragma once
#include "../../../../runtime.h"
#include "FSet.h"
#include "AheadFSet.h"

extern void sysinitclass_jur_AheadFSet();
typedef struct cls_jur_AheadFSet {
    struct cls_jur_FSet parent;
} cls_jur_AheadFSet;
extern int32_t supertypeof_jur_AheadFSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AheadFSet_VT {
    jur_FSet_VT parent;
} jur_AheadFSet_VT;
extern jur_AheadFSet_VT jur_AheadFSet_Cls;
