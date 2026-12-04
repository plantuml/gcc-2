#pragma once
#include "../../../../runtime.h"
#include "LeafSet.h"
#include "SupplCharSet.h"

extern void sysinitclass_jur_SupplCharSet();
typedef struct cls_jur_SupplCharSet {
    struct cls_jur_LeafSet parent;
    char16_t fld_high;
    char16_t fld_low;
    int32_t fld_ch;
} cls_jur_SupplCharSet;
extern int32_t meth_jur_SupplCharSet_first(void*, void*);
extern int32_t supertypeof_jur_SupplCharSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_SupplCharSet_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    int32_t (*virt_getCodePoint)(void*); // 6
    void (*virt_processSecondPass)(void*); // 7
    void* (*virt_getNext)(void*); // 8
    void (*virt_setNext)(void*, void*); // 9
    int32_t (*virt_getType)(void*); // 10
    int32_t (*virt_first)(void*, void*); // 11
    void* (*virt_processBackRefReplacement)(void*); // 12
    void (*virt_setType)(void*, int32_t); // 13
} jur_SupplCharSet_VT;
extern jur_SupplCharSet_VT jur_SupplCharSet_Cls;
