#include "Class.h"
#include "Object.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../../../core.h"
#include "StringBuilder.h"
#include "../../../arrays/primitives/char.h"
#include "AbstractStringBuilder.h"
#include "../../../strings.h"

void* meth_jl_Class_createClass(void* teavm_local_1) {
    void* teavm_local_2;
    TEAVM_ALLOC_STACK(INT32_C(0));
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(41, meth_otr_Allocator_allocate(&jl_Class_Cls));
    TEAVM_FIELD(teavm_local_2, cls_jl_Class, fld_classInfo) = teavm_local_1;
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
void* meth_jl_Class_getName(void* teavm_this_) {
    int32_t teavm_local_1;
    void* teavm_local_2;
    void* teavm_local_3;
    void* teavm_local_4;
    void* teavm_local_5;
    TeaVM_Array* teavm_local_6;
    int32_t teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(3));
    teavm_local_1 = TEAVM_FIELD(teavm_this_, cls_jl_Class, fld_flags);
    if ((!(teavm_local_1 & INT32_C(1)))) {
        TEAVM_FIELD(teavm_this_, cls_jl_Class, fld_flags) = (teavm_local_1 | INT32_C(1));
        teavm_local_2 = (((TeaVM_Class*) (TEAVM_FIELD(teavm_this_, cls_jl_Class, fld_classInfo)))->name);
        teavm_local_3 = ((teavm_local_2 != NULL) ? *((TeaVM_String**) teavm_local_2) : NULL);
        if ((teavm_local_3 == NULL)) {
            teavm_local_4 = (((TeaVM_Class*) (TEAVM_FIELD(teavm_this_, cls_jl_Class, fld_classInfo)))->itemType);
            if ((teavm_local_4 != NULL)) {
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(42, teavm_getClassObject((TeaVM_Class*) teavm_local_4));
                TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(43, meth_jl_Class_getName(TEAVM_WITH_CALL_SITE_ID(44, teavm_nullCheck(teavm_local_2))));
                if ((teavm_local_5 != NULL)) {
                    if (((((TeaVM_Class*) (teavm_local_4))->itemType) == NULL)) {
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(45, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(46, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
                        teavm_gc_writeBarrier(teavm_local_2);
                        TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
                        teavm_local_7 = TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(47, teavm_nullCheck(teavm_local_2));
                        teavm_local_3 = TEAVM_GET_STRING(1);
                        TEAVM_GC_ROOT(INT32_C(2), teavm_local_3);
                        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(48, teavm_nullCheck(teavm_local_3));
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(49, teavm_nullCheck(teavm_local_4));
                        TEAVM_WITH_CALL_SITE_ID(50, meth_jl_AbstractStringBuilder_insert(teavm_local_4, teavm_local_7, teavm_local_3));
                        teavm_local_7 = TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length);
                        teavm_local_3 = teavm_local_5;
                        TEAVM_GC_ROOT_RELEASE(INT32_C(2));
                        TEAVM_WITH_CALL_SITE_ID(51, meth_jl_AbstractStringBuilder_insert(teavm_local_4, teavm_local_7, TEAVM_WITH_CALL_SITE_ID(52, teavm_nullCheck(teavm_local_3))));
                        teavm_local_1 = TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length);
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        TEAVM_WITH_CALL_SITE_ID(53, TEAVM_METHOD(teavm_local_2, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_2, teavm_local_1, INT32_C(59)));
                        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(54, meth_jl_AbstractStringBuilder_toString(teavm_local_2));
                    } else {
                        TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(55, meth_otr_Allocator_allocate(&jl_StringBuilder_Cls));
                        TEAVM_GC_ROOT(INT32_C(1), teavm_local_2);
                        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(56, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(16)));
                        teavm_gc_writeBarrier(teavm_local_2);
                        TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_buffer) = teavm_local_6;
                        TEAVM_WITH_CALL_SITE_ID(57, TEAVM_METHOD(teavm_local_2, jl_AbstractStringBuilder_VT, virt_insert)(teavm_local_2, TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length), INT32_C(91)));
                        teavm_local_7 = TEAVM_FIELD(teavm_local_2, cls_jl_AbstractStringBuilder, fld_length);
                        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(58, teavm_nullCheck(teavm_local_2));
                        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(59, teavm_nullCheck(teavm_local_5));
                        TEAVM_WITH_CALL_SITE_ID(60, meth_jl_AbstractStringBuilder_insert(TEAVM_WITH_CALL_SITE_ID(61, teavm_nullCheck(teavm_local_4)), teavm_local_7, teavm_local_3));
                        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
                        teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(62, meth_jl_AbstractStringBuilder_toString(teavm_local_2));
                    }
                }
            }
        }
        teavm_gc_writeBarrier(teavm_this_);
        TEAVM_FIELD(teavm_this_, cls_jl_Class, fld_name) = teavm_local_3;
    }
    teavm_local_2 = TEAVM_FIELD(teavm_this_, cls_jl_Class, fld_name);
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
void* meth_jl_Class_getComponentType(void* teavm_this_) {
    void* teavm_local_1;
    TEAVM_ALLOC_STACK(INT32_C(0));
    teavm_local_1 = (((TeaVM_Class*) (TEAVM_FIELD(teavm_this_, cls_jl_Class, fld_classInfo)))->itemType);
    teavm_local_1 = ((teavm_local_1 != NULL) ? TEAVM_WITH_CALL_SITE_ID(63, teavm_getClassObject((TeaVM_Class*) teavm_local_1)) : NULL);
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t supertypeof_jl_Class(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 3 || tag >= 5) return INT32_C(0);
    return INT32_C(1);
}
static int16_t teavm_classLayouts_jl_Class_Cls[2];
alignas(8) jl_Class_VT jl_Class_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jl_Class), 8),
            .flags = 0,
            .tag = 3,
            .modifiers = 17,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jl_Class,
            .superclass = (TeaVM_Class*) &jl_Object_Cls,
            .layout = teavm_classLayouts_jl_Class_Cls,
            .enumValues = NULL
        },
        .virt_equals = &meth_jl_Object_equals,
        .virt_clone = &meth_jl_Object_clone,
        .virt_hashCode = &meth_jl_Object_hashCode
    }
};
static int16_t teavm_classLayouts_jl_Class_Cls[2] = {
INT16_C(1), (int16_t) offsetof(cls_jl_Class, fld_name)
};
void sysinitclass_jl_Class() {
}
