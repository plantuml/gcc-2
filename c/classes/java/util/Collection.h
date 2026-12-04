#pragma once
#include "../../../runtime.h"
#include "Collection.h"

extern void sysinitclass_ju_Collection();
extern int32_t supertypeof_ju_Collection(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_Collection_VT {
    TeaVM_Class parent;
    void (*pad0)(); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
} ju_Collection_VT;
extern TeaVM_Class ju_Collection_Cls;
