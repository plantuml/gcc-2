#include "AbstractLineTerminator.h"
#include "../../lang/Object.h"
#include "AbstractLineTerminator@d1.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "AbstractLineTerminator@d2.h"
#include "../../../../strings.h"

void* sfld_jur_AbstractLineTerminator_unixLT;
void* sfld_jur_AbstractLineTerminator_unicodeLT;
void* meth_jur_AbstractLineTerminator_getInstance(int32_t teavm_local_1) {
    void* teavm_local_2;
    TEAVM_ALLOC_STACK(INT32_C(0));
    if ((teavm_local_1 & INT32_C(1))) {
        teavm_local_2 = sfld_jur_AbstractLineTerminator_unixLT;
        if ((teavm_local_2 == NULL)) {
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3946, meth_otr_Allocator_allocate(&jur_AbstractLineTerminator_1_Cls));
            sfld_jur_AbstractLineTerminator_unixLT = teavm_local_2;
        }
    } else {
        teavm_local_2 = sfld_jur_AbstractLineTerminator_unicodeLT;
        if ((teavm_local_2 == NULL)) {
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(3947, meth_otr_Allocator_allocate(&jur_AbstractLineTerminator_2_Cls));
            sfld_jur_AbstractLineTerminator_unicodeLT = teavm_local_2;
        }
    }
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
int32_t supertypeof_jur_AbstractLineTerminator(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 549 || tag >= 555) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jur_AbstractLineTerminator_VT jur_AbstractLineTerminator_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jur_AbstractLineTerminator), 8),
            .flags = 0,
            .tag = 549,
            .modifiers = 1024,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jur_AbstractLineTerminator,
            .superclass = (TeaVM_Class*) &jl_Object_Cls,
            .layout = NULL,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_Object_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode
    }
};
static void** teavm_gc_localStaticRoots_jur_AbstractLineTerminator_Cls[2] = {
(void**) &sfld_jur_AbstractLineTerminator_unixLT, (void**) &sfld_jur_AbstractLineTerminator_unicodeLT
};
void sysinitclass_jur_AbstractLineTerminator() {
sfld_jur_AbstractLineTerminator_unixLT = NULL;
sfld_jur_AbstractLineTerminator_unicodeLT = NULL;
teavm_registerStaticGcRoots(teavm_gc_localStaticRoots_jur_AbstractLineTerminator_Cls, 2);
}
