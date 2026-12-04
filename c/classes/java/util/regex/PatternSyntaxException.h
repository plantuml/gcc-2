#pragma once
#include "../../../../runtime.h"
#include "../../lang/IllegalArgumentException.h"
#include "PatternSyntaxException.h"

extern void sysinitclass_jur_PatternSyntaxException();
typedef struct cls_jur_PatternSyntaxException {
    struct cls_jl_IllegalArgumentException parent;
    void* fld_desc;
    void* fld_pattern;
    int32_t fld_index;
} cls_jur_PatternSyntaxException;
extern void* meth_jur_PatternSyntaxException_getMessage(void*);
extern int32_t supertypeof_jur_PatternSyntaxException(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_PatternSyntaxException_VT {
    jl_IllegalArgumentException_VT parent;
} jur_PatternSyntaxException_VT;
extern jur_PatternSyntaxException_VT jur_PatternSyntaxException_Cls;
