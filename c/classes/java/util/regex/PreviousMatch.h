#pragma once
#include "../../../../runtime.h"
#include "AbstractSet.h"
#include "PreviousMatch.h"

extern void sysinitclass_jur_PreviousMatch();
typedef struct cls_jur_PreviousMatch {
    struct cls_jur_AbstractSet parent;
} cls_jur_PreviousMatch;
extern int32_t supertypeof_jur_PreviousMatch(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_PreviousMatch_VT {
    jur_AbstractSet_VT parent;
} jur_PreviousMatch_VT;
extern jur_PreviousMatch_VT jur_PreviousMatch_Cls;
