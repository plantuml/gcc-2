#pragma once
#include "../../../../runtime.h"
#include "AbstractSet.h"
#include "WordBoundary.h"

extern void sysinitclass_jur_WordBoundary();
typedef struct cls_jur_WordBoundary {
    struct cls_jur_AbstractSet parent;
    int8_t fld_positive;
} cls_jur_WordBoundary;
extern int32_t supertypeof_jur_WordBoundary(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_WordBoundary_VT {
    jur_AbstractSet_VT parent;
} jur_WordBoundary_VT;
extern jur_WordBoundary_VT jur_WordBoundary_Cls;
