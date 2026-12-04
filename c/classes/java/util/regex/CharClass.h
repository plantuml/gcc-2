#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass.h"
#include "CharClass.h"

extern void sysinitclass_jur_CharClass();
typedef struct cls_jur_CharClass {
    struct cls_jur_AbstractCharClass parent;
    int8_t fld_ci;
    int8_t fld_uci;
    int8_t fld_hasUCI;
    int8_t fld_invertedSurrogates;
    int8_t fld_inverted;
    int8_t fld_hideBits;
    void* fld_bits;
    void* fld_nonBitSet;
} cls_jur_CharClass;
extern void* meth_jur_CharClass_add(void*, int32_t);
extern void* meth_jur_CharClass_add_1(void*, void*);
extern void* meth_jur_CharClass_add_0(void*, int32_t, int32_t);
extern void meth_jur_CharClass_union(void*, void*);
extern void meth_jur_CharClass_intersection(void*, void*);
extern int32_t meth_jur_CharClass_contains(void*, int32_t);
extern void* meth_jur_CharClass_getBits(void*);
extern void* meth_jur_CharClass_getLowHighSurrogates(void*);
extern void* meth_jur_CharClass_getInstance(void*);
extern void* meth_jur_CharClass_toString(void*);
extern int32_t meth_jur_CharClass_hasUCI(void*);
extern int32_t supertypeof_jur_CharClass(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_CharClass_VT {
    jur_AbstractCharClass_VT parent;
    void* (*virt_add_1)(void*, int32_t); // 17
    void* (*virt_add_2)(void*, void*); // 18
    void* (*virt_add_3)(void*, int32_t, int32_t); // 19
    void (*virt_union)(void*, void*); // 20
    void (*virt_intersection)(void*, void*); // 21
} jur_CharClass_VT;
extern jur_CharClass_VT jur_CharClass_Cls;
