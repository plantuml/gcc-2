#pragma once
#include "../../../../runtime.h"
#include "LeafQuantifierSet.h"
#include "AltQuantifierSet.h"

extern void sysinitclass_jur_AltQuantifierSet();
typedef struct cls_jur_AltQuantifierSet {
    struct cls_jur_LeafQuantifierSet parent;
} cls_jur_AltQuantifierSet;
extern void meth_jur_AltQuantifierSet_setNext(void*, void*);
extern int32_t supertypeof_jur_AltQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AltQuantifierSet_VT {
    jur_LeafQuantifierSet_VT parent;
} jur_AltQuantifierSet_VT;
extern jur_AltQuantifierSet_VT jur_AltQuantifierSet_Cls;
