#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyUpper.h"

extern void sysinitclass_jur_AbstractCharClass_LazyUpper();
typedef struct cls_jur_AbstractCharClass_LazyUpper {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyUpper;
extern void meth_jur_AbstractCharClass_LazyUpper__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyUpper_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyUpper(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyUpper_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyUpper_VT;
extern jur_AbstractCharClass_LazyUpper_VT jur_AbstractCharClass_LazyUpper_Cls;
