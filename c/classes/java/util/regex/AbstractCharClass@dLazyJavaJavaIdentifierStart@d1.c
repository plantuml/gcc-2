#include "AbstractCharClass@dLazyJavaJavaIdentifierStart@d1.h"
#include "AbstractCharClass.h"
#include "../../lang/Character.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

int32_t meth_jur_AbstractCharClass_LazyJavaJavaIdentifierStart_1_contains(void* teavm_this_, int32_t teavm_local_1) {
    TEAVM_ALLOC_STACK(INT32_C(0));
    switch (TEAVM_WITH_CALL_SITE_ID(4512, meth_jl_Character_getType(teavm_local_1))) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 10:
        case 23:
        case 26:
            goto teavm_label_3;
        case 6:
        case 7:
        case 8:
        case 9:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 24:
        case 25:
            goto teavm_label_2;
        default:
            goto teavm_label_2;
    }
teavm_label_3:;
    teavm_local_1 = INT32_C(1);
    goto teavm_label_1;
teavm_label_2:;
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4513, meth_jl_Character_isIdentifierIgnorable(teavm_local_1));
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t supertypeof_jur_AbstractCharClass_LazyJavaJavaIdentifierStart_1(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 445 || tag >= 447) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jur_AbstractCharClass_LazyJavaJavaIdentifierStart_1_Cls[2];
alignas(8) jur_AbstractCharClass_LazyJavaJavaIdentifierStart_1_VT jur_AbstractCharClass_LazyJavaJavaIdentifierStart_1_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_AbstractCharClass_LazyJavaJavaIdentifierStart_1), 8),
            .flags = 0,
            .tag = 445,
            .modifiers = 0,
            .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(265),
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_AbstractCharClass_LazyJavaJavaIdentifierStart_1,
            .superclass = (TeaVM_Class*) &jur_AbstractCharClass_Cls,
            .layout = teavm_classLayouts_jur_AbstractCharClass_LazyJavaJavaIdentifierStart_1_Cls,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_Object_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode,
        .virt_contains_0 = &meth_jur_AbstractCharClass_LazyJavaJavaIdentifierStart_1_contains,
        .virt_hasUCI = &meth_jur_AbstractCharClass_hasUCI,
        .virt_getInstance = &meth_jur_AbstractCharClass_getInstance,
        .virt_getLowHighSurrogates = &meth_jur_AbstractCharClass_getLowHighSurrogates,
        .virt_getBits = &meth_jur_AbstractCharClass_getBits
    }
};
static int16_t teavm_classLayouts_jur_AbstractCharClass_LazyJavaJavaIdentifierStart_1_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_jur_AbstractCharClass_LazyJavaJavaIdentifierStart_1, fld_this_0)
};
void sysinitclass_jur_AbstractCharClass_LazyJavaJavaIdentifierStart_1() {
}
