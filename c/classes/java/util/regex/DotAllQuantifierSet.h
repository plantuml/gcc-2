#pragma once
#include "../../../../runtime.h"
#include "QuantifierSet.h"
#include "DotAllQuantifierSet.h"

extern void sysinitclass_jur_DotAllQuantifierSet();
typedef struct cls_jur_DotAllQuantifierSet {
    struct cls_jur_QuantifierSet parent;
} cls_jur_DotAllQuantifierSet;
extern int32_t supertypeof_jur_DotAllQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_DotAllQuantifierSet_VT {
    jur_QuantifierSet_VT parent;
} jur_DotAllQuantifierSet_VT;
extern jur_DotAllQuantifierSet_VT jur_DotAllQuantifierSet_Cls;
