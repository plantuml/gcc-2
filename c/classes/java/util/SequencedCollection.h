#pragma once
#include "../../../runtime.h"
#include "SequencedCollection.h"

extern void sysinitclass_ju_SequencedCollection();
extern int32_t supertypeof_ju_SequencedCollection(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_SequencedCollection_VT {
    TeaVM_Class parent;
    void (*pad0)(); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
} ju_SequencedCollection_VT;
extern TeaVM_Class ju_SequencedCollection_Cls;
