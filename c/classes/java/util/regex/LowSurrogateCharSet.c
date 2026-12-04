#include "LowSurrogateCharSet.h"
#include "LeafSet.h"
#include "CharSet.h"
#include "RangeSet.h"
#include "SupplRangeSet.h"
#include "SupplCharSet.h"
#include "HighSurrogateCharSet.h"
#include "../../../../strings.h"
#include "../../lang/Object.h"
#include "AbstractSet.h"

int32_t meth_jur_LowSurrogateCharSet_first(void* teavm_this_, void* teavm_local_1) {
    int32_t teavm_local_2;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((!teavm_instanceof(teavm_local_1, &jur_CharSet_Cls, &supertypeof_jur_CharSet))) {
        if ((!teavm_instanceof(teavm_local_1, &jur_RangeSet_Cls, &supertypeof_jur_RangeSet))) {
            if ((!teavm_instanceof(teavm_local_1, &jur_SupplRangeSet_Cls, &supertypeof_jur_SupplRangeSet))) {
                if ((!teavm_instanceof(teavm_local_1, &jur_SupplCharSet_Cls, &supertypeof_jur_SupplCharSet))) {
                    if ((!teavm_instanceof(teavm_local_1, &jur_HighSurrogateCharSet_Cls, &supertypeof_jur_HighSurrogateCharSet))) {
                        if (teavm_instanceof(teavm_local_1, &jur_LowSurrogateCharSet_Cls, &supertypeof_jur_LowSurrogateCharSet)) {
                            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3966, teavm_checkcast(teavm_local_1, &jur_LowSurrogateCharSet_Cls, &supertypeof_jur_LowSurrogateCharSet));
                            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
                            teavm_local_2 = ((TEAVM_FIELD(TEAVM_WITH_CALL_SITE_ID(3967, teavm_nullCheck(teavm_local_1)), cls_jur_LowSurrogateCharSet, fld_low) == TEAVM_FIELD(teavm_this_, cls_jur_LowSurrogateCharSet, fld_low)) ? INT32_C(1) : INT32_C(0));
                        } else {
                            teavm_local_2 = INT32_C(1);
                        }
                    } else {
                        teavm_local_2 = INT32_C(0);
                    }
                } else {
                    teavm_local_2 = INT32_C(0);
                }
            } else {
                teavm_local_2 = INT32_C(0);
            }
        } else {
            teavm_local_2 = INT32_C(0);
        }
    } else {
        teavm_local_2 = INT32_C(0);
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
int32_t supertypeof_jur_LowSurrogateCharSet(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 241 || tag >= 243) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_LowSurrogateCharSet_VT jur_LowSurrogateCharSet_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_LowSurrogateCharSet), 8),
                .flags = 0,
                .tag = 241,
                .modifiers = 0,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_jur_LowSurrogateCharSet,
                .superclass = (TeaVM_Class*) &jur_LeafSet_Cls,
                .layout = NULL,
                .enumValues = NULL
            },
            .virt_equals = &meth_jl_Object_equals,
            .virt_clone = &meth_jl_Object_clone,
            .virt_hashCode = &meth_jl_Object_hashCode,
            .virt_processSecondPass = &meth_jur_AbstractSet_processSecondPass,
            .virt_getNext = &meth_jur_AbstractSet_getNext,
            .virt_setNext = &meth_jur_AbstractSet_setNext,
            .virt_getType = &meth_jur_AbstractSet_getType,
            .virt_first = &meth_jur_LowSurrogateCharSet_first,
            .virt_processBackRefReplacement = &meth_jur_AbstractSet_processBackRefReplacement
        }
    }
};
void sysinitclass_jur_LowSurrogateCharSet() {
}
