#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaDefined.h"

extern void sysinitclass_jur_AbstractCharClass_LazyJavaDefined();
typedef struct cls_jur_AbstractCharClass_LazyJavaDefined {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyJavaDefined;
extern void meth_jur_AbstractCharClass_LazyJavaDefined__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyJavaDefined_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyJavaDefined(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyJavaDefined_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyJavaDefined_VT;
extern jur_AbstractCharClass_LazyJavaDefined_VT jur_AbstractCharClass_LazyJavaDefined_Cls;
