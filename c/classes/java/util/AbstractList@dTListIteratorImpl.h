#pragma once
#include "../../../runtime.h"
#include "../lang/Object.h"
#include "AbstractList@dTListIteratorImpl.h"

extern void sysinitclass_ju_AbstractList_TListIteratorImpl();
typedef struct cls_ju_AbstractList_TListIteratorImpl {
    struct TeaVM_Object parent;
    int32_t fld_i;
    int32_t fld_j;
    int32_t fld_lastModCount;
    int32_t fld_sz;
    void* fld_this_0;
} cls_ju_AbstractList_TListIteratorImpl;
extern int32_t supertypeof_ju_AbstractList_TListIteratorImpl(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_AbstractList_TListIteratorImpl_VT {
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
    int32_t (*virt_nextIndex)(void*); // 9
} ju_AbstractList_TListIteratorImpl_VT;
extern ju_AbstractList_TListIteratorImpl_VT ju_AbstractList_TListIteratorImpl_Cls;
