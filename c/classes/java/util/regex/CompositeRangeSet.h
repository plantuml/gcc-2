#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "CompositeRangeSet.h"

extern void sysinitclass_jur_CompositeRangeSet();
typedef struct cls_jur_CompositeRangeSet {
    struct cls_jur_LeafSet parent;
    void* fld_withoutSurrogates;
    void* fld_withSurrogates;
} cls_jur_CompositeRangeSet;
extern int32_t meth_jur_CompositeRangeSet_first(void*, void*);
extern int32_t supertypeof_jur_CompositeRangeSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_CompositeRangeSet_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void* (*virt_getWithoutSurrogates_0)(void*); // 6
    void (*virt_processSecondPass)(void*); // 7
    void* (*virt_getNext)(void*); // 8
    void (*virt_setNext)(void*, void*); // 9
    int32_t (*virt_getType)(void*); // 10
    int32_t (*virt_first)(void*, void*); // 11
    void* (*virt_processBackRefReplacement)(void*); // 12
    void (*virt_setType)(void*, int32_t); // 13
} jur_CompositeRangeSet_VT;
extern jur_CompositeRangeSet_VT jur_CompositeRangeSet_Cls;
