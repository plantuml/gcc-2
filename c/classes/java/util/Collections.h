#pragma once
#include "../../../runtime.h"
#include "../lang/Object.h"
#include "Collections.h"

extern void sysinitclass_ju_Collections();
typedef struct cls_ju_Collections {
    struct TeaVM_Object parent;
} cls_ju_Collections;
extern void* sfld_ju_Collections_EMPTY_SET;
extern void* sfld_ju_Collections_EMPTY_MAP;
extern void* sfld_ju_Collections_EMPTY_LIST;
extern void* sfld_ju_Collections_EMPTY_ITERATOR;
extern void* sfld_ju_Collections_EMPTY_LIST_ITERATOR;
extern void* sfld_ju_Collections_reverseOrder;
extern void meth_ju_Collections__clinit_();
extern int32_t supertypeof_ju_Collections(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_Collections_VT {
    jl_Object_VT parent;
} ju_Collections_VT;
extern ju_Collections_VT ju_Collections_Cls;
