#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyCategory.h"

extern void sysinitclass_jur_AbstractCharClass_LazyCategory();
typedef struct cls_jur_AbstractCharClass_LazyCategory {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
    int32_t fld_category;
    int8_t fld_mayContainSupplCodepoints;
    int8_t fld_containsAllSurrogates;
} cls_jur_AbstractCharClass_LazyCategory;
extern void meth_jur_AbstractCharClass_LazyCategory__init_(void*, int32_t, int32_t);
extern void meth_jur_AbstractCharClass_LazyCategory__init__0(void*, int32_t, int32_t, int32_t);
extern void* meth_jur_AbstractCharClass_LazyCategory_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyCategory(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyCategory_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyCategory_VT;
extern jur_AbstractCharClass_LazyCategory_VT jur_AbstractCharClass_LazyCategory_Cls;
