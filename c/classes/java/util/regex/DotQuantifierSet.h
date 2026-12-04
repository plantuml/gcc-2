#pragma once
#include "../../../../runtime.h"
#include "QuantifierSet.h"
#include "DotQuantifierSet.h"

extern void sysinitclass_jur_DotQuantifierSet();
typedef struct cls_jur_DotQuantifierSet {
    struct cls_jur_QuantifierSet parent;
    void* fld_lt;
} cls_jur_DotQuantifierSet;
extern int32_t supertypeof_jur_DotQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_DotQuantifierSet_VT {
    jur_QuantifierSet_VT parent;
} jur_DotQuantifierSet_VT;
extern jur_DotQuantifierSet_VT jur_DotQuantifierSet_Cls;
