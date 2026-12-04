#pragma once
#include "../../../runtime.h"
#include "Map.h"

extern void sysinitclass_ju_Map();
extern int32_t supertypeof_ju_Map(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_Map_VT {
    TeaVM_Class parent;
    void (*pad0)(); // 0
    void (*pad1)(); // 1
    void (*pad2)(); // 2
    void (*pad3)(); // 3
    void (*pad4)(); // 4
    void (*pad5)(); // 5
    void (*pad6)(); // 6
    void (*pad7)(); // 7
    void (*pad8)(); // 8
    void* (*virt_put)(void*, void*, void*); // 9
} ju_Map_VT;
extern TeaVM_Class ju_Map_Cls;
