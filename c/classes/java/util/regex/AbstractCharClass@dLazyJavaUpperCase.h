#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaUpperCase.h"

extern void sysinitclass_jur_AbstractCharClass_LazyJavaUpperCase();
typedef struct cls_jur_AbstractCharClass_LazyJavaUpperCase {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyJavaUpperCase;
extern void meth_jur_AbstractCharClass_LazyJavaUpperCase__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyJavaUpperCase_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyJavaUpperCase(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyJavaUpperCase_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyJavaUpperCase_VT;
extern jur_AbstractCharClass_LazyJavaUpperCase_VT jur_AbstractCharClass_LazyJavaUpperCase_Cls;
