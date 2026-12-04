#pragma once
#include "../../../runtime.h"
#include "ListIterator.h"

extern void sysinitclass_ju_ListIterator();
extern int32_t supertypeof_ju_ListIterator(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_ListIterator_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void (*pad0)(); // 4
    void (*pad1)(); // 5
    void (*pad2)(); // 6
    void* (*virt_next_0)(void*); // 7
    int32_t (*virt_hasNext)(void*); // 8
} ju_ListIterator_VT;
extern TeaVM_Class ju_ListIterator_Cls;
