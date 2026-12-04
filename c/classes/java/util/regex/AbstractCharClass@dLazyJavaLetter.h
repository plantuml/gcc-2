#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaLetter.h"

extern void sysinitclass_jur_AbstractCharClass_LazyJavaLetter();
typedef struct cls_jur_AbstractCharClass_LazyJavaLetter {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyJavaLetter;
extern void meth_jur_AbstractCharClass_LazyJavaLetter__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyJavaLetter_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyJavaLetter(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyJavaLetter_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyJavaLetter_VT;
extern jur_AbstractCharClass_LazyJavaLetter_VT jur_AbstractCharClass_LazyJavaLetter_Cls;
