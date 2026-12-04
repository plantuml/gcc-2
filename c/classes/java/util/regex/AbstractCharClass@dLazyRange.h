#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyRange.h"

extern void sysinitclass_jur_AbstractCharClass_LazyRange();
typedef struct cls_jur_AbstractCharClass_LazyRange {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
    int32_t fld_start;
    int32_t fld_end;
} cls_jur_AbstractCharClass_LazyRange;
extern void meth_jur_AbstractCharClass_LazyRange__init_(void*, int32_t, int32_t);
extern void* meth_jur_AbstractCharClass_LazyRange_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyRange(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyRange_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyRange_VT;
extern jur_AbstractCharClass_LazyRange_VT jur_AbstractCharClass_LazyRange_Cls;
