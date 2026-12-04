#pragma once
#include "../../../runtime.h"
#include "AbstractList.h"
#include "ArrayList.h"

extern void sysinitclass_ju_ArrayList();
typedef struct cls_ju_ArrayList {
    struct cls_ju_AbstractList parent;
    TeaVM_Array* fld_array;
    int32_t fld_size;
} cls_ju_ArrayList;
extern void meth_ju_ArrayList_ensureCapacity(void*, int32_t);
extern void* meth_ju_ArrayList_get(void*, int32_t);
extern int32_t meth_ju_ArrayList_size(void*);
extern int32_t meth_ju_ArrayList_add(void*, void*);
extern void meth_ju_ArrayList_add_0(void*, int32_t, void*);
extern void* meth_ju_ArrayList_remove(void*, int32_t);
extern int32_t meth_ju_ArrayList_hashCode(void*);
extern int32_t supertypeof_ju_ArrayList(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_ArrayList_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*virt_add)(void*, int32_t, void*); // 6
    int32_t (*virt_contains)(void*, void*); // 7
    void (*virt_ensureCapacity)(void*, int32_t); // 8
    int32_t (*virt_addAll)(void*, void*); // 9
    int32_t (*virt_size)(void*); // 10
    void* (*virt_get_2)(void*, int32_t); // 11
    void* (*virt_iterator)(void*); // 12
    int32_t (*virt_add_0)(void*, void*); // 13
    int32_t (*virt_indexOf)(void*, void*); // 14
    int32_t (*virt_lastIndexOf)(void*, void*); // 15
    void* (*virt_listIterator)(void*, int32_t); // 16
    void* (*virt_subList)(void*, int32_t, int32_t); // 17
    void* (*virt_set_1)(void*, int32_t, void*); // 18
    void* (*virt_remove)(void*, int32_t); // 19
    void (*virt_clear_1)(void*); // 20
} ju_ArrayList_VT;
extern ju_ArrayList_VT ju_ArrayList_Cls;
