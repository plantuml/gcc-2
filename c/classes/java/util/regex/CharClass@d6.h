#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass.h"
#include "CharClass@d6.h"

extern void sysinitclass_jur_CharClass_6();
typedef struct cls_jur_CharClass_6 {
    struct cls_jur_AbstractCharClass parent;
    void* fld_val_clazz;
    void* fld_this_0;
} cls_jur_CharClass_6;
extern int32_t meth_jur_CharClass_6_contains(void*, int32_t);
extern int32_t supertypeof_jur_CharClass_6(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_CharClass_6_VT {
    jur_AbstractCharClass_VT parent;
} jur_CharClass_6_VT;
extern jur_CharClass_6_VT jur_CharClass_6_Cls;
