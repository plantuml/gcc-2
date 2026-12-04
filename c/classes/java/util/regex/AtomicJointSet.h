#pragma once
#include "../../../../runtime.h"
#include "NonCapJointSet.h"
#include "AtomicJointSet.h"

extern void sysinitclass_jur_AtomicJointSet();
typedef struct cls_jur_AtomicJointSet {
    struct cls_jur_NonCapJointSet parent;
} cls_jur_AtomicJointSet;
extern void meth_jur_AtomicJointSet_setNext(void*, void*);
extern void* meth_jur_AtomicJointSet_getNext(void*);
extern int32_t supertypeof_jur_AtomicJointSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AtomicJointSet_VT {
    jur_NonCapJointSet_VT parent;
} jur_AtomicJointSet_VT;
extern jur_AtomicJointSet_VT jur_AtomicJointSet_Cls;
