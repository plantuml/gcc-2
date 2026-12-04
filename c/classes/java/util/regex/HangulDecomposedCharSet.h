#pragma once
#include "../../../../runtime.h"
#include "JointSet.h"
#include "HangulDecomposedCharSet.h"

extern void sysinitclass_jur_HangulDecomposedCharSet();
typedef struct cls_jur_HangulDecomposedCharSet {
    struct cls_jur_JointSet parent;
    TeaVM_Array* fld_decomposedChar;
    void* fld_decomposedCharUTF16;
    int32_t fld_decomposedCharLength;
} cls_jur_HangulDecomposedCharSet;
extern void* meth_jur_HangulDecomposedCharSet_getNext(void*);
extern void meth_jur_HangulDecomposedCharSet_setNext(void*, void*);
extern int32_t meth_jur_HangulDecomposedCharSet_first(void*, void*);
extern int32_t supertypeof_jur_HangulDecomposedCharSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_HangulDecomposedCharSet_VT {
    jur_JointSet_VT parent;
} jur_HangulDecomposedCharSet_VT;
extern jur_HangulDecomposedCharSet_VT jur_HangulDecomposedCharSet_Cls;
