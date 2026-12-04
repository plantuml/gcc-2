#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaLetterOrDigit.h"

extern void sysinitclass_jur_AbstractCharClass_LazyJavaLetterOrDigit();
typedef struct cls_jur_AbstractCharClass_LazyJavaLetterOrDigit {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyJavaLetterOrDigit;
extern void meth_jur_AbstractCharClass_LazyJavaLetterOrDigit__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyJavaLetterOrDigit_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyJavaLetterOrDigit(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyJavaLetterOrDigit_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyJavaLetterOrDigit_VT;
extern jur_AbstractCharClass_LazyJavaLetterOrDigit_VT jur_AbstractCharClass_LazyJavaLetterOrDigit_Cls;
