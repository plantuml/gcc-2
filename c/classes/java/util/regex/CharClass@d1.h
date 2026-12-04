#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass.h"
#include "CharClass@d1.h"

extern void sysinitclass_jur_CharClass_1();
typedef struct cls_jur_CharClass_1 {
    struct cls_jur_AbstractCharClass parent;
    void* fld_val_cc;
    void* fld_this_0;
} cls_jur_CharClass_1;
extern int32_t meth_jur_CharClass_1_contains(void*, int32_t);
extern int32_t supertypeof_jur_CharClass_1(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_CharClass_1_VT {
    jur_AbstractCharClass_VT parent;
} jur_CharClass_1_VT;
extern jur_CharClass_1_VT jur_CharClass_1_Cls;
