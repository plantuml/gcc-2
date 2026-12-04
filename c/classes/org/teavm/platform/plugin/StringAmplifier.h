#pragma once
#include "../../../../../runtime.h"
#include "../../../../java/lang/Object.h"
#include "StringAmplifier.h"

extern void sysinitclass_otpp_StringAmplifier();
typedef struct cls_otpp_StringAmplifier {
    struct TeaVM_Object parent;
} cls_otpp_StringAmplifier;
extern int32_t supertypeof_otpp_StringAmplifier(TeaVM_Class*, TeaVM_Class*);
typedef struct otpp_StringAmplifier_VT {
    jl_Object_VT parent;
} otpp_StringAmplifier_VT;
extern otpp_StringAmplifier_VT otpp_StringAmplifier_Cls;
