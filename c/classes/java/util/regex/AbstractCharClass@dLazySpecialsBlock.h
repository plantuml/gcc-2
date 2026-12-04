#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazySpecialsBlock.h"

extern void sysinitclass_jur_AbstractCharClass_LazySpecialsBlock();
typedef struct cls_jur_AbstractCharClass_LazySpecialsBlock {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazySpecialsBlock;
extern void meth_jur_AbstractCharClass_LazySpecialsBlock__init_(void*);
extern void* meth_jur_AbstractCharClass_LazySpecialsBlock_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazySpecialsBlock(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazySpecialsBlock_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazySpecialsBlock_VT;
extern jur_AbstractCharClass_LazySpecialsBlock_VT jur_AbstractCharClass_LazySpecialsBlock_Cls;
