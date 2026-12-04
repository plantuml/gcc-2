#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "LowSurrogateCharSet.h"

extern void sysinitclass_jur_LowSurrogateCharSet();
typedef struct cls_jur_LowSurrogateCharSet {
    struct cls_jur_LeafSet parent;
    char16_t fld_low;
} cls_jur_LowSurrogateCharSet;
extern int32_t meth_jur_LowSurrogateCharSet_first(void*, void*);
extern int32_t supertypeof_jur_LowSurrogateCharSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_LowSurrogateCharSet_VT {
    jur_LeafSet_VT parent;
} jur_LowSurrogateCharSet_VT;
extern jur_LowSurrogateCharSet_VT jur_LowSurrogateCharSet_Cls;
