#pragma once
#include "../../../runtime.h"
#include "../lang/RuntimeException.h"
#include "ConcurrentModificationException.h"

extern void sysinitclass_ju_ConcurrentModificationException();
typedef struct cls_ju_ConcurrentModificationException {
    struct cls_jl_RuntimeException parent;
} cls_ju_ConcurrentModificationException;
extern int32_t supertypeof_ju_ConcurrentModificationException(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_ConcurrentModificationException_VT {
    jl_RuntimeException_VT parent;
} ju_ConcurrentModificationException_VT;
extern ju_ConcurrentModificationException_VT ju_ConcurrentModificationException_Cls;
