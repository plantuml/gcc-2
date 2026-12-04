#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaLowerCase.h"

extern void sysinitclass_jur_AbstractCharClass_LazyJavaLowerCase();
typedef struct cls_jur_AbstractCharClass_LazyJavaLowerCase {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyJavaLowerCase;
extern void meth_jur_AbstractCharClass_LazyJavaLowerCase__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyJavaLowerCase_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyJavaLowerCase(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyJavaLowerCase_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyJavaLowerCase_VT;
extern jur_AbstractCharClass_LazyJavaLowerCase_VT jur_AbstractCharClass_LazyJavaLowerCase_Cls;
