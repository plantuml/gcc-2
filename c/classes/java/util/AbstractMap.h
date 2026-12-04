#pragma once
#include "../../../runtime.h"
#include "../lang/Object.h"
#include "AbstractMap.h"

extern void sysinitclass_ju_AbstractMap();
typedef struct cls_ju_AbstractMap {
    struct TeaVM_Object parent;
} cls_ju_AbstractMap;
extern void* meth_ju_AbstractMap_put(void*, void*, void*);
extern int32_t supertypeof_ju_AbstractMap(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_AbstractMap_VT {
    jl_Object_VT parent;
    void* (*virt_put)(void*, void*, void*); // 9
} ju_AbstractMap_VT;
extern ju_AbstractMap_VT ju_AbstractMap_Cls;
