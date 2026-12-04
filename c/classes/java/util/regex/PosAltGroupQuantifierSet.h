#pragma once
#include "../../../../runtime.h"
#include "AltGroupQuantifierSet.h"
#include "PosAltGroupQuantifierSet.h"

extern void sysinitclass_jur_PosAltGroupQuantifierSet();
typedef struct cls_jur_PosAltGroupQuantifierSet {
    struct cls_jur_AltGroupQuantifierSet parent;
} cls_jur_PosAltGroupQuantifierSet;
extern void meth_jur_PosAltGroupQuantifierSet_setNext(void*, void*);
extern int32_t supertypeof_jur_PosAltGroupQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_PosAltGroupQuantifierSet_VT {
    jur_AltGroupQuantifierSet_VT parent;
} jur_PosAltGroupQuantifierSet_VT;
extern jur_PosAltGroupQuantifierSet_VT jur_PosAltGroupQuantifierSet_Cls;
