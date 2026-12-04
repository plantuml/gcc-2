#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass.h"
#include "CharClass@d10.h"

extern void sysinitclass_jur_CharClass_10();
typedef struct cls_jur_CharClass_10 {
    struct cls_jur_AbstractCharClass parent;
    int8_t fld_val_curAlt;
    void* fld_val_nb;
    void* fld_val_clazz;
    void* fld_this_0;
} cls_jur_CharClass_10;
extern int32_t meth_jur_CharClass_10_contains(void*, int32_t);
extern int32_t supertypeof_jur_CharClass_10(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_CharClass_10_VT {
    jur_AbstractCharClass_VT parent;
} jur_CharClass_10_VT;
extern jur_CharClass_10_VT jur_CharClass_10_Cls;
