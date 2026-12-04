#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaUnicodeIdentifierPart.h"

extern void sysinitclass_jur_AbstractCharClass_LazyJavaUnicodeIdentifierPart();
typedef struct cls_jur_AbstractCharClass_LazyJavaUnicodeIdentifierPart {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyJavaUnicodeIdentifierPart;
extern void meth_jur_AbstractCharClass_LazyJavaUnicodeIdentifierPart__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyJavaUnicodeIdentifierPart_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyJavaUnicodeIdentifierPart(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyJavaUnicodeIdentifierPart_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyJavaUnicodeIdentifierPart_VT;
extern jur_AbstractCharClass_LazyJavaUnicodeIdentifierPart_VT jur_AbstractCharClass_LazyJavaUnicodeIdentifierPart_Cls;
