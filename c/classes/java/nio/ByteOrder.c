#include "ByteOrder.h"
#include "../lang/Object.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../../../strings.h"

void* sfld_jn_ByteOrder_BIG_ENDIAN;
void* sfld_jn_ByteOrder_LITTLE_ENDIAN;
void* sfld_jn_ByteOrder_nativeOrder;
void meth_jn_ByteOrder__clinit_() {
    void* teavm_local_1;
    TEAVM_ALLOC_STACK(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4601, meth_otr_Allocator_allocate(&jn_ByteOrder_Cls));
    TEAVM_FIELD(teavm_local_1, cls_jn_ByteOrder, fld_name) = TEAVM_GET_STRING(24);
    sfld_jn_ByteOrder_BIG_ENDIAN = teavm_local_1;
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4602, meth_otr_Allocator_allocate(&jn_ByteOrder_Cls));
    TEAVM_FIELD(teavm_local_1, cls_jn_ByteOrder, fld_name) = TEAVM_GET_STRING(25);
    sfld_jn_ByteOrder_LITTLE_ENDIAN = teavm_local_1;
    TEAVM_RELEASE_STACK;
}
int32_t supertypeof_jn_ByteOrder(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 609 || tag >= 611) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jn_ByteOrder_Cls[2];
alignas(8) jn_ByteOrder_VT jn_ByteOrder_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jn_ByteOrder), 8),
            .flags = 0,
            .tag = 609,
            .modifiers = 17,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jn_ByteOrder,
            .superclass = (TeaVM_Class*) &jl_Object_Cls,
            .layout = teavm_classLayouts_jn_ByteOrder_Cls,
            .enumValues = NULL
        },
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode
    }
};
static void** teavm_gc_localStaticRoots_jn_ByteOrder_Cls[3] = {
(void**) &sfld_jn_ByteOrder_BIG_ENDIAN, (void**) &sfld_jn_ByteOrder_LITTLE_ENDIAN, (void**) &sfld_jn_ByteOrder_nativeOrder
};
static int16_t teavm_classLayouts_jn_ByteOrder_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_jn_ByteOrder, fld_name)
};
void sysinitclass_jn_ByteOrder() {
sfld_jn_ByteOrder_BIG_ENDIAN = NULL;
sfld_jn_ByteOrder_LITTLE_ENDIAN = NULL;
sfld_jn_ByteOrder_nativeOrder = NULL;
teavm_registerStaticGcRoots(teavm_gc_localStaticRoots_jn_ByteOrder_Cls, 3);
}
