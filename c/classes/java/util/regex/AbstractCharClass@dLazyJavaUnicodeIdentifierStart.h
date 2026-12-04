#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaUnicodeIdentifierStart.h"

extern void sysinitclass_jur_AbstractCharClass_LazyJavaUnicodeIdentifierStart();
typedef struct cls_jur_AbstractCharClass_LazyJavaUnicodeIdentifierStart {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyJavaUnicodeIdentifierStart;
extern void meth_jur_AbstractCharClass_LazyJavaUnicodeIdentifierStart__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyJavaUnicodeIdentifierStart_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyJavaUnicodeIdentifierStart(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyJavaUnicodeIdentifierStart_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyJavaUnicodeIdentifierStart_VT;
extern jur_AbstractCharClass_LazyJavaUnicodeIdentifierStart_VT jur_AbstractCharClass_LazyJavaUnicodeIdentifierStart_Cls;
