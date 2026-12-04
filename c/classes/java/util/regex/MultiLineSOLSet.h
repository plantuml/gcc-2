#pragma once
#include "../../../../runtime.h"
#include "AbstractSet.h"
#include "MultiLineSOLSet.h"

extern void sysinitclass_jur_MultiLineSOLSet();
typedef struct cls_jur_MultiLineSOLSet {
    struct cls_jur_AbstractSet parent;
    void* fld_lt;
} cls_jur_MultiLineSOLSet;
extern int32_t supertypeof_jur_MultiLineSOLSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_MultiLineSOLSet_VT {
    jur_AbstractSet_VT parent;
} jur_MultiLineSOLSet_VT;
extern jur_MultiLineSOLSet_VT jur_MultiLineSOLSet_Cls;
