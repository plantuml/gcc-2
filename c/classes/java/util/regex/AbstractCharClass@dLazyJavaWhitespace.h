#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaWhitespace.h"

extern void sysinitclass_jur_AbstractCharClass_LazyJavaWhitespace();
typedef struct cls_jur_AbstractCharClass_LazyJavaWhitespace {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyJavaWhitespace;
extern void meth_jur_AbstractCharClass_LazyJavaWhitespace__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyJavaWhitespace_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyJavaWhitespace(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyJavaWhitespace_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyJavaWhitespace_VT;
extern jur_AbstractCharClass_LazyJavaWhitespace_VT jur_AbstractCharClass_LazyJavaWhitespace_Cls;
