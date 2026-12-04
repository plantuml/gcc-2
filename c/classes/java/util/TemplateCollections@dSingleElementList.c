#include "TemplateCollections@dSingleElementList.h"
#include "TemplateCollections@dAbstractImmutableList.h"
#include "../lang/IndexOutOfBoundsException.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../../../arrayclass.h"
#include "../lang/Throwable.h"
#include "../../org/teavm/runtime/ExceptionHandling.h"
#include "../../../strings.h"
#include "AbstractList.h"
#include "../lang/Object.h"

int32_t meth_ju_TemplateCollections_SingleElementList_size(void* teavm_this_) {
    return INT32_C(1);
}
void* meth_ju_TemplateCollections_SingleElementList_get(void* teavm_this_, int32_t teavm_local_1) {
    void* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if (teavm_local_1) {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4241, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4242, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_3;
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(4243, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_2);
        TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_3;
        TEAVM_WITH_CALL_SITE_ID(4244, meth_otr_ExceptionHandling_throwException(teavm_local_2));
        TEAVM_UNREACHABLE
    }
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_ju_TemplateCollections_SingleElementList, fld_value);
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
int32_t supertypeof_ju_TemplateCollections_SingleElementList(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 366 || tag >= 368) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_ju_TemplateCollections_SingleElementList_Cls[2];
alignas(8) ju_TemplateCollections_SingleElementList_VT ju_TemplateCollections_SingleElementList_Cls = {
    .parent = {
        .parent = {
            .parent = {
                .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_TemplateCollections_SingleElementList), 8),
                .flags = 0,
                .tag = 366,
                .modifiers = 0,
                .name = NULL,
                .arrayType = NULL,
                .itemType = NULL,
                .isSupertypeOf = &supertypeof_ju_TemplateCollections_SingleElementList,
                .superclass = (TeaVM_Class*) &ju_TemplateCollections_AbstractImmutableList_Cls,
                .layout = teavm_classLayouts_ju_TemplateCollections_SingleElementList_Cls,
                .enumValues = NULL
            },
            .virt_equals = &meth_ju_AbstractList_equals,
            .virt_clone = &meth_jl_Object_clone,
            .virt_hashCode = &meth_ju_AbstractList_hashCode,
            .virt_size = &meth_ju_TemplateCollections_SingleElementList_size,
            .virt_get_2 = &meth_ju_TemplateCollections_SingleElementList_get,
            .virt_iterator = &meth_ju_AbstractList_iterator,
            .virt_add_0 = &meth_ju_AbstractList_add
        }
    }
};
static int16_t teavm_classLayouts_ju_TemplateCollections_SingleElementList_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_ju_TemplateCollections_SingleElementList, fld_value)
};
void sysinitclass_ju_TemplateCollections_SingleElementList() {
}
