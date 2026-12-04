#pragma once
#include "../../../../runtime.h"
#include "AbstractSet.h"
#include "EOISet.h"

extern void sysinitclass_jur_EOISet();
typedef struct cls_jur_EOISet {
    struct cls_jur_AbstractSet parent;
} cls_jur_EOISet;
extern int32_t supertypeof_jur_EOISet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_EOISet_VT {
    jur_AbstractSet_VT parent;
} jur_EOISet_VT;
extern jur_EOISet_VT jur_EOISet_Cls;
