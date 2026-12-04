#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass.h"
#include "CharClass@d3.h"

extern void sysinitclass_jur_CharClass_3();
typedef struct cls_jur_CharClass_3 {
    struct cls_jur_AbstractCharClass parent;
    int8_t fld_val_curAlt;
    void* fld_val_cc;
    void* fld_this_0;
} cls_jur_CharClass_3;
extern int32_t meth_jur_CharClass_3_contains(void*, int32_t);
extern int32_t supertypeof_jur_CharClass_3(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_CharClass_3_VT {
    jur_AbstractCharClass_VT parent;
} jur_CharClass_3_VT;
extern jur_CharClass_3_VT jur_CharClass_3_Cls;
