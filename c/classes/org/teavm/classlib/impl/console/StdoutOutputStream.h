#pragma once
#include "../../../../../../runtime.h"
#include "ConsoleOutputStream.h"
#include "StdoutOutputStream.h"

extern void sysinitclass_otcic_StdoutOutputStream();
typedef struct cls_otcic_StdoutOutputStream {
    struct cls_otcic_ConsoleOutputStream parent;
} cls_otcic_StdoutOutputStream;
extern void* sfld_otcic_StdoutOutputStream_INSTANCE;
extern void meth_otcic_StdoutOutputStream_write(void*, TeaVM_Array*, int32_t, int32_t);
extern void meth_otcic_StdoutOutputStream__clinit_();
extern int32_t supertypeof_otcic_StdoutOutputStream(TeaVM_Class*, TeaVM_Class*);
typedef struct otcic_StdoutOutputStream_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    void (*virt_write)(void*, TeaVM_Array*, int32_t, int32_t); // 7
    void (*pad1)(); // 8
} otcic_StdoutOutputStream_VT;
extern otcic_StdoutOutputStream_VT otcic_StdoutOutputStream_Cls;
