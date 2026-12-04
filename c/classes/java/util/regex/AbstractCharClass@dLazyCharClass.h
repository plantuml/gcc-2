#pragma once
#include "../../../../runtime.h"
#include "../../lang/Object.h"
#include "AbstractCharClass@dLazyCharClass.h"

extern void sysinitclass_jur_AbstractCharClass_LazyCharClass();
typedef struct cls_jur_AbstractCharClass_LazyCharClass {
    struct TeaVM_Object parent;
    void* fld_posValue;
    void* fld_negValue;
} cls_jur_AbstractCharClass_LazyCharClass;
extern void* meth_jur_AbstractCharClass_LazyCharClass_getValue(void*, int32_t);
extern int32_t supertypeof_jur_AbstractCharClass_LazyCharClass(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyCharClass_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    void* (*virt_computeValue)(void*); // 7
    void* (*virt_getValue)(void*, int32_t); // 8
} jur_AbstractCharClass_LazyCharClass_VT;
extern jur_AbstractCharClass_LazyCharClass_VT jur_AbstractCharClass_LazyCharClass_Cls;
