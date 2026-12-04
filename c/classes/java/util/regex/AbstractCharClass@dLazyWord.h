#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyWord.h"

extern void sysinitclass_jur_AbstractCharClass_LazyWord();
typedef struct cls_jur_AbstractCharClass_LazyWord {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyWord;
extern void meth_jur_AbstractCharClass_LazyWord__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyWord_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyWord(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyWord_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyWord_VT;
extern jur_AbstractCharClass_LazyWord_VT jur_AbstractCharClass_LazyWord_Cls;
