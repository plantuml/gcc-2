#pragma once
#include "../../../../runtime.h"
#include "AbstractSet.h"
#include "SOLSet.h"

extern void sysinitclass_jur_SOLSet();
typedef struct cls_jur_SOLSet {
    struct cls_jur_AbstractSet parent;
} cls_jur_SOLSet;
extern int32_t supertypeof_jur_SOLSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_SOLSet_VT {
    jur_AbstractSet_VT parent;
} jur_SOLSet_VT;
extern jur_SOLSet_VT jur_SOLSet_Cls;
