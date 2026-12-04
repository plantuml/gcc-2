#pragma once
#include "../../../../runtime.h"
#include "../../lang/Object.h"
#include "AbstractCharClass@dPredefinedCharacterClasses.h"

extern void sysinitclass_jur_AbstractCharClass_PredefinedCharacterClasses();
typedef struct cls_jur_AbstractCharClass_PredefinedCharacterClasses {
    struct TeaVM_Object parent;
} cls_jur_AbstractCharClass_PredefinedCharacterClasses;
extern void* sfld_jur_AbstractCharClass_PredefinedCharacterClasses_space;
extern void* sfld_jur_AbstractCharClass_PredefinedCharacterClasses_digit;
extern TeaVM_Array* sfld_jur_AbstractCharClass_PredefinedCharacterClasses_contents;
extern void* meth_jur_AbstractCharClass_PredefinedCharacterClasses_getObject(void*, void*);
extern void meth_jur_AbstractCharClass_PredefinedCharacterClasses__clinit_();
extern int32_t supertypeof_jur_AbstractCharClass_PredefinedCharacterClasses(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_PredefinedCharacterClasses_VT {
    jl_Object_VT parent;
} jur_AbstractCharClass_PredefinedCharacterClasses_VT;
extern jur_AbstractCharClass_PredefinedCharacterClasses_VT jur_AbstractCharClass_PredefinedCharacterClasses_Cls;
