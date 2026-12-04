#pragma once
#include "../../../../runtime.h"
#include "SpecialToken.h"
#include "Quantifier.h"

extern void sysinitclass_jur_Quantifier();
typedef struct cls_jur_Quantifier {
    struct cls_jur_SpecialToken parent;
    int32_t fld_min;
    int32_t fld_max;
} cls_jur_Quantifier;
extern void* meth_jur_Quantifier_toString(void*);
extern int32_t supertypeof_jur_Quantifier(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_Quantifier_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    int32_t (*virt_min)(void*); // 7
    int32_t (*virt_max)(void*); // 8
} jur_Quantifier_VT;
extern jur_Quantifier_VT jur_Quantifier_Cls;
