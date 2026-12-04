#pragma once
#include "../../../../runtime.h"
#include "AbstractSet.h"
#include "FSet.h"

extern void sysinitclass_jur_FSet();
typedef struct cls_jur_FSet {
    struct cls_jur_AbstractSet parent;
    int8_t fld_isBackReferenced;
    int32_t fld_groupIndex;
} cls_jur_FSet;
extern void* sfld_jur_FSet_posFSet;
extern int32_t meth_jur_FSet_getGroupIndex(void*);
extern void meth_jur_FSet__clinit_();
extern void initclass_jur_FSet();
extern int32_t supertypeof_jur_FSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_FSet_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    int32_t (*virt_getGroupIndex)(void*); // 6
    void (*virt_processSecondPass)(void*); // 7
    void* (*virt_getNext)(void*); // 8
    void (*virt_setNext)(void*, void*); // 9
    int32_t (*virt_getType)(void*); // 10
    int32_t (*virt_first)(void*, void*); // 11
    void* (*virt_processBackRefReplacement)(void*); // 12
    void (*virt_setType)(void*, int32_t); // 13
} jur_FSet_VT;
extern jur_FSet_VT jur_FSet_Cls;
