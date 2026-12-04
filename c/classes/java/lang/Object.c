#include "Object.h"
#include "../../org/teavm/runtime/RuntimeObject.h"
#include "../../../core.h"
#include "Object@dMonitor.h"
#include "Class.h"
#include "../../org/teavm/classlib/impl/IntegerUtil.h"
#include "StringBuilder.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../../../arrays/primitives/char.h"
#include "AbstractStringBuilder.h"
#include "../../../strings.h"
#include "../../org/teavm/runtime/RuntimeClass.h"
#include "../../org/teavm/runtime/RuntimeArray.h"
#include <string.h>

void meth_jl_Object__init_(void* teavm_this_) {
    return;
}
void* meth_jl_Object_getClass(void* teavm_this_) {
    void* teavm_local_1;
    TEAVM_ALLOC_STACK(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(24, teavm_getClassObject((TeaVM_Class*) TEAVM_WITH_CALL_SITE_ID(25, TEAVM_CLASS_OF(teavm_this_))));
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t meth_jl_Object_hashCode(void* teavm_this_) {
    void* teavm_local_1;
    int32_t teavm_local_2;
    int32_t teavm_tmp_int_0;
    teavm_local_1 = (teavm_tmp_int_0 = TEAVM_FIELD(teavm_this_, TeaVM_Object, hash), TEAVM_UNPACK_MONITOR(teavm_tmp_int_0));
    if ((teavm_local_1 == NULL)) {
        teavm_local_2 = meth_jl_Object_hashCodeLowLevel(teavm_this_);
        if ((!teavm_local_2)) {
            teavm_local_2 = meth_jl_Object_identityLowLevel();
            meth_jl_Object_setHashCodeLowLevel(teavm_this_, teavm_local_2);
        }
    } else {
        teavm_local_2 = TEAVM_FIELD(teavm_local_1, cls_jl_Object_Monitor, fld_id);
        if ((!teavm_local_2)) {
            teavm_local_2 = meth_jl_Object_identityLowLevel();
            TEAVM_FIELD(teavm_local_1, cls_jl_Object_Monitor, fld_id) = teavm_local_2;
        }
    }
    return teavm_local_2;
}
int32_t meth_jl_Object_equals(void* teavm_this_, void* teavm_local_1) {
    return ((teavm_this_ == teavm_local_1) ? INT32_C(1) : INT32_C(0));
}
void* meth_jl_Object_toString(void* teavm_this_) {
    void* teavm_local_1;
    void* teavm_local_2;
    int32_t teavm_local_3;
    void* teavm_local_4;
    TeaVM_Array* teavm_local_5;
    void* teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_tmp_int_0;
    TEAVM_ALLOC_STACK(INT32_C(3));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(26, teavm_getClassObject((TeaVM_Class*) TEAVM_WITH_CALL_SITE_ID(27, TEAVM_CLASS_OF(teavm_this_))));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(28, meth_jl_Class_getName(TEAVM_WITH_CALL_SITE_ID(29, teavm_nullCheck(teavm_local_1))));
    teavm_local_2 = (teavm_tmp_int_0 = TEAVM_FIELD(teavm_this_, TeaVM_Object, hash), TEAVM_UNPACK_MONITOR(teavm_tmp_int_0));
    if ((teavm_local_2 == NULL)) {
        teavm_local_3 = meth_jl_Object_hashCodeLowLevel(teavm_this_);
        if ((!teavm_local_3)) {
            teavm_local_3 = meth_jl_Object_identityLowLevel();
            meth_jl_Object_setHashCodeLowLevel(teavm_this_, teavm_local_3);
        }
    } else {
        teavm_local_3 = TEAVM_FIELD(teavm_local_2, cls_jl_Object_Monitor, fld_id);
        if ((!teavm_local_3)) {
            teavm_local_3 = meth_jl_Object_identityLowLevel();
            TEAVM_FIELD(teavm_local_2, cls_jl_Object_Monitor, fld_id) = teavm_local_3;
        }
    }
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(30, meth_otci_IntegerUtil_toUnsignedLogRadixString(teavm_local_3, INT32_C(4)));
    TEAVM_GC_ROOT(INT32_C(2), teavm_local_4);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(31, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(32, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
    teavm_gc_writeBarrier(teavm_local_2);
    TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_5;
    teavm_local_3 = TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(33, teavm_nullCheck(teavm_local_2));
    teavm_local_1 = ((teavm_local_1 != NULL) ? TEAVM_WITH_CALL_SITE_ID(34, teavm_nullCheck(teavm_local_1)) : TEAVM_GET_STRING(0));
    teavm_local_6 = teavm_local_6;
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(35, teavm_nullCheck(teavm_local_6));
    TEAVM_WITH_CALL_SITE_ID(36, meth_jl_AbstractStringBuilder_insert(teavm_local_6, teavm_local_3, teavm_local_1));
    teavm_local_7 = TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length);
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_WITH_CALL_SITE_ID(37, TEAVM_METHOD(teavm_local_2, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_2, teavm_local_7, INT32_C(64)));
    teavm_local_3 = TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length);
    teavm_local_1 = ((teavm_local_4 != NULL) ? TEAVM_WITH_CALL_SITE_ID(38, teavm_nullCheck(teavm_local_4)) : TEAVM_GET_STRING(0));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_GC_ROOT_RELEASE(INT32_C(2));
    TEAVM_WITH_CALL_SITE_ID(39, meth_jl_AbstractStringBuilder_insert(teavm_local_6, teavm_local_3, teavm_local_1));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(40, meth_jl_AbstractStringBuilder_toString(teavm_local_2));
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t meth_jl_Object_hashCodeLowLevel(void* teavm_local_1) {
    return meth_jl_Object_hashCodeLowLevelImpl(teavm_local_1);
}
int32_t meth_jl_Object_hashCodeLowLevelImpl(void* teavm_local_1) {
    return TEAVM_FIELD(teavm_local_1, TeaVM_Object, hash);
}
void meth_jl_Object_setHashCodeLowLevel(void* teavm_local_1, int32_t teavm_local_2) {
    meth_jl_Object_setHashCodeLowLevelImpl(teavm_local_1, teavm_local_2);
}
void meth_jl_Object_setHashCodeLowLevelImpl(void* teavm_local_1, int32_t teavm_local_2) {
    TEAVM_FIELD(teavm_local_1, TeaVM_Object, hash) = teavm_local_2;
}
int32_t meth_jl_Object_identityLowLevel() {
    int32_t teavm_local_1;
    int32_t teavm_local_2;
    teavm_local_1 = sfld_otr_RuntimeObject_nextId;
    teavm_local_2 = (teavm_local_1 + INT32_C(1));
    sfld_otr_RuntimeObject_nextId = teavm_local_2;
    teavm_local_1 = (teavm_local_1 & INT32_C(2147483647));
    if ((!teavm_local_1)) {
        sfld_otr_RuntimeObject_nextId = (teavm_local_2 + INT32_C(1));
        teavm_local_1 = (teavm_local_2 & INT32_C(2147483647));
    }
    return teavm_local_1;
}
void* meth_jl_Object_clone(void* teavm_this_) {
    return meth_jl_Object_cloneLowLevel(teavm_this_);
}
void* meth_jl_Object_cloneLowLevel(void* teavm_local_1) {
    void* teavm_local_2;
    int32_t teavm_local_3;
    void* teavm_local_4;
    void* teavm_local_5;
    int32_t teavm_local_6;
    void* teavm_local_7;
    int32_t teavm_local_8;
    teavm_local_2 = meth_otr_RuntimeClass_getClass(teavm_local_1);
    teavm_local_3 = sizeof(TeaVM_Object);
    if ((TEAVM_FIELD(teavm_local_2, TeaVM_Class, itemType) != NULL)) {
        teavm_local_4 = teavm_local_1;
        teavm_local_5 = meth_otr_Allocator_allocateArray(teavm_local_2, TEAVM_FIELD(teavm_local_4, TeaVM_Array, size));
        teavm_local_6 = (meth_otr_RuntimeClass_isPrimitive(teavm_local_2) ? TEAVM_FIELD(TEAVM_FIELD(teavm_local_2, TeaVM_Class, itemType), TeaVM_Class, size) : sizeof(void*));
        teavm_local_7 = TEAVM_ALIGN(((void*) (intptr_t) sizeof(TeaVM_Array)), teavm_local_6);
        teavm_local_8 = ((teavm_local_6 * TEAVM_FIELD(teavm_local_4, TeaVM_Array, size)) + ((int32_t) (intptr_t) teavm_local_7));
    } else {
        teavm_local_5 = meth_otr_Allocator_allocate(teavm_local_2);
        teavm_local_8 = TEAVM_FIELD(teavm_local_2, TeaVM_Class, size);
    }
    if ((teavm_local_8 > teavm_local_3)) {
        memmove(TEAVM_ADDRESS_ADD(teavm_local_5, teavm_local_3), TEAVM_ADDRESS_ADD(teavm_local_1, teavm_local_3), (teavm_local_8 - teavm_local_3));
    }
    return teavm_local_5;
}
int32_t supertypeof_jl_Object(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 0 || tag >= 620) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jl_Object_VT jl_Object_Cls = {
    .parent = {
        .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(TeaVM_Object), 8),
        .flags = 0,
        .tag = 8,
        .modifiers = 1,
        .name = NULL,
        .arrayType = NULL,
        .itemType = NULL,
        .isSupertypeOf = &supertypeof_jl_Object,
        .superclass = NULL,
        .layout = NULL,
        .enumValues = NULL
    },
    .virt_toString = &meth_jl_Object_toString,
    .virt_equals = &meth_jl_Object_equals,
    .virt_clone = &meth_jl_Object_clone,
    .virt_hashCode = &meth_jl_Object_hashCode
};
void sysinitclass_jl_Object() {
}
