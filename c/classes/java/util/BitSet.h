#pragma once
#include "../../../runtime.h"
#include "../lang/Object.h"
#include "BitSet.h"

extern void sysinitclass_ju_BitSet();
typedef struct cls_ju_BitSet {
    struct TeaVM_Object parent;
    TeaVM_Array* fld_data;
    int32_t fld_length;
} cls_ju_BitSet;
extern void meth_ju_BitSet_set(void*, int32_t);
extern void meth_ju_BitSet_set_0(void*, int32_t, int32_t);
extern void meth_ju_BitSet_clear(void*, int32_t);
extern void meth_ju_BitSet_clear_0(void*, int32_t, int32_t);
extern int32_t meth_ju_BitSet_get(void*, int32_t);
extern int32_t meth_ju_BitSet_nextSetBit(void*, int32_t);
extern int32_t meth_ju_BitSet_nextClearBit(void*, int32_t);
extern void meth_ju_BitSet_ensureCapacity(void*, int32_t);
extern void meth_ju_BitSet_recalculateLength(void*);
extern int32_t meth_ju_BitSet_intersects(void*, void*);
extern void meth_ju_BitSet_and(void*, void*);
extern void meth_ju_BitSet_andNot(void*, void*);
extern void meth_ju_BitSet_or(void*, void*);
extern void meth_ju_BitSet_xor(void*, void*);
extern int32_t meth_ju_BitSet_equals(void*, void*);
extern int32_t supertypeof_ju_BitSet(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_BitSet_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    int32_t (*virt_intersects)(void*, void*); // 6
    void (*virt_set)(void*, int32_t); // 7
    void (*virt_set_0)(void*, int32_t, int32_t); // 8
    void (*virt_clear)(void*, int32_t); // 9
    void (*virt_clear_0)(void*, int32_t, int32_t); // 10
    int32_t (*virt_get)(void*, int32_t); // 11
    int32_t (*virt_nextSetBit)(void*, int32_t); // 12
    int32_t (*virt_nextClearBit)(void*, int32_t); // 13
    int32_t (*virt_cardinality)(void*); // 14
    void (*virt_and)(void*, void*); // 15
    void (*virt_andNot)(void*, void*); // 16
    void (*virt_or)(void*, void*); // 17
    void (*virt_xor)(void*, void*); // 18
    int32_t (*virt_isEmpty)(void*); // 19
} ju_BitSet_VT;
extern ju_BitSet_VT ju_BitSet_Cls;
