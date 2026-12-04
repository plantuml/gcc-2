#pragma once
#include "../../../../runtime.h"
#include "DecomposedCharSet.h"
#include "CIDecomposedCharSet.h"

extern void sysinitclass_jur_CIDecomposedCharSet();
typedef struct cls_jur_CIDecomposedCharSet {
    struct cls_jur_DecomposedCharSet parent;
} cls_jur_CIDecomposedCharSet;
extern int32_t supertypeof_jur_CIDecomposedCharSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_CIDecomposedCharSet_VT {
    jur_DecomposedCharSet_VT parent;
} jur_CIDecomposedCharSet_VT;
extern jur_CIDecomposedCharSet_VT jur_CIDecomposedCharSet_Cls;
