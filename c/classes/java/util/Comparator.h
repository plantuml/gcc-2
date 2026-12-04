#pragma once
#include "../../../runtime.h"
#include "Comparator.h"

extern void sysinitclass_ju_Comparator();
extern int32_t supertypeof_ju_Comparator(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_Comparator_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
} ju_Comparator_VT;
extern TeaVM_Class ju_Comparator_Cls;
