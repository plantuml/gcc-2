#pragma once
#include "../../../../runtime.h"
#include "SpecialToken.h"
#include "AbstractCharClass.h"

extern void sysinitclass_jur_AbstractCharClass();
typedef struct cls_jur_AbstractCharClass {
    struct cls_jur_SpecialToken parent;
    int8_t fld_alt;
    int8_t fld_altSurrogates;
    void* fld_lowHighSurrogates;
    void* fld_charClassWithoutSurrogates;
    void* fld_charClassWithSurrogates;
    int8_t fld_mayContainSupplCodepoints;
} cls_jur_AbstractCharClass;
extern void* sfld_jur_AbstractCharClass_charClasses;
extern void* meth_jur_AbstractCharClass_getBits(void*);
extern void* meth_jur_AbstractCharClass_getLowHighSurrogates(void*);
extern int32_t meth_jur_AbstractCharClass_hasLowHighSurrogates(void*);
extern int32_t meth_jur_AbstractCharClass_mayContainSupplCodepoints(void*);
extern void* meth_jur_AbstractCharClass_getInstance(void*);
extern void* meth_jur_AbstractCharClass_getSurrogates(void*);
extern void* meth_jur_AbstractCharClass_getWithoutSurrogates(void*);
extern int32_t meth_jur_AbstractCharClass_hasUCI(void*);
extern void* meth_jur_AbstractCharClass_setNegative(void*, int32_t);
extern int32_t meth_jur_AbstractCharClass_isNegative(void*);
extern void* meth_jur_AbstractCharClass_getPredefinedClass(void*, int32_t);
extern void meth_jur_AbstractCharClass__clinit_();
extern int32_t supertypeof_jur_AbstractCharClass(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    int32_t (*virt_contains_0)(void*, int32_t); // 6
    int32_t (*virt_hasUCI)(void*); // 7
    void* (*virt_getInstance)(void*); // 8
    void* (*virt_getLowHighSurrogates)(void*); // 9
    void* (*virt_getBits)(void*); // 10
    int32_t (*virt_hasLowHighSurrogates)(void*); // 11
    int32_t (*virt_mayContainSupplCodepoints)(void*); // 12
    void* (*virt_getSurrogates)(void*); // 13
    void* (*virt_getWithoutSurrogates)(void*); // 14
    void* (*virt_setNegative)(void*, int32_t); // 15
    int32_t (*virt_isNegative)(void*); // 16
} jur_AbstractCharClass_VT;
extern jur_AbstractCharClass_VT jur_AbstractCharClass_Cls;
