#pragma once
#include "../../../../runtime.h"
#include "AltQuantifierSet.h"
#include "PossessiveAltQuantifierSet.h"

extern void sysinitclass_jur_PossessiveAltQuantifierSet();
typedef struct cls_jur_PossessiveAltQuantifierSet {
    struct cls_jur_AltQuantifierSet parent;
} cls_jur_PossessiveAltQuantifierSet;
extern int32_t supertypeof_jur_PossessiveAltQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_PossessiveAltQuantifierSet_VT {
    jur_AltQuantifierSet_VT parent;
} jur_PossessiveAltQuantifierSet_VT;
extern jur_PossessiveAltQuantifierSet_VT jur_PossessiveAltQuantifierSet_Cls;
