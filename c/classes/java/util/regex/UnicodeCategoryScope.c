#include "UnicodeCategoryScope.h"
#include "UnicodeCategory.h"
#include "AbstractCharClass.h"
#include "../../lang/Character.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"

int32_t meth_jur_UnicodeCategoryScope_contains(void* teavm_this_, int32_t teavm_local_1) {
    TEAVM_ALLOC_STACK(INT32_C(0));
    teavm_local_1 = (TEAVM_FIELD(teavm_this_, cls_jur_AbstractCharClass, fld_alt) ^ (((TEAVM_FIELD(teavm_this_, cls_jur_UnicodeCategory, fld_category) >> (TEAVM_WITH_CALL_SITE_ID(4523, meth_jl_Character_getType(teavm_local_1)) & 31)) & INT32_C(1)) ? INT32_C(1) : INT32_C(0)));
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t supertypeof_jur_UnicodeCategoryScope(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 460 || tag >= 462) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_UnicodeCategoryScope_VT jur_UnicodeCategoryScope_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_UnicodeCategoryScope), 8),
                .flags = 0,
                .tag = 460,
                .modifiers = 0,
                .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(273),
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_jur_UnicodeCategoryScope,
                .superclass = (TeaVM_Class*) &jur_UnicodeCategory_Cls,
                .layout = NULL,
                .enumValues = NULL
            },
            .virt_toString = &meth_jl_Object_toString,
            .virt_equals = &meth_jl_Object_equals,
            .virt_clone = &meth_jl_Object_clone,
            .virt_hashCode = &meth_jl_Object_hashCode,
            .virt_contains_0 = &meth_jur_UnicodeCategoryScope_contains,
            .virt_hasUCI = &meth_jur_AbstractCharClass_hasUCI,
            .virt_getInstance = &meth_jur_AbstractCharClass_getInstance,
            .virt_getLowHighSurrogates = &meth_jur_AbstractCharClass_getLowHighSurrogates,
            .virt_getBits = &meth_jur_AbstractCharClass_getBits
        }
    }
};
void sysinitclass_jur_UnicodeCategoryScope() {
}
