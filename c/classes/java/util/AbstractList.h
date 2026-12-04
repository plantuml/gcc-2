#pragma once
#include "../../../runtime.h"
#include "AbstractCollection.h"
#include "AbstractList.h"

extern void sysinitclass_ju_AbstractList();
typedef struct cls_ju_AbstractList {
    struct cls_ju_AbstractCollection parent;
    int32_t fld_modCount;
} cls_ju_AbstractList;
extern int32_t meth_ju_AbstractList_add(void*, void*);
extern void* meth_ju_AbstractList_iterator(void*);
extern void* meth_ju_AbstractList_subList(void*, int32_t, int32_t);
extern int32_t meth_ju_AbstractList_hashCode(void*);
extern int32_t meth_ju_AbstractList_equals(void*, void*);
extern int32_t supertypeof_ju_AbstractList(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_AbstractList_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*virt_add)(void*, int32_t, void*); // 6
    int32_t (*virt_contains)(void*, void*); // 7
    void (*pad0)(); // 8
    int32_t (*virt_addAll)(void*, void*); // 9
    int32_t (*virt_size)(void*); // 10
    void* (*virt_get_2)(void*, int32_t); // 11
    void* (*virt_iterator)(void*); // 12
    int32_t (*virt_add_0)(void*, void*); // 13
    int32_t (*virt_indexOf)(void*, void*); // 14
    int32_t (*virt_lastIndexOf)(void*, void*); // 15
    void* (*virt_listIterator)(void*, int32_t); // 16
    void* (*virt_subList)(void*, int32_t, int32_t); // 17
} ju_AbstractList_VT;
extern ju_AbstractList_VT ju_AbstractList_Cls;
