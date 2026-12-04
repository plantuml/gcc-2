#include "Buffer.h"
#include "../lang/Object.h"
#include "../lang/IllegalArgumentException.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../lang/StringBuilder.h"
#include "../../../arrays/primitives/char.h"
#include "../lang/AbstractStringBuilder.h"
#include "../../../strings.h"
#include "../../../arrayclass.h"
#include "../lang/Throwable.h"
#include "../../org/teavm/runtime/ExceptionHandling.h"

void* meth_jn_Buffer_position(void* teavm_this_, int32_t teavm_local_1) {
    void* teavm_local_2;
    int32_t teavm_local_3;
    void* teavm_local_4;
    TeaVM_Array* teavm_local_5;
    int32_t teavm_local_6;
    void* teavm_local_7;
    void* teavm_local_8;
    void* teavm_local_9;
    int32_t teavm_local_10;
    int32_t teavm_local_11;
    TEAVM_ALLOC_STACK(INT32_C(3));
    if (((teavm_local_1 >= INT32_C(0)) && (teavm_local_1 <= TEAVM_FIELD(teavm_this_, cls_jn_Buffer, fld_limit)))) {
        TEAVM_FIELD(teavm_this_, cls_jn_Buffer, fld_position) = teavm_local_1;
        if ((teavm_local_1 < TEAVM_FIELD(teavm_this_, cls_jn_Buffer, fld_mark))) {
            TEAVM_FIELD(teavm_this_, cls_jn_Buffer, fld_mark) = INT32_C(0);
        }
        TEAVM_RELEASE_STACK;
        return teavm_this_;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4541, meth_otr_Allocator_allocate(&jl_IllegalArgumentException_Cls));
    teavm_local_3 = TEAVM_FIELD(teavm_this_, cls_jn_Buffer, fld_limit);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4542, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4543, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
    teavm_gc_writeBarrier(teavm_local_4);
    TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
    teavm_local_6 = TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length);
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(4544, teavm_nullCheck(teavm_local_4));
    teavm_local_8 = TEAVM_GET_STRING(274);
    TEAVM_GC_ROOT(INT32_C(2), teavm_local_8);
    teavm_local_9 = TEAVM_WITH_CALL_SITE_ID(4545, teavm_nullCheck(teavm_local_8));
    teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(4546, teavm_nullCheck(teavm_local_7));
    TEAVM_WITH_CALL_SITE_ID(4547, meth_jl_AbstractStringBuilder_insert(teavm_local_8, teavm_local_6, teavm_local_9));
    teavm_local_10 = TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length);
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_WITH_CALL_SITE_ID(4548, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, teavm_local_10, teavm_local_1, INT32_C(10)));
    teavm_local_11 = TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length);
    teavm_local_9 = TEAVM_GET_STRING(275);
    TEAVM_GC_ROOT(INT32_C(2), teavm_local_9);
    TEAVM_WITH_CALL_SITE_ID(4549, meth_jl_AbstractStringBuilder_insert(teavm_local_8, teavm_local_11, TEAVM_WITH_CALL_SITE_ID(4550, teavm_nullCheck(teavm_local_9))));
    teavm_local_6 = TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length);
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_WITH_CALL_SITE_ID(4551, meth_jl_AbstractStringBuilder_insert_0(teavm_local_4, teavm_local_6, teavm_local_3, INT32_C(10)));
    TEAVM_WITH_CALL_SITE_ID(4552, TEAVM_METHOD(teavm_local_4, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_4, TEAVM_FIELD(teavm_local_4, cls_jl_AbstractStringBuilder, fld_length), INT32_C(93)));
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4553, meth_jl_AbstractStringBuilder_toString(teavm_local_4));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4554, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressed) = teavm_local_5;
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4555, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_stackTrace) = teavm_local_5;
    TEAVM_FIELD(teavm_local_2, cls_jl_Throwable, fld_message) = teavm_local_4;
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_WITH_CALL_SITE_ID(4556, meth_otr_ExceptionHandling_throwException(teavm_local_2));
    TEAVM_UNREACHABLE
}
int32_t supertypeof_jn_Buffer(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 585 || tag >= 597) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jn_Buffer_VT jn_Buffer_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jn_Buffer), 8),
        .flags = 0,
        .tag = 585,
        .modifiers = 1025,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jn_Buffer,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = NULL,
        .enumValues = NULL
    },
    .virt_toString = &meth_jl_Object_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode
};
void sysinitclass_jn_Buffer() {
}
