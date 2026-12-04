#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "RangeSet.h"

extern void sysinitclass_jur_RangeSet();
typedef struct cls_jur_RangeSet {
    struct cls_jur_LeafSet parent;
    void* fld_chars;
    int8_t fld_alt;
} cls_jur_RangeSet;
extern int32_t meth_jur_RangeSet_first(void*, void*);
extern int32_t supertypeof_jur_RangeSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_RangeSet_VT {
    jur_LeafSet_VT parent;
    void* (*virt_getChars_0)(void*); // 14
} jur_RangeSet_VT;
extern jur_RangeSet_VT jur_RangeSet_Cls;
