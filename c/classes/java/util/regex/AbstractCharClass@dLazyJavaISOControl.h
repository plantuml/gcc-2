#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaISOControl.h"

extern void sysinitclass_jur_AbstractCharClass_LazyJavaISOControl();
typedef struct cls_jur_AbstractCharClass_LazyJavaISOControl {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyJavaISOControl;
extern void meth_jur_AbstractCharClass_LazyJavaISOControl__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyJavaISOControl_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyJavaISOControl(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyJavaISOControl_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyJavaISOControl_VT;
extern jur_AbstractCharClass_LazyJavaISOControl_VT jur_AbstractCharClass_LazyJavaISOControl_Cls;
