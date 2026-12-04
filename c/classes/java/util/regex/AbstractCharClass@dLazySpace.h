#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazySpace.h"

extern void sysinitclass_jur_AbstractCharClass_LazySpace();
typedef struct cls_jur_AbstractCharClass_LazySpace {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazySpace;
extern void meth_jur_AbstractCharClass_LazySpace__init_(void*);
extern void* meth_jur_AbstractCharClass_LazySpace_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazySpace(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazySpace_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazySpace_VT;
extern jur_AbstractCharClass_LazySpace_VT jur_AbstractCharClass_LazySpace_Cls;
