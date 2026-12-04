#include "UTF8Encoder.h"
#include "BufferedEncoder.h"
#include "../CoderResult.h"
#include "../../../../org/teavm/runtime/Allocator.h"
#include "BufferedEncoder@dController.h"
#include "../../Buffer.h"
#include "../../../../../strings.h"
#include "../../../lang/Object.h"

void* meth_jnci_UTF8Encoder_arrayEncode(void* teavm_this_, TeaVM_Array* teavm_local_1, int32_t teavm_local_2, int32_t teavm_local_3, TeaVM_Array* teavm_local_4, int32_t teavm_local_5, int32_t teavm_local_6, void* teavm_local_7) {
    void* teavm_local_8;
    int32_t teavm_local_9;
    TeaVM_Array* teavm_local_10;
    int32_t teavm_local_11;
    int32_t teavm_local_12;
    int32_t teavm_local_13;
    void* teavm_local_14;
    int32_t teavm_local_15;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_8 = NULL;
    while (1) {
        if (!(teavm_local_2 < teavm_local_3)) break;
        if ((teavm_local_5 >= teavm_local_6)) {
            teavm_local_9 = teavm_local_2;
            goto teavm_label_1;
        }
        teavm_local_9 = (teavm_local_2 + INT32_C(1));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
        teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(4603, teavm_nullCheck(teavm_local_1));
        teavm_local_10 = teavm_local_1;
        teavm_local_11 = TEAVM_ARRAY_AT(teavm_local_10, char16_t, TEAVM_WITH_CALL_SITE_ID(4604, teavm_checkBounds(teavm_local_2, teavm_local_10)));
        if ((teavm_local_11 >= INT32_C(128))) {
            if ((teavm_local_11 >= INT32_C(2048))) {
                teavm_local_12 = (teavm_local_11 & INT32_C(64512));
                teavm_local_13 = teavm_compare_i32(teavm_local_12, INT32_C(55296));
                teavm_local_2 = ((!teavm_local_13) ? INT32_C(1) : INT32_C(0));
                if ((((!teavm_local_2) && (!((teavm_local_12 == INT32_C(56320)) ? INT32_C(1) : INT32_C(0)))) ? INT32_C(0) : INT32_C(1))) {
                    if ((!((!teavm_local_13) ? INT32_C(1) : INT32_C(0)))) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(4605, meth_otr_Allocator_allocate(&jnc_CoderResult_Cls));
                        TEAVM_FIELD(teavm_local_8, cls_jnc_CoderResult, fld_kind) = INT32_C(2);
                        TEAVM_FIELD(teavm_local_8, cls_jnc_CoderResult, fld_length) = INT32_C(1);
                        goto teavm_label_1;
                    }
                    if ((teavm_local_9 >= teavm_local_3)) {
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(4606, teavm_nullCheck(teavm_local_7));
                        teavm_local_14 = TEAVM_FIELD(teavm_local_7, cls_jnci_BufferedEncoder_Controller, fld_in);
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_14);
                        teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(4607, teavm_nullCheck(teavm_local_14));
                        if ((!((TEAVM_FIELD(teavm_local_14, cls_jn_Buffer, fld_position) < TEAVM_FIELD(teavm_local_14, cls_jn_Buffer, fld_limit)) ? INT32_C(1) : INT32_C(0)))) {
                            teavm_local_8 = sfld_jnc_CoderResult_UNDERFLOW;
                            goto teavm_label_1;
                        }
                        goto teavm_label_1;
                    }
                    teavm_local_13 = (teavm_local_9 + INT32_C(1));
                    teavm_local_9 = TEAVM_ARRAY_AT(teavm_local_10, char16_t, TEAVM_WITH_CALL_SITE_ID(4608, teavm_checkBounds(teavm_local_9, teavm_local_10)));
                    if ((!(((teavm_local_9 & INT32_C(64512)) == INT32_C(56320)) ? INT32_C(1) : INT32_C(0)))) {
                        teavm_local_9 = (teavm_local_13 + -INT32_C(2));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_8 = TEAVM_WITH_CALL_SITE_ID(4609, meth_otr_Allocator_allocate(&jnc_CoderResult_Cls));
                        TEAVM_FIELD(teavm_local_8, cls_jnc_CoderResult, fld_kind) = INT32_C(2);
                        TEAVM_FIELD(teavm_local_8, cls_jnc_CoderResult, fld_length) = INT32_C(1);
                        goto teavm_label_1;
                    }
                    if (((teavm_local_5 + INT32_C(4)) > teavm_local_6)) {
                        teavm_local_9 = (teavm_local_13 + -INT32_C(2));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(4610, teavm_nullCheck(teavm_local_7));
                        teavm_local_14 = TEAVM_FIELD(teavm_local_7, cls_jnci_BufferedEncoder_Controller, fld_out);
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_14);
                        teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(4611, teavm_nullCheck(teavm_local_14));
                        if ((!(((TEAVM_FIELD(teavm_local_14, cls_jn_Buffer, fld_limit) - TEAVM_FIELD(teavm_local_14, cls_jn_Buffer, fld_position)) >= INT32_C(4)) ? INT32_C(1) : INT32_C(0)))) {
                            teavm_local_8 = sfld_jnc_CoderResult_OVERFLOW;
                            goto teavm_label_1;
                        }
                        goto teavm_label_1;
                    }
                    teavm_local_12 = ((((int32_t) ((uint32_t) (teavm_local_11 & INT32_C(1023)) << 10)) | (teavm_local_9 & INT32_C(1023))) + INT32_C(65536));
                    teavm_local_9 = (teavm_local_5 + INT32_C(1));
                    teavm_local_11 = TEAVM_TO_BYTE((INT32_C(240) | (teavm_local_12 >> 18)));
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4612, teavm_nullCheck(teavm_local_4));
                    teavm_local_10 = teavm_local_4;
                    TEAVM_ARRAY_AT(teavm_local_10, int8_t, TEAVM_WITH_CALL_SITE_ID(4613, teavm_checkBounds(teavm_local_5, teavm_local_10))) = teavm_local_11;
                    teavm_local_5 = (teavm_local_9 + INT32_C(1));
                    TEAVM_ARRAY_AT(teavm_local_10, int8_t, TEAVM_WITH_CALL_SITE_ID(4614, teavm_checkBounds(teavm_local_9, teavm_local_10))) = TEAVM_TO_BYTE((INT32_C(128) | ((teavm_local_12 >> 12) & INT32_C(63))));
                    teavm_local_9 = (teavm_local_5 + INT32_C(1));
                    TEAVM_ARRAY_AT(teavm_local_10, int8_t, TEAVM_WITH_CALL_SITE_ID(4615, teavm_checkBounds(teavm_local_5, teavm_local_10))) = TEAVM_TO_BYTE((INT32_C(128) | ((teavm_local_12 >> 6) & INT32_C(63))));
                    teavm_local_15 = (teavm_local_9 + INT32_C(1));
                    TEAVM_ARRAY_AT(teavm_local_10, int8_t, TEAVM_WITH_CALL_SITE_ID(4616, teavm_checkBounds(teavm_local_9, teavm_local_10))) = TEAVM_TO_BYTE((INT32_C(128) | (teavm_local_12 & INT32_C(63))));
                    teavm_local_9 = teavm_local_13;
                } else {
                    if (((teavm_local_5 + INT32_C(3)) > teavm_local_6)) {
                        teavm_local_9 = (teavm_local_9 + -INT32_C(1));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(4617, teavm_nullCheck(teavm_local_7));
                        teavm_local_14 = TEAVM_FIELD(teavm_local_7, cls_jnci_BufferedEncoder_Controller, fld_out);
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_14);
                        teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(4618, teavm_nullCheck(teavm_local_14));
                        if ((!(((TEAVM_FIELD(teavm_local_14, cls_jn_Buffer, fld_limit) - TEAVM_FIELD(teavm_local_14, cls_jn_Buffer, fld_position)) >= INT32_C(3)) ? INT32_C(1) : INT32_C(0)))) {
                            teavm_local_8 = sfld_jnc_CoderResult_OVERFLOW;
                            goto teavm_label_1;
                        }
                        goto teavm_label_1;
                    }
                    teavm_local_12 = (teavm_local_5 + INT32_C(1));
                    teavm_local_13 = TEAVM_TO_BYTE((INT32_C(224) | (teavm_local_11 >> 12)));
                    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4619, teavm_nullCheck(teavm_local_4));
                    teavm_local_10 = teavm_local_4;
                    TEAVM_ARRAY_AT(teavm_local_10, int8_t, TEAVM_WITH_CALL_SITE_ID(4620, teavm_checkBounds(teavm_local_5, teavm_local_10))) = teavm_local_13;
                    teavm_local_5 = (teavm_local_12 + INT32_C(1));
                    TEAVM_ARRAY_AT(teavm_local_10, int8_t, TEAVM_WITH_CALL_SITE_ID(4621, teavm_checkBounds(teavm_local_12, teavm_local_10))) = TEAVM_TO_BYTE((INT32_C(128) | ((teavm_local_11 >> 6) & INT32_C(63))));
                    teavm_local_15 = (teavm_local_5 + INT32_C(1));
                    TEAVM_ARRAY_AT(teavm_local_10, int8_t, TEAVM_WITH_CALL_SITE_ID(4622, teavm_checkBounds(teavm_local_5, teavm_local_10))) = TEAVM_TO_BYTE((INT32_C(128) | (teavm_local_11 & INT32_C(63))));
                }
            } else {
                if (((teavm_local_5 + INT32_C(2)) > teavm_local_6)) {
                    teavm_local_9 = (teavm_local_9 + -INT32_C(1));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(4623, teavm_nullCheck(teavm_local_7));
                    teavm_local_14 = TEAVM_FIELD(teavm_local_7, cls_jnci_BufferedEncoder_Controller, fld_out);
                    TEAVM_GC_ROOT(INT32_C(0), teavm_local_7);
                    TEAVM_GC_ROOT(INT32_C(1), teavm_local_14);
                    teavm_local_14 = TEAVM_WITH_CALL_SITE_ID(4624, teavm_nullCheck(teavm_local_14));
                    if ((!(((TEAVM_FIELD(teavm_local_14, cls_jn_Buffer, fld_limit) - TEAVM_FIELD(teavm_local_14, cls_jn_Buffer, fld_position)) >= INT32_C(2)) ? INT32_C(1) : INT32_C(0)))) {
                        teavm_local_8 = sfld_jnc_CoderResult_OVERFLOW;
                        goto teavm_label_1;
                    }
                    goto teavm_label_1;
                }
                teavm_local_12 = (teavm_local_5 + INT32_C(1));
                teavm_local_13 = TEAVM_TO_BYTE((INT32_C(192) | (teavm_local_11 >> 6)));
                teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4625, teavm_nullCheck(teavm_local_4));
                teavm_local_10 = teavm_local_4;
                TEAVM_ARRAY_AT(teavm_local_10, int8_t, TEAVM_WITH_CALL_SITE_ID(4626, teavm_checkBounds(teavm_local_5, teavm_local_10))) = teavm_local_13;
                teavm_local_15 = (teavm_local_12 + INT32_C(1));
                TEAVM_ARRAY_AT(teavm_local_10, int8_t, TEAVM_WITH_CALL_SITE_ID(4627, teavm_checkBounds(teavm_local_12, teavm_local_10))) = TEAVM_TO_BYTE((INT32_C(128) | (teavm_local_11 & INT32_C(63))));
            }
        } else {
            teavm_local_15 = (teavm_local_5 + INT32_C(1));
            teavm_local_12 = TEAVM_TO_BYTE(teavm_local_11);
            teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(4628, teavm_nullCheck(teavm_local_4));
            teavm_local_10 = teavm_local_4;
            TEAVM_ARRAY_AT(teavm_local_10, int8_t, TEAVM_WITH_CALL_SITE_ID(4629, teavm_checkBounds(teavm_local_5, teavm_local_10))) = teavm_local_12;
        }
        teavm_local_2 = teavm_local_9;
        teavm_local_5 = teavm_local_15;
    }
    teavm_local_9 = teavm_local_2;
teavm_label_1:;
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_8);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_7);
    teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(4630, teavm_nullCheck(teavm_local_7));
    TEAVM_FIELD(teavm_local_7, cls_jnci_BufferedEncoder_Controller, fld_inPosition) = teavm_local_9;
    TEAVM_FIELD(teavm_local_7, cls_jnci_BufferedEncoder_Controller, fld_outPosition) = teavm_local_5;
    TEAVM_RELEASE_STACK;
    return teavm_local_8;
}
int32_t supertypeof_jnci_UTF8Encoder(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 603 || tag >= 605) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jnci_UTF8Encoder_VT jnci_UTF8Encoder_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jnci_UTF8Encoder), 8),
            .flags = 0,
            .tag = 603,
            .modifiers = 1,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jnci_UTF8Encoder,
            .superclass = (TeaVM_Class*) &jnci_BufferedEncoder_Cls,
            .layout = NULL,
            .enumValues = NULL
        },
        .virt_toString = &meth_jl_Object_toString,
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode
    }
};
void sysinitclass_jnci_UTF8Encoder() {
}
