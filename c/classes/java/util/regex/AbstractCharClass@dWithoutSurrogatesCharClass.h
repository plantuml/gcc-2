#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass.h"
#include "AbstractCharClass@dWithoutSurrogatesCharClass.h"

extern void sysinitclass_jur_AbstractCharClass_WithoutSurrogatesCharClass();
typedef struct cls_jur_AbstractCharClass_WithoutSurrogatesCharClass {
    struct cls_jur_AbstractCharClass parent;
    void* fld_surrogates;
    void* fld_base;
} cls_jur_AbstractCharClass_WithoutSurrogatesCharClass;
extern int32_t meth_jur_AbstractCharClass_WithoutSurrogatesCharClass_contains(void*, int32_t);
extern int32_t supertypeof_jur_AbstractCharClass_WithoutSurrogatesCharClass(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_WithoutSurrogatesCharClass_VT {
    jur_AbstractCharClass_VT parent;
} jur_AbstractCharClass_WithoutSurrogatesCharClass_VT;
extern jur_AbstractCharClass_WithoutSurrogatesCharClass_VT jur_AbstractCharClass_WithoutSurrogatesCharClass_Cls;
