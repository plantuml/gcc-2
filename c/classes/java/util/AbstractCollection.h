#pragma once
#include "../../../runtime.h"
#include "../lang/Object.h"
#include "AbstractCollection.h"

extern void sysinitclass_ju_AbstractCollection();
typedef struct cls_ju_AbstractCollection {
    struct TeaVM_Object parent;
} cls_ju_AbstractCollection;
extern int32_t supertypeof_ju_AbstractCollection(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_AbstractCollection_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    int32_t (*virt_contains)(void*, void*); // 7
    void (*pad1)(); // 8
    int32_t (*virt_addAll)(void*, void*); // 9
} ju_AbstractCollection_VT;
extern ju_AbstractCollection_VT ju_AbstractCollection_Cls;
