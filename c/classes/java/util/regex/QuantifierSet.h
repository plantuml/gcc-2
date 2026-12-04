#pragma once
#include "../../../../runtime.h"
#include "AbstractSet.h"
#include "QuantifierSet.h"

extern void sysinitclass_jur_QuantifierSet();
typedef struct cls_jur_QuantifierSet {
    struct cls_jur_AbstractSet parent;
    void* fld_innerSet;
} cls_jur_QuantifierSet;
extern void* meth_jur_QuantifierSet_getInnerSet(void*);
extern int32_t meth_jur_QuantifierSet_first(void*, void*);
extern void meth_jur_QuantifierSet_processSecondPass(void*);
extern int32_t supertypeof_jur_QuantifierSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_QuantifierSet_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void* (*virt_getInnerSet)(void*); // 6
    void (*virt_processSecondPass)(void*); // 7
    void* (*virt_getNext)(void*); // 8
    void (*virt_setNext)(void*, void*); // 9
    int32_t (*virt_getType)(void*); // 10
    int32_t (*virt_first)(void*, void*); // 11
    void* (*virt_processBackRefReplacement)(void*); // 12
    void (*virt_setType)(void*, int32_t); // 13
} jur_QuantifierSet_VT;
extern jur_QuantifierSet_VT jur_QuantifierSet_Cls;
