#pragma once
#include "../../../../runtime.h"
#include "AbstractCharClass@dLazyCharClass.h"
#include "AbstractCharClass@dLazyLower.h"

extern void sysinitclass_jur_AbstractCharClass_LazyLower();
typedef struct cls_jur_AbstractCharClass_LazyLower {
    struct cls_jur_AbstractCharClass_LazyCharClass parent;
} cls_jur_AbstractCharClass_LazyLower;
extern void meth_jur_AbstractCharClass_LazyLower__init_(void*);
extern void* meth_jur_AbstractCharClass_LazyLower_computeValue(void*);
extern int32_t supertypeof_jur_AbstractCharClass_LazyLower(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_AbstractCharClass_LazyLower_VT {
    jur_AbstractCharClass_LazyCharClass_VT parent;
} jur_AbstractCharClass_LazyLower_VT;
extern jur_AbstractCharClass_LazyLower_VT jur_AbstractCharClass_LazyLower_Cls;
