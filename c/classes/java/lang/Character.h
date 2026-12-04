#pragma once
#include "../../../runtime.h"
#include "Object.h"
#include "Character.h"

extern void sysinitclass_jl_Character();
typedef struct cls_jl_Character {
    struct TeaVM_Object parent;
} cls_jl_Character;
extern void* sfld_jl_Character_TYPE;
extern TeaVM_Array* sfld_jl_Character_digitMapping;
extern void* sfld_jl_Character_upperCaseMapping;
extern void* sfld_jl_Character_lowerCaseMapping;
extern TeaVM_Array* sfld_jl_Character_classMapping;
extern TeaVM_Array* sfld_jl_Character_characterCache;
extern void* sfld_jl_Character___metadata__0;
extern void* sfld_jl_Character___metadata__1;
extern void* sfld_jl_Character___metadata__3;
extern void* sfld_jl_Character___metadata__4;
extern int32_t meth_jl_Character_mapChar(void*, int32_t);
extern int32_t meth_jl_Character_binarySearchTable(TeaVM_Array*, int32_t);
extern int32_t meth_jl_Character_getNumericValue(int32_t);
extern int32_t meth_jl_Character_forDigit(int32_t, int32_t);
extern TeaVM_Array* meth_jl_Character_toChars(int32_t);
extern int32_t meth_jl_Character_getType(int32_t);
extern int32_t meth_jl_Character_isIdentifierIgnorable(int32_t);
extern void meth_jl_Character__clinit_();
extern void* meth_jl_Character_acquireLowerCaseMapping__create();
extern void* meth_jl_Character_acquireUpperCaseMapping__create();
extern void* meth_jl_Character_obtainDigitMapping__create();
extern void* meth_jl_Character_obtainClasses__create();
extern int32_t supertypeof_jl_Character(TeaVM_Class*, TeaVM_Class*);
typedef struct jl_Character_VT {
    jl_Object_VT parent;
} jl_Character_VT;
extern jl_Character_VT jl_Character_Cls;
