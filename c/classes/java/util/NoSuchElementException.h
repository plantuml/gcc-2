#pragma once
#include "../../../runtime.h"
#include "../lang/RuntimeException.h"
#include "NoSuchElementException.h"

extern void sysinitclass_ju_NoSuchElementException();
typedef struct cls_ju_NoSuchElementException {
    struct cls_jl_RuntimeException parent;
} cls_ju_NoSuchElementException;
extern int32_t supertypeof_ju_NoSuchElementException(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_NoSuchElementException_VT {
    jl_RuntimeException_VT parent;
} ju_NoSuchElementException_VT;
extern ju_NoSuchElementException_VT ju_NoSuchElementException_Cls;
