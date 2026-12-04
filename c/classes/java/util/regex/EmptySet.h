#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "EmptySet.h"

extern void sysinitclass_jur_EmptySet();
typedef struct cls_jur_EmptySet {
    struct cls_jur_LeafSet parent;
} cls_jur_EmptySet;
extern int32_t supertypeof_jur_EmptySet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_EmptySet_VT {
    jur_LeafSet_VT parent;
} jur_EmptySet_VT;
extern jur_EmptySet_VT jur_EmptySet_Cls;
