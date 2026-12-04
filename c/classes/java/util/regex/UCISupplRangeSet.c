#include "UCISupplRangeSet.h"
#include "SupplRangeSet.h"
#include "../../lang/Character.h"
#include "../../../../resources/org/teavm/platform/metadata/StringResource.h"
#include "../../../org/teavm/classlib/impl/unicode/UnicodeHelper.h"
#include "AbstractCharClass.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"
#include "AbstractSet.h"

int32_t meth_jur_UCISupplRangeSet_contains(void* teavm_this_, int32_t teavm_local_1) {
    void* teavm_local_2;
    void* teavm_local_3;
    TeaVM_Array* teavm_local_4;
    void* teavm_tmp_ptr_0;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jur_SupplRangeSet, fld_chars);
    if ((sfld_jl_Character_upperCaseMapping == NULL)) {
        if ((sfld_jl_Character___metadata__1 == NULL)) {
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            sfld_jl_Character___metadata__1 = TEAVM_WITH_CALL_SITE_ID(3749, meth_jl_Character_acquireUpperCaseMapping__create());
        }
        teavm_local_3 = sfld_jl_Character___metadata__1;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3750, teavm_dereferenceNullable(TEAVM_FIELD(teavm_local_3, cls_otpm_StringResource, value)));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3751, meth_otciu_UnicodeHelper_decodeCaseMapping(teavm_local_3));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
        sfld_jl_Character_upperCaseMapping = TEAVM_WITH_CALL_SITE_ID(3752, meth_otciu_UnicodeHelper_createCharMapping(teavm_local_4));
    }
    teavm_local_3 = sfld_jl_Character_upperCaseMapping;
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3753, meth_jl_Character_mapChar(teavm_local_3, teavm_local_1));
    if ((sfld_jl_Character_lowerCaseMapping == NULL)) {
        if ((sfld_jl_Character___metadata__0 == NULL)) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            sfld_jl_Character___metadata__0 = TEAVM_WITH_CALL_SITE_ID(3754, meth_jl_Character_acquireLowerCaseMapping__create());
        }
        teavm_local_3 = sfld_jl_Character___metadata__0;
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3755, teavm_dereferenceNullable(TEAVM_FIELD(teavm_local_3, cls_otpm_StringResource, value)));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(3756, meth_otciu_UnicodeHelper_decodeCaseMapping(teavm_local_3));
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
        sfld_jl_Character_lowerCaseMapping = TEAVM_WITH_CALL_SITE_ID(3757, meth_otciu_UnicodeHelper_createCharMapping(teavm_local_4));
    }
    teavm_local_3 = sfld_jl_Character_lowerCaseMapping;
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3758, meth_jl_Character_mapChar(teavm_local_3, teavm_local_1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3759, ((teavm_tmp_ptr_0 = TEAVM_WITH_CALL_SITE_ID(3760, teavm_nullCheck(teavm_local_2))), TEAVM_METHOD(teavm_tmp_ptr_0, jur_AbstractCharClass_VT, virt_contains_0)(teavm_tmp_ptr_0, teavm_local_1)));
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t supertypeof_jur_UCISupplRangeSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 216 || tag >= 218) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_UCISupplRangeSet_VT jur_UCISupplRangeSet_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_UCISupplRangeSet), 8),
            .flags = 0,
            .tag = 216,
            .modifiers = 0,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_UCISupplRangeSet,
            .superclass = (TeaVM_Class*) &jur_SupplRangeSet_Cls,
            .layout = NULL,
            .enumValues = NULL
        },
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode,
        .virt_contains_0 = &meth_jur_UCISupplRangeSet_contains,
        .virt_processSecondPass = &meth_jur_AbstractSet_processSecondPass,
        .virt_getNext = &meth_jur_AbstractSet_getNext,
        .virt_setNext = &meth_jur_AbstractSet_setNext,
        .virt_getType = &meth_jur_AbstractSet_getType,
        .virt_first = &meth_jur_SupplRangeSet_first,
        .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
    }
};
void sysinitclass_jur_UCISupplRangeSet() {
}
