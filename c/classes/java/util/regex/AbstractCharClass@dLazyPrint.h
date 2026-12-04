#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyGraph.h"
#include "AbstractCharClass@dLazyPrint.h"

extern void sysinitclass_jur_AbstractCharClass_LazyPrint();
typedef struct cls_jur_AbstractCharClass_LazyPrint {
    struct cls_jur_AbstractCharClass_LazyGraph parent;
} cls_jur_AbstractCharClass_LazyPrint;
extern void meth_jur_AbstractCharClass_LazyPrint__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyPrint_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyPrint(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyPrint_VT {
    jur_AbstractCharClass_LazyGraph_VT parent;
} jur_AbstractCharClass_LazyPrint_VT;
extern jur_AbstractCharClass_LazyPrint_VT jur_AbstractCharClass_LazyPrint_Cls;
