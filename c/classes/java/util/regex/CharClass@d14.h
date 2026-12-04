#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass.h"
#include "CharClass@d14.h"

extern void sysinitclass_jur_CharClass_14();
typedef struct cls_jur_CharClass_14 {
    struct cls_jur_AbstractCharClass parent;
    void* fld_val_clazz;
    int8_t fld_val_curAlt;
    void* fld_this_0;
} cls_jur_CharClass_14;
extern int32_t meth_jur_CharClass_14_contains(void*, int32_t);
extern int32_t supertypeof_jur_CharClass_14(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_CharClass_14_VT {
    jur_AbstractCharClass_VT parent;
} jur_CharClass_14_VT;
extern jur_CharClass_14_VT jur_CharClass_14_Cls;
