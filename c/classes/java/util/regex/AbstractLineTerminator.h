#pragma once
#include "../../../../runtime.h"
#include "../../lang/Object.h"
#include "AbstractLineTerminator.h"

extern void sysinitclass_jur_AbstractLineTerminator();
typedef struct cls_jur_AbstractLineTerminator {
    struct TeaVM_Object parent;
} cls_jur_AbstractLineTerminator;
extern void* sfld_jur_AbstractLineTerminator_unixLT;
extern void* sfld_jur_AbstractLineTerminator_unicodeLT;
extern void* meth_jur_AbstractLineTerminator_getInstance(int32_t);
extern int32_t supertypeof_jur_AbstractLineTerminator(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractLineTerminator_VT {
    jl_Object_VT parent;
} jur_AbstractLineTerminator_VT;
extern jur_AbstractLineTerminator_VT jur_AbstractLineTerminator_Cls;
