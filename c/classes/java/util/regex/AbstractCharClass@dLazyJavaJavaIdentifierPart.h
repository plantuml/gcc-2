#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaJavaIdentifierPart.h"

extern void sysinitclass_jur_AbstractCharClass_LazyJavaJavaIdentifierPart();
typedef struct cls_jur_AbstractCharClass_LazyJavaJavaIdentifierPart {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyJavaJavaIdentifierPart;
extern void meth_jur_AbstractCharClass_LazyJavaJavaIdentifierPart__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyJavaJavaIdentifierPart_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyJavaJavaIdentifierPart(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyJavaJavaIdentifierPart_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyJavaJavaIdentifierPart_VT;
extern jur_AbstractCharClass_LazyJavaJavaIdentifierPart_VT jur_AbstractCharClass_LazyJavaJavaIdentifierPart_Cls;
