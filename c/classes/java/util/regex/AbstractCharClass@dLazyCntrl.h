#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyCntrl.h"

extern void sysinitclass_jur_AbstractCharClass_LazyCntrl();
typedef struct cls_jur_AbstractCharClass_LazyCntrl {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyCntrl;
extern void meth_jur_AbstractCharClass_LazyCntrl__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyCntrl_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyCntrl(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyCntrl_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyCntrl_VT;
extern jur_AbstractCharClass_LazyCntrl_VT jur_AbstractCharClass_LazyCntrl_Cls;
