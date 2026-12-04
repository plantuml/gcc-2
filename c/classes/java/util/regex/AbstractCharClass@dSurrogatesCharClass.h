#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass.h"
#include "AbstractCharClass@dSurrogatesCharClass.h"

extern void sysinitclass_jur_AbstractCharClass_SurrogatesCharClass();
typedef struct cls_jur_AbstractCharClass_SurrogatesCharClass {
    struct cls_jur_AbstractCharClass parent;
    void* fld_surrogates;
} cls_jur_AbstractCharClass_SurrogatesCharClass;
extern int32_t meth_jur_AbstractCharClass_SurrogatesCharClass_contains(void*, int32_t);
extern int32_t supertypeof_jur_AbstractCharClass_SurrogatesCharClass(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_SurrogatesCharClass_VT {
    jur_AbstractCharClass_VT parent;
} jur_AbstractCharClass_SurrogatesCharClass_VT;
extern jur_AbstractCharClass_SurrogatesCharClass_VT jur_AbstractCharClass_SurrogatesCharClass_Cls;
