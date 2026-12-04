#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaTitleCase.h"

extern void sysinitclass_jur_AbstractCharClass_LazyJavaTitleCase();
typedef struct cls_jur_AbstractCharClass_LazyJavaTitleCase {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyJavaTitleCase;
extern void meth_jur_AbstractCharClass_LazyJavaTitleCase__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyJavaTitleCase_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyJavaTitleCase(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyJavaTitleCase_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyJavaTitleCase_VT;
extern jur_AbstractCharClass_LazyJavaTitleCase_VT jur_AbstractCharClass_LazyJavaTitleCase_Cls;
