#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass.h"
#include "CharClass@dBitSetCharClass.h"

extern void sysinitclass_jur_CharClass_BitSetCharClass();
typedef struct cls_jur_CharClass_BitSetCharClass {
    struct cls_jur_AbstractCharClass parent;
    void* fld_bs;
} cls_jur_CharClass_BitSetCharClass;
extern int32_t meth_jur_CharClass_BitSetCharClass_contains(void*, int32_t);
extern void* meth_jur_CharClass_BitSetCharClass_toString(void*);
extern int32_t supertypeof_jur_CharClass_BitSetCharClass(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_CharClass_BitSetCharClass_VT {
    jur_AbstractCharClass_VT parent;
} jur_CharClass_BitSetCharClass_VT;
extern jur_CharClass_BitSetCharClass_VT jur_CharClass_BitSetCharClass_Cls;
