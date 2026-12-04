#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyCategoryScope.h"

extern void sysinitclass_jur_AbstractCharClass_LazyCategoryScope();
typedef struct cls_jur_AbstractCharClass_LazyCategoryScope {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
    int32_t fld_category;
    int8_t fld_mayContainSupplCodepoints;
    int8_t fld_containsAllSurrogates;
} cls_jur_AbstractCharClass_LazyCategoryScope;
extern void meth_jur_AbstractCharClass_LazyCategoryScope__init_(void*, int32_t, int32_t);
extern void meth_jur_AbstractCharClass_LazyCategoryScope__init__0(void*, int32_t, int32_t, int32_t);
extern void* meth_jur_AbstractCharClass_LazyCategoryScope_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyCategoryScope(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyCategoryScope_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyCategoryScope_VT;
extern jur_AbstractCharClass_LazyCategoryScope_VT jur_AbstractCharClass_LazyCategoryScope_Cls;
