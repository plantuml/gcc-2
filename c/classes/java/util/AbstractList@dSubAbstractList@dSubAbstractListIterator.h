#pragma once
#include "../../../runtime.h"
#include "../lang/Object.h"
#include "AbstractList@dSubAbstractList@dSubAbstractListIterator.h"

extern void sysinitclass_ju_AbstractList_SubAbstractList_SubAbstractListIterator();
typedef struct cls_ju_AbstractList_SubAbstractList_SubAbstractListIterator {
    struct TeaVM_Object parent;
    void* fld_subList;
    void* fld_iterator;
    int32_t fld_start;
    int32_t fld_end;
} cls_ju_AbstractList_SubAbstractList_SubAbstractListIterator;
extern int32_t meth_ju_AbstractList_SubAbstractList_SubAbstractListIterator_hasNext(void*);
extern void* meth_ju_AbstractList_SubAbstractList_SubAbstractListIterator_next(void*);
extern int32_t supertypeof_ju_AbstractList_SubAbstractList_SubAbstractListIterator(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_AbstractList_SubAbstractList_SubAbstractListIterator_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    void* (*virt_next_0)(void*); // 7
    int32_t (*virt_hasNext)(void*); // 8
} ju_AbstractList_SubAbstractList_SubAbstractListIterator_VT;
extern ju_AbstractList_SubAbstractList_SubAbstractListIterator_VT ju_AbstractList_SubAbstractList_SubAbstractListIterator_Cls;
