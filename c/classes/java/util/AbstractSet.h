#pragma once
#include "../../../runtime.h"
#include "AbstractCollection.h"
#include "AbstractSet.h"

extern void sysinitclass_ju_AbstractSet();
typedef struct cls_ju_AbstractSet {
    struct cls_ju_AbstractCollection parent;
} cls_ju_AbstractSet;
extern int32_t supertypeof_ju_AbstractSet(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_AbstractSet_VT {
    ju_AbstractCollection_VT parent;
} ju_AbstractSet_VT;
extern ju_AbstractSet_VT ju_AbstractSet_Cls;
