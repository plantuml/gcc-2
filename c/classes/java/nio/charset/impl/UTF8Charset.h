#pragma once
#include "../../../../../runtime.h"
#include "../Charset.h"
#include "UTF8Charset.h"

extern void sysinitclass_jnci_UTF8Charset();
typedef struct cls_jnci_UTF8Charset {
    struct cls_jnc_Charset parent;
} cls_jnci_UTF8Charset;
extern void* sfld_jnci_UTF8Charset_INSTANCE;
extern void meth_jnci_UTF8Charset__clinit_();
extern void initclass_jnci_UTF8Charset();
extern int32_t supertypeof_jnci_UTF8Charset(TeaVM_Class*, TeaVM_Class*);
typedef struct jnci_UTF8Charset_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    void* (*virt_newEncoder)(void*); // 7
    void (*pad1)(); // 8
} jnci_UTF8Charset_VT;
extern jnci_UTF8Charset_VT jnci_UTF8Charset_Cls;
