#pragma once
#include "../../../../runtime.h"
#include "LeafQuantifierSet.h"
#include "UnifiedQuantifierSet.h"

extern void sysinitclass_jur_UnifiedQuantifierSet();
typedef struct cls_jur_UnifiedQuantifierSet {
    struct cls_jur_LeafQuantifierSet parent;
} cls_jur_UnifiedQuantifierSet;
extern int32_t supertypeof_jur_UnifiedQuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_UnifiedQuantifierSet_VT {
    jur_LeafQuantifierSet_VT parent;
} jur_UnifiedQuantifierSet_VT;
extern jur_UnifiedQuantifierSet_VT jur_UnifiedQuantifierSet_Cls;
