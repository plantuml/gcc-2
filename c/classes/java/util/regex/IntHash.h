#pragma once
#include "../../../../runtime.h"
#include "../../lang/Object.h"
#include "IntHash.h"

extern void sysinitclass_jur_IntHash();
typedef struct cls_jur_IntHash {
    struct TeaVM_Object parent;
} cls_jur_IntHash;
extern int32_t supertypeof_jur_IntHash(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_IntHash_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    int32_t (*virt_get_0)(void*, int32_t); // 7
    void (*pad1)(); // 8
} jur_IntHash_VT;
extern jur_IntHash_VT jur_IntHash_Cls;
