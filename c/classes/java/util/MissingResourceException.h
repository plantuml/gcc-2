#pragma once
#include "../../../runtime.h"
#include "../lang/RuntimeException.h"
#include "MissingResourceException.h"

extern void sysinitclass_ju_MissingResourceException();
typedef struct cls_ju_MissingResourceException {
    struct cls_jl_RuntimeException parent;
    void* fld_className;
    void* fld_key;
} cls_ju_MissingResourceException;
extern int32_t supertypeof_ju_MissingResourceException(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_MissingResourceException_VT {
    jl_RuntimeException_VT parent;
} ju_MissingResourceException_VT;
extern ju_MissingResourceException_VT ju_MissingResourceException_Cls;
