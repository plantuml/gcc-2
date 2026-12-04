#pragma once
#include "../../../../runtime.h"
#include "LeafQuantifierSet.h"
#include "ReluctantQuantifierSet.h"

extern void sysinitclass_jur_ReluctantQuantifierSet();
typedef struct cls_jur_ReluctantQuantifierSet {
    struct cls_jur_LeafQuantifierSet parent;
} cls_jur_ReluctantQuantifierSet;
extern int32_t supertypeof_jur_ReluctantQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_ReluctantQuantifierSet_VT {
    jur_LeafQuantifierSet_VT parent;
} jur_ReluctantQuantifierSet_VT;
extern jur_ReluctantQuantifierSet_VT jur_ReluctantQuantifierSet_Cls;
