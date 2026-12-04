#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyBlank.h"

extern void sysinitclass_jur_AbstractCharClass_LazyBlank();
typedef struct cls_jur_AbstractCharClass_LazyBlank {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyBlank;
extern void meth_jur_AbstractCharClass_LazyBlank__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyBlank_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyBlank(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyBlank_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyBlank_VT;
extern jur_AbstractCharClass_LazyBlank_VT jur_AbstractCharClass_LazyBlank_Cls;
