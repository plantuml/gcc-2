#include "TemplateCollections@dAbstractImmutableMap.h"
#include "AbstractMap.h"
#include "../lang/UnsupportedOperationException.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../../../arrayclass.h"
#include "../lang/Throwable.h"
#include "../../org/teavm/runtime/ExceptionHandling.h"
#include "../../../strings.h"

void* meth_ju_TemplateCollections_AbstractImmutableMap_put(void* teavm_this_, void* teavm_local_1, void* teavm_local_2) {
    TeaVM_Array* teavm_local_3;
    TEAVM_ALLOC_STACK(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(3962, meth_otr_Allocator_allocate(&jl_UnsupportedOperationException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3963, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(3964, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
    TEAVM_WITH_CALL_SITE_ID(3965, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
}
int32_t supertypeof_ju_TemplateCollections_AbstractImmutableMap(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 168 || tag >= 172) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) ju_TemplateCollections_AbstractImmutableMap_VT ju_TemplateCollections_AbstractImmutableMap_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_TemplateCollections_AbstractImmutableMap), 8),
                .flags = 0,
                .tag = 168,
                .modifiers = 1024,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_ju_TemplateCollections_AbstractImmutableMap,
                .superclass = (TeaVM_Class*) &ju_AbstractMap_Cls,
                .layout = NULL,
                .enumValues = NULL
            }
        },
        .virt_put = &meth_ju_TemplateCollections_AbstractImmutableMap_put
    }
};
void sysinitclass_ju_TemplateCollections_AbstractImmutableMap() {
}
