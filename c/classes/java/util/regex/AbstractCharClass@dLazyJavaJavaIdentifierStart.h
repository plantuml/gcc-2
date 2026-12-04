#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaJavaIdentifierStart.h"

extern void sysinitclass_jur_AbstractCharClass_LazyJavaJavaIdentifierStart();
typedef struct cls_jur_AbstractCharClass_LazyJavaJavaIdentifierStart {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyJavaJavaIdentifierStart;
extern void meth_jur_AbstractCharClass_LazyJavaJavaIdentifierStart__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyJavaJavaIdentifierStart_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyJavaJavaIdentifierStart(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyJavaJavaIdentifierStart_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyJavaJavaIdentifierStart_VT;
extern jur_AbstractCharClass_LazyJavaJavaIdentifierStart_VT jur_AbstractCharClass_LazyJavaJavaIdentifierStart_Cls;
