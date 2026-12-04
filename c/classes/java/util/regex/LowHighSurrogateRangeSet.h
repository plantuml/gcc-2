#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "LowHighSurrogateRangeSet.h"

extern void sysinitclass_jur_LowHighSurrogateRangeSet();
typedef struct cls_jur_LowHighSurrogateRangeSet {
    struct cls_jur_LeafSet parent;
    void* fld_surrChars;
    int8_t fld_alt;
} cls_jur_LowHighSurrogateRangeSet;
extern int32_t supertypeof_jur_LowHighSurrogateRangeSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_LowHighSurrogateRangeSet_VT {
    jur_LeafSet_VT parent;
} jur_LowHighSurrogateRangeSet_VT;
extern jur_LowHighSurrogateRangeSet_VT jur_LowHighSurrogateRangeSet_Cls;
