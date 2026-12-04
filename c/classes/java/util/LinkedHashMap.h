#pragma once
#include "../../../runtime.h"
#include "HashMap.h"
#include "LinkedHashMap.h"

extern void sysinitclass_ju_LinkedHashMap();
typedef struct cls_ju_LinkedHashMap {
    struct cls_ju_HashMap parent;
    int8_t fld_accessOrder;
    void* fld_head;
    void* fld_tail;
} cls_ju_LinkedHashMap;
extern TeaVM_Array* meth_ju_LinkedHashMap_newElementArray(void*, int32_t);
extern void* meth_ju_LinkedHashMap_createHashedEntry(void*, void*, int32_t, int32_t, int32_t);
extern void* meth_ju_LinkedHashMap_put(void*, void*, void*);
extern void* meth_ju_LinkedHashMap_putImpl(void*, void*, void*, int32_t, int32_t);
extern void meth_ju_LinkedHashMap_linkEntry(void*, void*, int32_t);
extern int32_t supertypeof_ju_LinkedHashMap(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_LinkedHashMap_VT {
    ju_HashMap_VT parent;
    void* (*virt_putImpl)(void*, void*, void*, int32_t, int32_t); // 17
    void (*virt_removeLinkedEntry)(void*, void*); // 18
    int32_t (*virt_removeEldestEntry)(void*, void*); // 19
} ju_LinkedHashMap_VT;
extern ju_LinkedHashMap_VT ju_LinkedHashMap_Cls;
