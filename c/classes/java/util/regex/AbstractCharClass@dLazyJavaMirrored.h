#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyJavaMirrored.h"

extern void sysinitclass_jur_AbstractCharClass_LazyJavaMirrored();
typedef struct cls_jur_AbstractCharClass_LazyJavaMirrored {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyJavaMirrored;
extern void meth_jur_AbstractCharClass_LazyJavaMirrored__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyJavaMirrored_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyJavaMirrored(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyJavaMirrored_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyJavaMirrored_VT;
extern jur_AbstractCharClass_LazyJavaMirrored_VT jur_AbstractCharClass_LazyJavaMirrored_Cls;
