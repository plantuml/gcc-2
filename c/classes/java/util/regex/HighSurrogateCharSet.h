#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "HighSurrogateCharSet.h"

extern void sysinitclass_jur_HighSurrogateCharSet();
typedef struct cls_jur_HighSurrogateCharSet {
    struct cls_jur_LeafSet parent;
    char16_t fld_high;
} cls_jur_HighSurrogateCharSet;
extern int32_t meth_jur_HighSurrogateCharSet_first(void*, void*);
extern int32_t supertypeof_jur_HighSurrogateCharSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_HighSurrogateCharSet_VT {
    jur_LeafSet_VT parent;
} jur_HighSurrogateCharSet_VT;
extern jur_HighSurrogateCharSet_VT jur_HighSurrogateCharSet_Cls;
