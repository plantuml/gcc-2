#pragma once
#include "../../../../runtime.h"
#include "AbstractSet.h"
#include "StateMachineSet.h"

extern void sysinitclass_jur_StateMachineSet();
typedef struct cls_jur_StateMachineSet {
    struct cls_jur_AbstractSet parent;
    TeaVM_Array* fld_bounds;
    TeaVM_Array* fld_transitions;
    int32_t fld_segmentCount;
    int32_t fld_startState;
    int32_t fld_firstAccepting;
    int32_t fld_mode;
    void* fld_fallback;
    TeaVM_Array* fld_asciiTransitions;
} cls_jur_StateMachineSet;
extern void meth_jur_StateMachineSet__init_(void*, TeaVM_Array*, TeaVM_Array*, int32_t, int32_t, int32_t, void*);
extern int32_t meth_jur_StateMachineSet_findSegment(void*, int32_t);
extern void* meth_jur_StateMachineSet_create(void*, void*);
extern void* meth_jur_StateMachineSet_createAlternatives(void*, void*);
extern void* meth_jur_StateMachineSet_build(void*, void*);
extern void* meth_jur_StateMachineSet_alternatives(void*, int32_t, void*);
extern void* meth_jur_StateMachineSet_sequence(void*, int32_t, void*);
extern void* meth_jur_StateMachineSet_closure(void*, void*);
extern int32_t meth_jur_StateMachineSet_addItems(void*, void*);
extern void* meth_jur_StateMachineSet_singleCharItem(void*);
extern void* meth_jur_StateMachineSet_rangeItem(void*, int32_t);
extern int32_t supertypeof_jur_StateMachineSet(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_StateMachineSet_VT {
    jur_AbstractSet_VT parent;
} jur_StateMachineSet_VT;
extern jur_StateMachineSet_VT jur_StateMachineSet_Cls;
