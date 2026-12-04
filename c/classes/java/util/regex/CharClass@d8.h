#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass.h"
#include "CharClass@d8.h"

extern void sysinitclass_jur_CharClass_8();
typedef struct cls_jur_CharClass_8 {
    struct cls_jur_AbstractCharClass parent;
    void* fld_val_clazz;
    int8_t fld_val_curAlt;
    void* fld_this_0;
} cls_jur_CharClass_8;
extern int32_t meth_jur_CharClass_8_contains(void*, int32_t);
extern int32_t supertypeof_jur_CharClass_8(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_CharClass_8_VT {
    jur_AbstractCharClass_VT parent;
} jur_CharClass_8_VT;
extern jur_CharClass_8_VT jur_CharClass_8_Cls;
