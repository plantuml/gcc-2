#pragma once
#include "../../../runtime.h"
#include "AbstractMap.h"
#include "HashMap.h"

extern void sysinitclass_ju_HashMap();
typedef struct cls_ju_HashMap {
    struct cls_ju_AbstractMap parent;
    int32_t fld_elementCount;
    TeaVM_Array* fld_elementData;
    int32_t fld_modCount;
    float fld_loadFactor;
    int32_t fld_threshold;
} cls_ju_HashMap;
extern TeaVM_Array* meth_ju_HashMap_newElementArray(void*, int32_t);
extern int32_t meth_ju_HashMap_calculateCapacity(int32_t);
extern void* meth_ju_HashMap_putImpl(void*, void*, void*);
extern void meth_ju_HashMap_rehash(void*, int32_t);
extern void meth_ju_HashMap_removeEntry(void*, void*);
extern int32_t supertypeof_ju_HashMap(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_HashMap_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void* (*virt_entryByKey)(void*, void*); // 6
    void (*virt_rehash)(void*); // 7
    void (*virt_removeEntry)(void*, void*); // 8
    void* (*virt_put)(void*, void*, void*); // 9
    TeaVM_Array* (*virt_newElementArray)(void*, int32_t); // 10
    int32_t (*virt_containsKey)(void*, void*); // 11
    void* (*virt_get_1)(void*, void*); // 12
    void* (*virt_findNonNullKeyEntry)(void*, void*, int32_t, int32_t); // 13
    void* (*virt_findNullKeyEntry)(void*); // 14
    void (*virt_rehash_0)(void*, int32_t); // 15
    int32_t (*virt_size)(void*); // 16
} ju_HashMap_VT;
extern ju_HashMap_VT ju_HashMap_Cls;
