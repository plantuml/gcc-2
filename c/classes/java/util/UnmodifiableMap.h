#pragma once
#include "../../../runtime.h"
#include "AbstractMap.h"
#include "UnmodifiableMap.h"

extern void sysinitclass_ju_UnmodifiableMap();
typedef struct cls_ju_UnmodifiableMap {
    struct cls_ju_AbstractMap parent;
    void* fld_underlyingMap;
} cls_ju_UnmodifiableMap;
extern int32_t supertypeof_ju_UnmodifiableMap(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_UnmodifiableMap_VT {
    ju_AbstractMap_VT parent;
} ju_UnmodifiableMap_VT;
extern ju_UnmodifiableMap_VT ju_UnmodifiableMap_Cls;
