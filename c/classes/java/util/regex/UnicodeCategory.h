#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass.h"
#include "UnicodeCategory.h"

extern void sysinitclass_jur_UnicodeCategory();
typedef struct cls_jur_UnicodeCategory {
    struct cls_jur_AbstractCharClass parent;
    int32_t fld_category;
} cls_jur_UnicodeCategory;
extern int32_t meth_jur_UnicodeCategory_contains(void*, int32_t);
extern int32_t supertypeof_jur_UnicodeCategory(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_UnicodeCategory_VT {
    jur_AbstractCharClass_VT parent;
} jur_UnicodeCategory_VT;
extern jur_UnicodeCategory_VT jur_UnicodeCategory_Cls;
