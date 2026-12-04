#pragma once
#include "../../../../runtime.h"
#include "../../lang/Object.h"
#include "SequenceSet@dIntHash.h"

extern void sysinitclass_jur_SequenceSet_IntHash();
typedef struct cls_jur_SequenceSet_IntHash {
    struct TeaVM_Object parent;
    TeaVM_Array* fld_table;
    TeaVM_Array* fld_values;
    int32_t fld_mask;
    int32_t fld_size;
} cls_jur_SequenceSet_IntHash;
extern void meth_jur_SequenceSet_IntHash__init_(void*, int32_t);
extern void meth_jur_SequenceSet_IntHash_put(void*, int32_t, int32_t);
extern int32_t supertypeof_jur_SequenceSet_IntHash(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_SequenceSet_IntHash_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    void (*virt_put_0)(void*, int32_t, int32_t); // 7
    void (*pad1)(); // 8
} jur_SequenceSet_IntHash_VT;
extern jur_SequenceSet_IntHash_VT jur_SequenceSet_IntHash_Cls;
