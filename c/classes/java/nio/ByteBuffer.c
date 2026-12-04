#include "ByteBuffer.h"
#include "Buffer.h"
#include "ByteBufferNative.h"
#include "BufferOverflowException.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../../../arrayclass.h"
#include "../lang/Throwable.h"
#include "../../org/teavm/runtime/ExceptionHandling.h"
#include <string.h>
#include "../lang/IndexOutOfBoundsException.h"
#include "ReadOnlyBufferException.h"
#include "../../../strings.h"
#include "../lang/Object.h"

void* meth_jn_ByteBuffer_put(void* teavm_this_, TeaVM_Array* teavm_local_1, int32_t teavm_local_2, int32_t teavm_local_3) {
    void* teavm_local_4;
    int32_t teavm_local_5;
    TeaVM_Array* teavm_local_6;
    int32_t teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if (teavm_local_3) {
        teavm_local_4 = teavm_this_;
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4559, teavm_nullCheck(teavm_local_4));
        if ((!TEAVM_FIELD(teavm_local_4, cls_jn_ByteBufferNative, fld_readOnly))) {
            if (((teavm_local_3 >= INT32_C(0)) && (teavm_local_2 >= INT32_C(0)))) {
                teavm_local_5 = (teavm_local_2 + teavm_local_3);
                teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(4560, teavm_nullCheck(teavm_local_1));
                if ((teavm_local_5 <= TEAVM_ARRAY_LENGTH(teavm_local_6))) {
                    teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jn_Buffer, fld_limit);
                    teavm_local_7 = TEAVM_FIELD(teavm_this_, cls_jn_Buffer, fld_position);
                    if ((teavm_local_3 > (teavm_local_5 - teavm_local_7))) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4561, meth_otr_Allocator_allocate(&jn_BufferOverflowException_Cls));
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4562, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                        teavm_gc_writeBarrier(teavm_local_4);
                        TEAVM_FIELD(teavm_local_4, cls_jl_Throwable, fld_suppressed) = teavm_local_1;
                        TEAVM_FIELD(teavm_local_4, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                        TEAVM_FIELD(teavm_local_4, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4563, meth_otr_ExceptionHandling_fillStackTrace());
                        teavm_gc_writeBarrier(teavm_local_4);
                        TEAVM_FIELD(teavm_local_4, cls_jl_Throwable, fld_stackTrace) = teavm_local_1;
                        TEAVM_WITH_CALL_SITE_ID(4564, meth_otr_ExceptionHandling_throwException(teavm_local_4));
                        TEAVM_UNREACHABLE
                    }
                    teavm_local_4 = TEAVM_ADDRESS_ADD(TEAVM_FIELD(teavm_local_4, cls_jn_ByteBufferNative, fld_address), teavm_local_7);
                    memmove(teavm_local_4, TEAVM_ADDRESS_ADD(TEAVM_ARRAY_DATA(teavm_local_6, int32_t), teavm_local_2), teavm_local_3);
                    TEAVM_FIELD(teavm_this_, cls_jn_Buffer, fld_position) = (TEAVM_FIELD(teavm_this_, cls_jn_Buffer, fld_position) + teavm_local_3);
                    goto teavm_label_1;
                }
            }
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4565, meth_otr_Allocator_allocate(&jl_IndexOutOfBoundsException_Cls));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4566, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_4);
            TEAVM_FIELD(teavm_local_4, cls_jl_Throwable, fld_suppressed) = teavm_local_1;
            TEAVM_FIELD(teavm_local_4, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_4, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4567, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_4);
            TEAVM_FIELD(teavm_local_4, cls_jl_Throwable, fld_stackTrace) = teavm_local_1;
            TEAVM_WITH_CALL_SITE_ID(4568, meth_otr_ExceptionHandling_throwException(teavm_local_4));
            TEAVM_UNREACHABLE
        }
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4569, meth_otr_Allocator_allocate(&jn_ReadOnlyBufferException_Cls));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4570, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
        teavm_gc_writeBarrier(teavm_local_4);
        TEAVM_FIELD(teavm_local_4, cls_jl_Throwable, fld_suppressed) = teavm_local_1;
        TEAVM_FIELD(teavm_local_4, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
        TEAVM_FIELD(teavm_local_4, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4571, meth_otr_ExceptionHandling_fillStackTrace());
        teavm_gc_writeBarrier(teavm_local_4);
        TEAVM_FIELD(teavm_local_4, cls_jl_Throwable, fld_stackTrace) = teavm_local_1;
        TEAVM_WITH_CALL_SITE_ID(4572, meth_otr_ExceptionHandling_throwException(teavm_local_4));
        TEAVM_UNREACHABLE
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_this_;
}
int32_t supertypeof_jn_ByteBuffer(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 592 || tag >= 596) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jn_ByteBuffer_Cls[2];
alignas(8) jn_ByteBuffer_VT jn_ByteBuffer_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jn_ByteBuffer), 8),
        .flags = 0,
        .tag = 592,
        .modifiers = 1025,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jn_ByteBuffer,
        .superclass = (TeaVM_Class*) &jn_Buffer_Cls,
        .layout = teavm_classLayouts_jn_ByteBuffer_Cls,
        .enumValues = NULL
    },
    .virt_clone = &meth_jl_Object_clone
};
static int16_t teavm_classLayouts_jn_ByteBuffer_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_jn_ByteBuffer, fld_order)
};
void sysinitclass_jn_ByteBuffer() {
}
