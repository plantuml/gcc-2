#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazySpace.h"
#include "AbstractCharClass@dLazyNonSpace.h"

extern void sysinitclass_jur_AbstractCharClass_LazyNonSpace();
typedef struct cls_jur_AbstractCharClass_LazyNonSpace {
    struct cls_jur_AbstractCharClass_LazySpace parent;
} cls_jur_AbstractCharClass_LazyNonSpace;
extern void meth_jur_AbstractCharClass_LazyNonSpace__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyNonSpace_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyNonSpace(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyNonSpace_VT {
    jur_AbstractCharClass_LazySpace_VT parent;
} jur_AbstractCharClass_LazyNonSpace_VT;
extern jur_AbstractCharClass_LazyNonSpace_VT jur_AbstractCharClass_LazyNonSpace_Cls;
