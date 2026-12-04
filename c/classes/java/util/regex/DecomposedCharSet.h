#pragma once
#include "../../../../runtime.h"
#include "JointSet.h"
#include "DecomposedCharSet.h"

extern void sysinitclass_jur_DecomposedCharSet();
typedef struct cls_jur_DecomposedCharSet {
    struct cls_jur_JointSet parent;
    int32_t fld_readCharsForCodePoint;
    void* fld_decomposedCharUTF16;
    TeaVM_Array* fld_decomposedChar;
    int32_t fld_decomposedCharLength;
} cls_jur_DecomposedCharSet;
extern void* meth_jur_DecomposedCharSet_getNext(void*);
extern void meth_jur_DecomposedCharSet_setNext(void*, void*);
extern void* meth_jur_DecomposedCharSet_getDecomposedChar(void*);
extern int32_t meth_jur_DecomposedCharSet_first(void*, void*);
extern int32_t supertypeof_jur_DecomposedCharSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_DecomposedCharSet_VT {
    jur_JointSet_VT parent;
} jur_DecomposedCharSet_VT;
extern jur_DecomposedCharSet_VT jur_DecomposedCharSet_Cls;
