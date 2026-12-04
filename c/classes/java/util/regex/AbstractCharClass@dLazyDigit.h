#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyDigit.h"

extern void sysinitclass_jur_AbstractCharClass_LazyDigit();
typedef struct cls_jur_AbstractCharClass_LazyDigit {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyDigit;
extern void meth_jur_AbstractCharClass_LazyDigit__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyDigit_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyDigit(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyDigit_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyDigit_VT;
extern jur_AbstractCharClass_LazyDigit_VT jur_AbstractCharClass_LazyDigit_Cls;
