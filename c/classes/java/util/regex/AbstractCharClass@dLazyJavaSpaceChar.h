#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaSpaceChar.h"

extern void sysinitclass_jur_AbstractCharClass_LazyJavaSpaceChar();
typedef struct cls_jur_AbstractCharClass_LazyJavaSpaceChar {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyJavaSpaceChar;
extern void meth_jur_AbstractCharClass_LazyJavaSpaceChar__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyJavaSpaceChar_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyJavaSpaceChar(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyJavaSpaceChar_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyJavaSpaceChar_VT;
extern jur_AbstractCharClass_LazyJavaSpaceChar_VT jur_AbstractCharClass_LazyJavaSpaceChar_Cls;
