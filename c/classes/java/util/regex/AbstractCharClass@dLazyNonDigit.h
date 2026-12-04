#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyDigit.h"
#include "AbstractCharClass@dLazyNonDigit.h"

extern void sysinitclass_jur_AbstractCharClass_LazyNonDigit();
typedef struct cls_jur_AbstractCharClass_LazyNonDigit {
    struct cls_jur_AbstractCharClass_LazyDigit parent;
} cls_jur_AbstractCharClass_LazyNonDigit;
extern void meth_jur_AbstractCharClass_LazyNonDigit__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyNonDigit_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyNonDigit(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyNonDigit_VT {
    jur_AbstractCharClass_LazyDigit_VT parent;
} jur_AbstractCharClass_LazyNonDigit_VT;
extern jur_AbstractCharClass_LazyNonDigit_VT jur_AbstractCharClass_LazyNonDigit_Cls;
