#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyAlpha.h"

extern void sysinitclass_jur_AbstractCharClass_LazyAlpha();
typedef struct cls_jur_AbstractCharClass_LazyAlpha {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyAlpha;
extern void meth_jur_AbstractCharClass_LazyAlpha__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyAlpha_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyAlpha(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyAlpha_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyAlpha_VT;
extern jur_AbstractCharClass_LazyAlpha_VT jur_AbstractCharClass_LazyAlpha_Cls;
