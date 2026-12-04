#include "CharsetEncoder.h"
#include "../../lang/Object.h"
#include "../../lang/IllegalStateException.h"
#include "../../../org/teavm/runtime/Allocator.h"
#include "../../../../arrayclass.h"
#include "../../lang/Throwable.h"
#include "../../../org/teavm/runtime/ExceptionHandling.h"
#include "impl/BufferedEncoder.h"
#include "CoderMalfunctionError.h"
#include "CoderResult.h"
#include "../Buffer.h"
#include "CodingErrorAction.h"
#include "../ByteBuffer.h"
#include "../../lang/UnsupportedOperationException.h"
#include "../../../../strings.h"

void* meth_jnc_CharsetEncoder_encode(void* teavm_this_, void* teavm_local_1, void* teavm_local_2, int32_t teavm_local_3) {
    int32_t teavm_local_4;
    TeaVM_Array* teavm_local_5;
    void* teavm_local_6;
    void * volatile teavm_spill_6;
    void* teavm_local_7;
    void* teavm_local_8;
    int32_t teavm_local_9;
    int32_t teavm_local_10;
    TEAVM_ALLOC_STACK(INT32_C(5));
    teavm_local_4 = TEAVM_FIELD(teavm_this_, cls_jnc_CharsetEncoder, fld_status);
    if ((teavm_local_4 != INT32_C(3))) {
        if (teavm_local_3) {
            goto teavm_label_1;
        }
        if ((teavm_local_4 != INT32_C(2))) {
            goto teavm_label_1;
        }
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4576, meth_otr_Allocator_allocate(&jl_IllegalStateException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4577, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_5;
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4578, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_1);
    TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_5;
    TEAVM_WITH_CALL_SITE_ID(4579, meth_otr_ExceptionHandling_throwException(teavm_local_1));
    TEAVM_UNREACHABLE
teavm_label_1:;
    TEAVM_FIELD(teavm_this_, cls_jnc_CharsetEncoder, fld_status) = (teavm_local_3 ? INT32_C(2) : INT32_C(1));
    teavm_local_6 = teavm_this_;
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_6);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(4));
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(4580, teavm_nullCheck(teavm_local_6));
    while (1) {
        TEAVM_TRY
            teavm_spill_6 = teavm_local_6;
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_1);
            TEAVM_GC_ROOT(INT32_C(3), teavm_local_2);
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(4581, meth_jnci_BufferedEncoder_encodeLoop(teavm_local_7, teavm_local_1, teavm_local_2));
            teavm_spill_6 = teavm_local_6;
        TEAVM_CATCH
            // CATCH java.lang.RuntimeException
            case 1: {
                teavm_local_6 = teavm_spill_6;
                teavm_local_7 = teavm_catchException();
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                TEAVM_GC_ROOT_RELEASE(INT32_C(3));
                teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4582, meth_otr_Allocator_allocate(&jnc_CoderMalfunctionError_Cls));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_1);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4583, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_5;
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4584, meth_otr_ExceptionHandling_fillStackTrace());
                teavm_gc_writeBarrier(teavm_local_1);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_5;
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_message) = ((teavm_local_7 != NULL) ? TEAVM_WITH_CALL_SITE_ID(4585, meth_jl_Throwable_toString(teavm_local_7)) : NULL);
                TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_cause) = teavm_local_7;
                TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                TEAVM_WITH_CALL_SITE_ID(4586, meth_otr_ExceptionHandling_throwException(teavm_local_1));
                TEAVM_UNREACHABLE
                break;
            }
        TEAVM_END_TRY
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(4587, teavm_nullCheck(teavm_local_6));
        teavm_local_4 = TEAVM_FIELD(teavm_local_6, cls_jnc_CoderResult, fld_kind);
        if (((!teavm_local_4) ? INT32_C(1) : INT32_C(0))) {
            if ((!teavm_local_3)) {
                goto teavm_label_2;
            }
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4588, teavm_nullCheck(teavm_local_1));
            teavm_local_4 = (TEAVM_FIELD(teavm_local_1, cls_jn_Buffer, fld_limit) - TEAVM_FIELD(teavm_local_1, cls_jn_Buffer, fld_position));
            if ((teavm_local_4 <= INT32_C(0))) {
                goto teavm_label_2;
            }
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(4589, meth_otr_Allocator_allocate(&jnc_CoderResult_Cls));
            TEAVM_FIELD(teavm_local_6, cls_jnc_CoderResult, fld_kind) = INT32_C(2);
            TEAVM_FIELD(teavm_local_6, cls_jnc_CoderResult, fld_length) = teavm_local_4;
        } else if (((teavm_local_4 == INT32_C(1)) ? INT32_C(1) : INT32_C(0))) {
            goto teavm_label_2;
        }
        teavm_local_8 = (((TEAVM_FIELD(teavm_local_6, cls_jnc_CoderResult, fld_kind) == INT32_C(3)) ? INT32_C(1) : INT32_C(0)) ? TEAVM_FIELD(teavm_this_, cls_jnc_CharsetEncoder, fld_unmappableAction) : TEAVM_FIELD(teavm_this_, cls_jnc_CharsetEncoder, fld_malformedAction));
        if ((teavm_local_8 == sfld_jnc_CodingErrorAction_REPLACE)) {
            TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            TEAVM_GC_ROOT(INT32_C(4), teavm_local_1);
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(4590, teavm_nullCheck(teavm_local_2));
            teavm_local_9 = (TEAVM_FIELD(teavm_local_2, cls_jn_Buffer, fld_limit) - TEAVM_FIELD(teavm_local_2, cls_jn_Buffer, fld_position));
            teavm_local_5 = TEAVM_FIELD(teavm_this_, cls_jnc_CharsetEncoder, fld_replacement);
            TEAVM_GC_ROOT(INT32_C(2), teavm_local_5);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4591, teavm_nullCheck(teavm_local_5));
            teavm_local_4 = TEAVM_ARRAY_LENGTH(teavm_local_5);
            if ((teavm_local_9 < teavm_local_4)) {
                teavm_local_6 = sfld_jnc_CoderResult_OVERFLOW;
                goto teavm_label_2;
            }
            TEAVM_WITH_CALL_SITE_ID(4592, meth_jn_ByteBuffer_put(teavm_local_2, teavm_local_5, INT32_C(0), teavm_local_4));
        } else if ((teavm_local_8 != sfld_jnc_CodingErrorAction_IGNORE)) {
            goto teavm_label_3;
        }
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_6);
        TEAVM_GC_ROOT(INT32_C(2), teavm_local_2);
        TEAVM_GC_ROOT_RELEASE(INT32_C(3));
        TEAVM_GC_ROOT(INT32_C(4), teavm_local_1);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4593, teavm_nullCheck(teavm_local_1));
        teavm_local_10 = TEAVM_FIELD(teavm_local_1, cls_jn_Buffer, fld_position);
        teavm_local_4 = TEAVM_FIELD(teavm_local_6, cls_jnc_CoderResult, fld_kind);
        teavm_local_9 = ((teavm_local_4 == INT32_C(2)) ? INT32_C(1) : INT32_C(0));
        if ((!(((!teavm_local_9) && (!((teavm_local_4 == INT32_C(3)) ? INT32_C(1) : INT32_C(0)))) ? INT32_C(0) : INT32_C(1)))) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            TEAVM_GC_ROOT_RELEASE(INT32_C(2));
            TEAVM_GC_ROOT_RELEASE(INT32_C(4));
            teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4594, meth_otr_Allocator_allocate(&jl_UnsupportedOperationException_Cls));
            TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4595, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressed) = teavm_local_5;
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
            teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(4596, meth_otr_ExceptionHandling_fillStackTrace());
            teavm_gc_writeBarrier(teavm_local_1);
            TEAVM_FIELD(teavm_local_1, cls_jl_Throwable, fld_stackTrace) = teavm_local_5;
            TEAVM_WITH_CALL_SITE_ID(4597, meth_otr_ExceptionHandling_throwException(teavm_local_1));
            TEAVM_UNREACHABLE
        }
        teavm_local_4 = (teavm_local_10 + TEAVM_FIELD(teavm_local_6, cls_jnc_CoderResult, fld_length));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        TEAVM_WITH_CALL_SITE_ID(4598, meth_jn_Buffer_position(teavm_local_1, teavm_local_4));
    }
teavm_label_3:;
teavm_label_2:;
    TEAVM_RELEASE_STACK;
    return teavm_local_6;
}
int32_t supertypeof_jnc_CharsetEncoder(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 601 || tag >= 607) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jnc_CharsetEncoder_Cls[5];
alignas(8) jnc_CharsetEncoder_VT jnc_CharsetEncoder_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jnc_CharsetEncoder), 8),
        .flags = 0,
        .tag = 601,
        .modifiers = 1025,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jnc_CharsetEncoder,
        .superclass = (TeaVM_Class*) &jl_Object_Cls,
        .layout = teavm_classLayouts_jnc_CharsetEncoder_Cls,
        .enumValues = NULL
    },
    .virt_toString = &meth_jl_Object_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode
};
static int16_t teavm_classLayouts_jnc_CharsetEncoder_Cls[5] = {
INT16_C(4), (int16_t) offsetof(cls_jnc_CharsetEncoder, fld_charset), (int16_t) offsetof(cls_jnc_CharsetEncoder, fld_replacement), (int16_t) offsetof(cls_jnc_CharsetEncoder, fld_malformedAction), (int16_t) offsetof(cls_jnc_CharsetEncoder, fld_unmappableAction)
};
void sysinitclass_jnc_CharsetEncoder() {
}
