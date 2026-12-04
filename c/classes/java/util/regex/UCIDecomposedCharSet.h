#pragma once
#include "../../../../runtime.h"
#include "DecomposedCharSet.h"
#include "UCIDecomposedCharSet.h"

extern void sysinitclass_jur_UCIDecomposedCharSet();
typedef struct cls_jur_UCIDecomposedCharSet {
    struct cls_jur_DecomposedCharSet parent;
} cls_jur_UCIDecomposedCharSet;
extern int32_t supertypeof_jur_UCIDecomposedCharSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_UCIDecomposedCharSet_VT {
    jur_DecomposedCharSet_VT parent;
} jur_UCIDecomposedCharSet_VT;
extern jur_UCIDecomposedCharSet_VT jur_UCIDecomposedCharSet_Cls;
