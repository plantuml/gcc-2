#pragma once
#include "../../../../runtime.h"
#include "GroupQuantifierSet.h"
#include "AltGroupQuantifierSet.h"

extern void sysinitclass_jur_AltGroupQuantifierSet();
typedef struct cls_jur_AltGroupQuantifierSet {
    struct cls_jur_GroupQuantifierSet parent;
} cls_jur_AltGroupQuantifierSet;
extern void meth_jur_AltGroupQuantifierSet_setNext(void*, void*);
extern int32_t supertypeof_jur_AltGroupQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AltGroupQuantifierSet_VT {
    jur_GroupQuantifierSet_VT parent;
} jur_AltGroupQuantifierSet_VT;
extern jur_AltGroupQuantifierSet_VT jur_AltGroupQuantifierSet_Cls;
