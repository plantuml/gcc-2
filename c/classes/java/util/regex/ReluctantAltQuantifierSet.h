#pragma once
#include "../../../../runtime.h"
#include "AltQuantifierSet.h"
#include "ReluctantAltQuantifierSet.h"

extern void sysinitclass_jur_ReluctantAltQuantifierSet();
typedef struct cls_jur_ReluctantAltQuantifierSet {
    struct cls_jur_AltQuantifierSet parent;
} cls_jur_ReluctantAltQuantifierSet;
extern int32_t supertypeof_jur_ReluctantAltQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_ReluctantAltQuantifierSet_VT {
    jur_AltQuantifierSet_VT parent;
} jur_ReluctantAltQuantifierSet_VT;
extern jur_ReluctantAltQuantifierSet_VT jur_ReluctantAltQuantifierSet_Cls;
