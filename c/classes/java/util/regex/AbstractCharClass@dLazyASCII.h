#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyASCII.h"

extern void sysinitclass_jur_AbstractCharClass_LazyASCII();
typedef struct cls_jur_AbstractCharClass_LazyASCII {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyASCII;
extern void meth_jur_AbstractCharClass_LazyASCII__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyASCII_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyASCII(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyASCII_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyASCII_VT;
extern jur_AbstractCharClass_LazyASCII_VT jur_AbstractCharClass_LazyASCII_Cls;
