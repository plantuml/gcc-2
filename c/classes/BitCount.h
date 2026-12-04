#pragma once
#include "../runtime.h"
#include "java/lang/Object.h"
#include "BitCount.h"

extern void sysinitclass_BitCount();
typedef struct cls_BitCount {
    struct TeaVM_Object parent;
} cls_BitCount;
extern void meth_BitCount_main(TeaVM_Array*);
extern void meth_BitCount__clinit_();
extern void initclass_BitCount();
extern int32_t supertypeof_BitCount(TeaVM_Class*, TeaVM_Class*);
typedef struct BitCount_VT {
    jl_Object_VT parent;
} BitCount_VT;
extern BitCount_VT BitCount_Cls;
