#pragma once
#include "../../../../runtime.h"
#include "../../lang/Object.h"
#include "SpecialToken.h"

extern void sysinitclass_jur_SpecialToken();
typedef struct cls_jur_SpecialToken {
    struct TeaVM_Object parent;
} cls_jur_SpecialToken;
extern int32_t supertypeof_jur_SpecialToken(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_SpecialToken_VT {
    jl_Object_VT parent;
} jur_SpecialToken_VT;
extern jur_SpecialToken_VT jur_SpecialToken_Cls;
