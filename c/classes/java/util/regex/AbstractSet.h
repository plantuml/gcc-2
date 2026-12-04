#pragma once
#include "../../../../runtime.h"
#include "../../lang/Object.h"
#include "AbstractSet.h"

extern void sysinitclass_jur_AbstractSet();
typedef struct cls_jur_AbstractSet {
    struct TeaVM_Object parent;
    void* fld_next;
    int8_t fld_isSecondPassVisited;
    void* fld_index;
    int32_t fld_type;
} cls_jur_AbstractSet;
extern int32_t sfld_jur_AbstractSet_counter;
extern void meth_jur_AbstractSet_setType(void*, int32_t);
extern int32_t meth_jur_AbstractSet_getType(void*);
extern void* meth_jur_AbstractSet_getNext(void*);
extern void meth_jur_AbstractSet_setNext(void*, void*);
extern int32_t meth_jur_AbstractSet_first(void*, void*);
extern void* meth_jur_AbstractSet_processBackRefReplacement(void*);
extern void meth_jur_AbstractSet_processSecondPass(void*);
extern void meth_jur_AbstractSet__clinit_();
extern int32_t supertypeof_jur_AbstractSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractSet_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    void (*virt_processSecondPass)(void*); // 7
    void* (*virt_getNext)(void*); // 8
    void (*virt_setNext)(void*, void*); // 9
    int32_t (*virt_getType)(void*); // 10
    int32_t (*virt_first)(void*, void*); // 11
    void* (*virt_processBackRefReplacement)(void*); // 12
    void (*virt_setType)(void*, int32_t); // 13
} jur_AbstractSet_VT;
extern jur_AbstractSet_VT jur_AbstractSet_Cls;
