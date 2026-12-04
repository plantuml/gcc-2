#pragma once
#include "../../../runtime.h"
#include "../lang/Object.h"
#include "AbstractList@d1.h"

extern void sysinitclass_ju_AbstractList_1();
typedef struct cls_ju_AbstractList_1 {
    struct TeaVM_Object parent;
    int32_t fld_index;
    int32_t fld_modCount;
    int32_t fld_size;
    int32_t fld_removeIndex;
    void* fld_this_0;
} cls_ju_AbstractList_1;
extern int32_t meth_ju_AbstractList_1_hasNext(void*);
extern void* meth_ju_AbstractList_1_next(void*);
extern int32_t supertypeof_ju_AbstractList_1(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_AbstractList_1_VT {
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
} ju_AbstractList_1_VT;
extern ju_AbstractList_1_VT ju_AbstractList_1_Cls;
