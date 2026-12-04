#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaIdentifierIgnorable.h"

extern void sysinitclass_jur_AbstractCharClass_LazyJavaIdentifierIgnorable();
typedef struct cls_jur_AbstractCharClass_LazyJavaIdentifierIgnorable {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyJavaIdentifierIgnorable;
extern void meth_jur_AbstractCharClass_LazyJavaIdentifierIgnorable__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyJavaIdentifierIgnorable_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyJavaIdentifierIgnorable(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyJavaIdentifierIgnorable_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyJavaIdentifierIgnorable_VT;
extern jur_AbstractCharClass_LazyJavaIdentifierIgnorable_VT jur_AbstractCharClass_LazyJavaIdentifierIgnorable_Cls;
