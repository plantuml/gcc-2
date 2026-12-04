#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "SupplRangeSet.h"

extern void sysinitclass_jur_SupplRangeSet();
typedef struct cls_jur_SupplRangeSet {
    struct cls_jur_LeafSet parent;
    void* fld_chars;
    int8_t fld_alt;
} cls_jur_SupplRangeSet;
extern int32_t meth_jur_SupplRangeSet_contains(void*, int32_t);
extern int32_t meth_jur_SupplRangeSet_first(void*, void*);
extern void* meth_jur_SupplRangeSet_getChars(void*);
extern int32_t supertypeof_jur_SupplRangeSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_SupplRangeSet_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    int32_t (*virt_contains_0)(void*, int32_t); // 6
    void (*virt_processSecondPass)(void*); // 7
    void* (*virt_getNext)(void*); // 8
    void (*virt_setNext)(void*, void*); // 9
    int32_t (*virt_getType)(void*); // 10
    int32_t (*virt_first)(void*, void*); // 11
    void* (*virt_processBackRefReplacement)(void*); // 12
    void (*virt_setType)(void*, int32_t); // 13
    void* (*virt_getChars_0)(void*); // 14
} jur_SupplRangeSet_VT;
extern jur_SupplRangeSet_VT jur_SupplRangeSet_Cls;
