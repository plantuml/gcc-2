#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaDigit.h"

extern void sysinitclass_jur_AbstractCharClass_LazyJavaDigit();
typedef struct cls_jur_AbstractCharClass_LazyJavaDigit {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyJavaDigit;
extern void meth_jur_AbstractCharClass_LazyJavaDigit__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyJavaDigit_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyJavaDigit(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyJavaDigit_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyJavaDigit_VT;
extern jur_AbstractCharClass_LazyJavaDigit_VT jur_AbstractCharClass_LazyJavaDigit_Cls;
