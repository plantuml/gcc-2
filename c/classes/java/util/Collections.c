#include "Collections.h"
#include "../lang/Object.h"
#include "Collections@d1.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "Collections@d2.h"
#include "Collections@d3.h"
#include "Collections@d4.h"
#include "Collections@d5.h"
#include "Collections@d@lclinit@g@dlambda@d_59_0.h"
#include "../../../strings.h"

void* sfld_ju_Collections_EMPTY_SET;
void* sfld_ju_Collections_EMPTY_MAP;
void* sfld_ju_Collections_EMPTY_LIST;
void* sfld_ju_Collections_EMPTY_ITERATOR;
void* sfld_ju_Collections_EMPTY_LIST_ITERATOR;
void* sfld_ju_Collections_reverseOrder;
void meth_ju_Collections__clinit_() {
    TEAVM_ALLOC_STACK(INT32_C(0));
    sfld_ju_Collections_EMPTY_SET = TEAVM_WITH_CALL_SITE_ID(2883, meth_otr_Allocator_allocate(&ju_Collections_1_Cls));
    sfld_ju_Collections_EMPTY_MAP = TEAVM_WITH_CALL_SITE_ID(2884, meth_otr_Allocator_allocate(&ju_Collections_2_Cls));
    sfld_ju_Collections_EMPTY_LIST = TEAVM_WITH_CALL_SITE_ID(2885, meth_otr_Allocator_allocate(&ju_Collections_3_Cls));
    sfld_ju_Collections_EMPTY_ITERATOR = TEAVM_WITH_CALL_SITE_ID(2886, meth_otr_Allocator_allocate(&ju_Collections_4_Cls));
    sfld_ju_Collections_EMPTY_LIST_ITERATOR = TEAVM_WITH_CALL_SITE_ID(2887, meth_otr_Allocator_allocate(&ju_Collections_5_Cls));
    sfld_ju_Collections_reverseOrder = TEAVM_WITH_CALL_SITE_ID(2888, meth_otr_Allocator_allocate(&ju_Collections__clinit__lambda__59_0_Cls));
    TEAVM_RELEASE_STACK;
}
int32_t supertypeof_ju_Collections(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 381 || tag >= 383) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) ju_Collections_VT ju_Collections_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_ju_Collections), 8),
            .flags = 0,
            .tag = 381,
            .modifiers = 17,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_ju_Collections,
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
static void** teavm_gc_localStaticRoots_ju_Collections_Cls[6] = {
(void**) &sfld_ju_Collections_EMPTY_SET, (void**) &sfld_ju_Collections_EMPTY_MAP, (void**) &sfld_ju_Collections_EMPTY_LIST, (void**) &sfld_ju_Collections_EMPTY_ITERATOR, (void**) &sfld_ju_Collections_EMPTY_LIST_ITERATOR, (void**) &sfld_ju_Collections_reverseOrder
};
void sysinitclass_ju_Collections() {
sfld_ju_Collections_EMPTY_SET = NULL;
sfld_ju_Collections_EMPTY_MAP = NULL;
sfld_ju_Collections_EMPTY_LIST = NULL;
sfld_ju_Collections_EMPTY_ITERATOR = NULL;
sfld_ju_Collections_EMPTY_LIST_ITERATOR = NULL;
sfld_ju_Collections_reverseOrder = NULL;
teavm_registerStaticGcRoots(teavm_gc_localStaticRoots_ju_Collections_Cls, 6);
}
