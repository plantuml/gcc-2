#pragma once
#include "../../../../runtime.h"
#include "../../lang/Object.h"
#include "Pattern.h"

extern void sysinitclass_jur_Pattern();
typedef struct cls_jur_Pattern {
    struct TeaVM_Object parent;
    void* fld_lexemes;
    void* fld_source;
    int32_t fld_flags;
    TeaVM_Array* fld_backRefs;
    int8_t fld_needsBackRefReplacement;
    int32_t fld_globalGroupIndex;
    int32_t fld_compCount;
    int32_t fld_consCount;
    void* fld_start;
    void* fld_namedGroups;
} cls_jur_Pattern;
extern void* meth_jur_Pattern_compile_0(void*, int32_t);
extern void* meth_jur_Pattern_compileImpl(void*, void*, int32_t);
extern void* meth_jur_Pattern_processAlternations(void*, void*);
extern void* meth_jur_Pattern_processExpression(void*, int32_t, int32_t, void*);
extern void* meth_jur_Pattern_processSequence(void*);
extern void* meth_jur_Pattern_processDecomposedChar(void*);
extern void* meth_jur_Pattern_processSubExpression(void*, void*);
extern void* meth_jur_Pattern_processQuantifier(void*, void*, void*);
extern void* meth_jur_Pattern_processTerminal(void*, void*);
extern void* meth_jur_Pattern_processRangeExpression(void*, int32_t);
extern void* meth_jur_Pattern_processCharSet(void*, int32_t);
extern void* meth_jur_Pattern_processRangeSet(void*, void*);
extern void* meth_jur_Pattern_compile(void*);
extern void* meth_jur_Pattern_quote(void*);
extern int32_t meth_jur_Pattern_getSupplement(int32_t);
extern int32_t supertypeof_jur_Pattern(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_Pattern_VT {
    jl_Object_VT parent;
} jur_Pattern_VT;
extern jur_Pattern_VT jur_Pattern_Cls;
