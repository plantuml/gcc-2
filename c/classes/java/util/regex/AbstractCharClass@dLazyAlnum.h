#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyAlpha.h"
#include "AbstractCharClass@dLazyAlnum.h"

extern void sysinitclass_jur_AbstractCharClass_LazyAlnum();
typedef struct cls_jur_AbstractCharClass_LazyAlnum {
    struct cls_jur_AbstractCharClass_LazyAlpha parent;
} cls_jur_AbstractCharClass_LazyAlnum;
extern void meth_jur_AbstractCharClass_LazyAlnum__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyAlnum_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyAlnum(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyAlnum_VT {
    jur_AbstractCharClass_LazyAlpha_VT parent;
} jur_AbstractCharClass_LazyAlnum_VT;
extern jur_AbstractCharClass_LazyAlnum_VT jur_AbstractCharClass_LazyAlnum_Cls;
