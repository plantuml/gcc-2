#pragma once
#include "../../../runtime.h"
#include "List.h"

extern void sysinitclass_ju_List();
extern int32_t supertypeof_ju_List(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_List_VT {
    TeaVM_Class parent;
    void (*pad0)(); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void (*pad1)(); // 4
    void (*pad2)(); // 5
    void (*pad3)(); // 6
    void (*pad4)(); // 7
    void (*pad5)(); // 8
    void (*pad6)(); // 9
    int32_t (*virt_size)(void*); // 10
    void* (*virt_get_2)(void*, int32_t); // 11
    void* (*virt_iterator)(void*); // 12
    int32_t (*virt_add_0)(void*, void*); // 13
} ju_List_VT;
extern TeaVM_Class ju_List_Cls;
