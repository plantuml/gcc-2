#include "AbstractCharClass@dLazyJavaMirrored@d1.h"
#include "AbstractCharClass.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

int32_t meth_jur_AbstractCharClass_LazyJavaMirrored_1_contains(void* teavm_this_, int32_t teavm_local_1) {
    return INT32_C(0);
}
int32_t supertypeof_jur_AbstractCharClass_LazyJavaMirrored_1(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 433 || tag >= 435) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_AbstractCharClass_LazyJavaMirrored_1_Cls[2];
alignas(8) jur_AbstractCharClass_LazyJavaMirrored_1_VT jur_AbstractCharClass_LazyJavaMirrored_1_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_AbstractCharClass_LazyJavaMirrored_1), 8),
            .flags = 0,
            .tag = 433,
            .modifiers = 0,
            .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(259),
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_AbstractCharClass_LazyJavaMirrored_1,
            .superclass = (TeaVM_Class*) &jur_AbstractCharClass_Cls,
            .layout = teavm_classLayouts_jur_AbstractCharClass_LazyJavaMirrored_1_Cls,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_Object_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode,
        .virt_contains_0 = &meth_jur_AbstractCharClass_LazyJavaMirrored_1_contains,
        .virt_hasUCI = &meth_jur_AbstractCharClass_hasUCI,
        .virt_getInstance = &meth_jur_AbstractCharClass_getInstance,
        .virt_getLowHighSurrogates = &meth_jur_AbstractCharClass_getLowHighSurrogates,
        .virt_getBits = &meth_jur_AbstractCharClass_getBits
    }
};
static int16_t teavm_classLayouts_jur_AbstractCharClass_LazyJavaMirrored_1_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_jur_AbstractCharClass_LazyJavaMirrored_1, fld_this_0)
};
void sysinitclass_jur_AbstractCharClass_LazyJavaMirrored_1() {
}
