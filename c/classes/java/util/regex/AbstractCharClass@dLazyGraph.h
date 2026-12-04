#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyAlnum.h"
#include "AbstractCharClass@dLazyGraph.h"

extern void sysinitclass_jur_AbstractCharClass_LazyGraph();
typedef struct cls_jur_AbstractCharClass_LazyGraph {
    struct cls_jur_AbstractCharClass_LazyAlnum parent;
} cls_jur_AbstractCharClass_LazyGraph;
extern void meth_jur_AbstractCharClass_LazyGraph__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyGraph_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyGraph(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyGraph_VT {
    jur_AbstractCharClass_LazyAlnum_VT parent;
} jur_AbstractCharClass_LazyGraph_VT;
extern jur_AbstractCharClass_LazyGraph_VT jur_AbstractCharClass_LazyGraph_Cls;
