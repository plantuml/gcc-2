#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "SequenceSet.h"

extern void sysinitclass_jur_SequenceSet();
typedef struct cls_jur_SequenceSet {
    struct cls_jur_LeafSet parent;
    void* fld_string;
    void* fld_leftToRight;
    void* fld_rightToLeft;
} cls_jur_SequenceSet;
extern void meth_jur_SequenceSet__init_(void*, void*);
extern int32_t meth_jur_SequenceSet_first(void*, void*);
extern int32_t supertypeof_jur_SequenceSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_SequenceSet_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void* (*virt_getString)(void*); // 6
    void (*virt_processSecondPass)(void*); // 7
    void* (*virt_getNext)(void*); // 8
    void (*virt_setNext)(void*, void*); // 9
    int32_t (*virt_getType)(void*); // 10
    int32_t (*virt_first)(void*, void*); // 11
    void* (*virt_processBackRefReplacement)(void*); // 12
    void (*virt_setType)(void*, int32_t); // 13
} jur_SequenceSet_VT;
extern jur_SequenceSet_VT jur_SequenceSet_Cls;
