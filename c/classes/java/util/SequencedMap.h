#pragma once
#include "../../../runtime.h"
#include "SequencedMap.h"

extern void sysinitclass_ju_SequencedMap();
extern int32_t supertypeof_ju_SequencedMap(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_SequencedMap_VT {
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
} ju_SequencedMap_VT;
extern TeaVM_Class ju_SequencedMap_Cls;
