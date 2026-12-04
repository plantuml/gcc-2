#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyPunct.h"

extern void sysinitclass_jur_AbstractCharClass_LazyPunct();
typedef struct cls_jur_AbstractCharClass_LazyPunct {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyPunct;
extern void meth_jur_AbstractCharClass_LazyPunct__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyPunct_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyPunct(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyPunct_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyPunct_VT;
extern jur_AbstractCharClass_LazyPunct_VT jur_AbstractCharClass_LazyPunct_Cls;
