#pragma once
#include "../../../runtime.h"
#include "FilterOutputStream.h"
#include "PrintStream.h"

extern void sysinitclass_ji_PrintStream();
typedef struct cls_ji_PrintStream {
    struct cls_ji_FilterOutputStream parent;
    int8_t fld_autoFlush;
    int8_t fld_errorState;
    void* fld_sb;
    TeaVM_Array* fld_buffer;
    void* fld_charset;
} cls_ji_PrintStream;
extern void meth_ji_PrintStream_printCharBuffer(void*, void*, int32_t, int32_t);
extern void meth_ji_PrintStream_println(void*, void*);
extern void meth_ji_PrintStream_printSB(void*);
extern int32_t supertypeof_ji_PrintStream(TeaVM_Class*, TeaVM_Class*);
typedef struct ji_PrintStream_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    void (*virt_write)(void*, TeaVM_Array*, int32_t, int32_t); // 7
    void (*virt_print)(void*, TeaVM_Array*, int32_t, int32_t); // 8
    void (*virt_println)(void*, void*); // 9
} ji_PrintStream_VT;
extern ji_PrintStream_VT ji_PrintStream_Cls;
