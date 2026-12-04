#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyWord.h"
#include "AbstractCharClass@dLazyNonWord.h"

extern void sysinitclass_jur_AbstractCharClass_LazyNonWord();
typedef struct cls_jur_AbstractCharClass_LazyNonWord {
    struct cls_jur_AbstractCharClass_LazyWord parent;
} cls_jur_AbstractCharClass_LazyNonWord;
extern void meth_jur_AbstractCharClass_LazyNonWord__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyNonWord_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyNonWord(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyNonWord_VT {
    jur_AbstractCharClass_LazyWord_VT parent;
} jur_AbstractCharClass_LazyNonWord_VT;
extern jur_AbstractCharClass_LazyNonWord_VT jur_AbstractCharClass_LazyNonWord_Cls;
