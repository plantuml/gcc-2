#pragma once
#include "../../../../runtime.h"
#include "UnicodeCategory.h"
#include "UnicodeCategoryScope.h"

extern void sysinitclass_jur_UnicodeCategoryScope();
typedef struct cls_jur_UnicodeCategoryScope {
    struct cls_jur_UnicodeCategory parent;
} cls_jur_UnicodeCategoryScope;
extern int32_t meth_jur_UnicodeCategoryScope_contains(void*, int32_t);
extern int32_t supertypeof_jur_UnicodeCategoryScope(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_UnicodeCategoryScope_VT {
    jur_UnicodeCategory_VT parent;
} jur_UnicodeCategoryScope_VT;
extern jur_UnicodeCategoryScope_VT jur_UnicodeCategoryScope_Cls;
