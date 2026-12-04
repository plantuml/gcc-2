#pragma once
#include "../../../../runtime.h"
#include "AltGroupQuantifierSet.h"
#include "RelAltGroupQuantifierSet.h"

extern void sysinitclass_jur_RelAltGroupQuantifierSet();
typedef struct cls_jur_RelAltGroupQuantifierSet {
    struct cls_jur_AltGroupQuantifierSet parent;
} cls_jur_RelAltGroupQuantifierSet;
extern int32_t supertypeof_jur_RelAltGroupQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_RelAltGroupQuantifierSet_VT {
    jur_AltGroupQuantifierSet_VT parent;
} jur_RelAltGroupQuantifierSet_VT;
extern jur_RelAltGroupQuantifierSet_VT jur_RelAltGroupQuantifierSet_Cls;
