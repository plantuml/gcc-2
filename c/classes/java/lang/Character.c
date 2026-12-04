#include "Character.h"
#include "Object.h"
#include "../../org/teavm/classlib/impl/unicode/CharMapping.h"
#include "../../../resources/org/teavm/platform/metadata/StringResource.h"
#include "../../org/teavm/classlib/impl/unicode/UnicodeHelper.h"
#include "../../org/teavm/runtime/Allocator.h"
#include "../../../arrays/primitives/char.h"
#include "IllegalArgumentException.h"
#include "../../../arrayclass.h"
#include "Throwable.h"
#include "../../org/teavm/runtime/ExceptionHandling.h"
#include "../../org/teavm/classlib/impl/unicode/UnicodeHelper@dRange.h"
#include "../../../primitives/char.h"
#include "../../../strings.h"

void* sfld_jl_Character_TYPE;
TeaVM_Array* sfld_jl_Character_digitMapping;
void* sfld_jl_Character_upperCaseMapping;
void* sfld_jl_Character_lowerCaseMapping;
TeaVM_Array* sfld_jl_Character_classMapping;
TeaVM_Array* sfld_jl_Character_characterCache;
void* sfld_jl_Character___metadata__0;
void* sfld_jl_Character___metadata__1;
void* sfld_jl_Character___metadata__3;
void* sfld_jl_Character___metadata__4;
int32_t meth_jl_Character_mapChar(void* teavm_local_1, int32_t teavm_local_2) {
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    TEAVM_ALLOC_STACK(INT32_C(2));
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1926, teavm_nullCheck(teavm_local_1));
    teavm_local_3 = TEAVM_FIELD(teavm_local_1, cls_otciu_CharMapping, fld_fastTable);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
    TEAVM_GC_ROOT(INT32_C(1), teavm_local_3);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1927, teavm_nullCheck(teavm_local_3));
    if ((teavm_local_2 >= TEAVM_ARRAY_LENGTH(teavm_local_3))) {
        teavm_local_3 = TEAVM_FIELD(teavm_local_1, cls_otciu_CharMapping, fld_binarySearchTable);
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1928, meth_jl_Character_binarySearchTable(teavm_local_3, teavm_local_2));
        if ((teavm_local_4 >= INT32_C(0))) {
            teavm_local_4 = (teavm_local_4 * INT32_C(2));
            teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1929, teavm_nullCheck(teavm_local_3));
            if ((teavm_local_4 < TEAVM_ARRAY_LENGTH(teavm_local_3))) {
                teavm_local_2 = (teavm_local_2 + TEAVM_ARRAY_AT(teavm_local_3, int32_t, TEAVM_WITH_CALL_SITE_ID(1930, teavm_checkBounds((teavm_local_4 + INT32_C(1)), teavm_local_3))));
                goto teavm_label_1;
            }
        }
        teavm_local_2 = INT32_C(0);
    } else {
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1931, teavm_checkBounds(teavm_local_2, teavm_local_3));
        teavm_local_2 = (teavm_local_2 + TEAVM_ARRAY_AT(teavm_local_3, int32_t, teavm_local_2));
    }
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_2;
}
int32_t meth_jl_Character_binarySearchTable(TeaVM_Array* teavm_local_1, int32_t teavm_local_2) {
    int32_t teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    TEAVM_ALLOC_STACK(INT32_C(1));
    teavm_local_3 = INT32_C(0);
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_1 = TEAVM_WITH_CALL_SITE_ID(1932, teavm_nullCheck(teavm_local_1));
    teavm_local_4 = ((TEAVM_ARRAY_LENGTH(teavm_local_1) / INT32_C(2)) - INT32_C(1));
    while (1) {
        teavm_local_5 = ((teavm_local_3 + teavm_local_4) / INT32_C(2));
        teavm_local_6 = (teavm_local_5 * INT32_C(2));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_1);
        teavm_local_7 = teavm_compare_i32(TEAVM_ARRAY_AT(teavm_local_1, int32_t, TEAVM_WITH_CALL_SITE_ID(1933, teavm_checkBounds(teavm_local_6, teavm_local_1))), teavm_local_2);
        if ((!teavm_local_7)) {
            goto teavm_label_2;
        }
        if ((teavm_local_7 > INT32_C(0))) {
            teavm_local_5 = (teavm_local_5 - INT32_C(1));
            if ((teavm_local_5 < teavm_local_3)) {
                goto teavm_label_1;
            }
            teavm_local_4 = teavm_local_5;
        } else {
            teavm_local_3 = (teavm_local_5 + INT32_C(1));
            if ((teavm_local_3 > teavm_local_4)) {
                goto teavm_label_1;
            }
        }
    }
teavm_label_2:;
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_5;
}
int32_t meth_jl_Character_getNumericValue(int32_t teavm_local_1) {
    void* teavm_local_2;
    TeaVM_Array* teavm_local_3;
    int32_t teavm_local_4;
    int32_t teavm_local_5;
    int32_t teavm_local_6;
    int32_t teavm_local_7;
    int32_t teavm_local_8;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((sfld_jl_Character_digitMapping == NULL)) {
        if ((sfld_jl_Character___metadata__3 == NULL)) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            sfld_jl_Character___metadata__3 = TEAVM_WITH_CALL_SITE_ID(1934, meth_jl_Character_obtainDigitMapping__create());
        }
        teavm_local_2 = sfld_jl_Character___metadata__3;
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1935, teavm_dereferenceNullable(TEAVM_FIELD(teavm_local_2, cls_otpm_StringResource, value)));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_2);
        sfld_jl_Character_digitMapping = TEAVM_WITH_CALL_SITE_ID(1936, meth_otciu_UnicodeHelper_decodeIntPairsDiff(teavm_local_2));
    }
    teavm_local_3 = sfld_jl_Character_digitMapping;
    teavm_local_4 = INT32_C(0);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1937, teavm_nullCheck(teavm_local_3));
    teavm_local_5 = ((TEAVM_ARRAY_LENGTH(teavm_local_3) / INT32_C(2)) - INT32_C(1));
    while (1) {
        if (!(teavm_local_5 >= teavm_local_4)) break;
        teavm_local_6 = ((teavm_local_4 + teavm_local_5) / INT32_C(2));
        teavm_local_7 = TEAVM_WITH_CALL_SITE_ID(1938, teavm_checkBounds((teavm_local_6 * INT32_C(2)), teavm_local_3));
        teavm_local_8 = teavm_compare_i32(teavm_local_1, TEAVM_ARRAY_AT(teavm_local_3, int32_t, teavm_local_7));
        if ((teavm_local_8 <= INT32_C(0))) {
            if ((teavm_local_8 >= INT32_C(0))) {
                teavm_local_1 = TEAVM_ARRAY_AT(teavm_local_3, int32_t, TEAVM_WITH_CALL_SITE_ID(1939, teavm_checkBounds((teavm_local_7 + INT32_C(1)), teavm_local_3)));
                goto teavm_label_1;
            }
            teavm_local_5 = (teavm_local_6 - INT32_C(1));
        } else {
            teavm_local_4 = (teavm_local_6 + INT32_C(1));
        }
    }
    teavm_local_1 = -INT32_C(1);
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t meth_jl_Character_forDigit(int32_t teavm_local_1, int32_t teavm_local_2) {
    if (((teavm_local_2 >= INT32_C(2)) && ((teavm_local_2 <= INT32_C(36)) && ((teavm_local_1 >= INT32_C(0)) && (teavm_local_1 < teavm_local_2))))) {
        return ((teavm_local_1 >= INT32_C(10)) ? TEAVM_TO_CHAR(((INT32_C(97) + teavm_local_1) - INT32_C(10))) : TEAVM_TO_CHAR((INT32_C(48) + teavm_local_1)));
    }
    return INT32_C(0);
}
TeaVM_Array* meth_jl_Character_toChars(int32_t teavm_local_1) {
    TeaVM_Array* teavm_local_2;
    void* teavm_local_3;
    TEAVM_ALLOC_STACK(INT32_C(1));
    if ((((teavm_local_1 >= INT32_C(0)) && (teavm_local_1 <= INT32_C(1114111))) ? INT32_C(1) : INT32_C(0))) {
        if ((teavm_local_1 >= INT32_C(65536))) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1940, teavm_fillCharArray(meth_otr_Allocator_allocateArray(&Arr_C_Cls, 2), TEAVM_TO_CHAR((INT32_C(55296) | (((teavm_local_1 - INT32_C(65536)) >> 10) & INT32_C(1023)))), TEAVM_TO_CHAR((INT32_C(56320) | (teavm_local_1 & INT32_C(1023))))));
        } else {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1941, meth_otr_Allocator_allocateArray(&Arr_C_Cls, INT32_C(1)));
            TEAVM_ARRAY_AT(teavm_local_2, char16_t, INT32_C(0)) = TEAVM_TO_CHAR(teavm_local_1);
        }
        TEAVM_RELEASE_STACK;
        return teavm_local_2;
    }
    TEAVM_GC_ROOT_RELEASE(INT32_C(0));
    teavm_local_3 = TEAVM_WITH_CALL_SITE_ID(1942, meth_otr_Allocator_allocate(&jl_IllegalArgumentException_Cls));
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_3);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1943, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Throwable_Cls), INT32_C(0)));
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressed) = teavm_local_2;
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_suppressionEnabled) = INT32_C(1);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_writableStackTrace) = INT32_C(1);
    teavm_local_2 = TEAVM_WITH_CALL_SITE_ID(1944, meth_otr_ExceptionHandling_fillStackTrace());
    teavm_gc_writeBarrier(teavm_local_3);
    TEAVM_FIELD(teavm_local_3, cls_jl_Throwable, fld_stackTrace) = teavm_local_2;
    TEAVM_WITH_CALL_SITE_ID(1945, meth_otr_ExceptionHandling_throwException(teavm_local_3));
    TEAVM_UNREACHABLE
}
int32_t meth_jl_Character_getType(int32_t teavm_local_1) {
    int32_t teavm_local_2;
    int32_t teavm_local_3;
    void* teavm_local_4;
    TeaVM_Array* teavm_local_5;
    int32_t teavm_local_6;
    TEAVM_ALLOC_STACK(INT32_C(2));
    teavm_local_2 = (((teavm_local_1 > INT32_C(0)) && (teavm_local_1 <= INT32_C(65535))) ? INT32_C(1) : INT32_C(0));
    if (teavm_local_2) {
        teavm_local_3 = (TEAVM_TO_CHAR(teavm_local_1) & INT32_C(64512));
        teavm_local_2 = ((teavm_local_3 == INT32_C(55296)) ? INT32_C(1) : INT32_C(0));
        if ((((!teavm_local_2) && (!((teavm_local_3 == INT32_C(56320)) ? INT32_C(1) : INT32_C(0)))) ? INT32_C(0) : INT32_C(1))) {
            teavm_local_1 = INT32_C(19);
            goto teavm_label_1;
        }
    }
    if ((sfld_jl_Character_classMapping == NULL)) {
        if ((sfld_jl_Character___metadata__4 == NULL)) {
            TEAVM_GC_ROOT_RELEASE(INT32_C(0));
            TEAVM_GC_ROOT_RELEASE(INT32_C(1));
            sfld_jl_Character___metadata__4 = TEAVM_WITH_CALL_SITE_ID(1946, meth_jl_Character_obtainClasses__create());
        }
        teavm_local_4 = sfld_jl_Character___metadata__4;
        TEAVM_GC_ROOT_RELEASE(INT32_C(0));
        TEAVM_GC_ROOT_RELEASE(INT32_C(1));
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1947, teavm_dereferenceNullable(TEAVM_FIELD(teavm_local_4, cls_otpm_StringResource, value)));
        TEAVM_GC_ROOT(INT32_C(0), teavm_local_4);
        sfld_jl_Character_classMapping = TEAVM_WITH_CALL_SITE_ID(1948, meth_otciu_UnicodeHelper_extractRle(teavm_local_4));
    }
    teavm_local_5 = sfld_jl_Character_classMapping;
    teavm_local_3 = INT32_C(0);
    TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
    TEAVM_GC_ROOT_RELEASE(INT32_C(1));
    teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1949, teavm_nullCheck(teavm_local_5));
    teavm_local_2 = (TEAVM_ARRAY_LENGTH(teavm_local_5) - INT32_C(1));
    while (1) {
        if (!(teavm_local_3 <= teavm_local_2)) break;
        teavm_local_6 = TEAVM_WITH_CALL_SITE_ID(1950, teavm_checkBounds(((teavm_local_3 + teavm_local_2) / INT32_C(2)), teavm_local_5));
        teavm_local_4 = TEAVM_ARRAY_AT(teavm_local_5, void*, teavm_local_6);
        TEAVM_GC_ROOT(INT32_C(1), teavm_local_4);
        teavm_local_4 = TEAVM_WITH_CALL_SITE_ID(1951, teavm_nullCheck(teavm_local_4));
        if ((teavm_local_1 < TEAVM_FIELD(teavm_local_4, cls_otciu_UnicodeHelper_Range, fld_end))) {
            teavm_local_2 = TEAVM_FIELD(teavm_local_4, cls_otciu_UnicodeHelper_Range, fld_start);
            if ((teavm_local_1 >= teavm_local_2)) {
                teavm_local_5 = TEAVM_FIELD(teavm_local_4, cls_otciu_UnicodeHelper_Range, fld_data);
                teavm_local_1 = (teavm_local_1 - teavm_local_2);
                TEAVM_GC_ROOT(INT32_C(0), teavm_local_5);
                TEAVM_GC_ROOT_RELEASE(INT32_C(1));
                teavm_local_5 = TEAVM_WITH_CALL_SITE_ID(1952, teavm_nullCheck(teavm_local_5));
                teavm_local_1 = TEAVM_ARRAY_AT(teavm_local_5, int8_t, TEAVM_WITH_CALL_SITE_ID(1953, teavm_checkBounds(teavm_local_1, teavm_local_5)));
                goto teavm_label_1;
            }
            teavm_local_2 = (teavm_local_6 - INT32_C(1));
        } else {
            teavm_local_3 = (teavm_local_6 + INT32_C(1));
        }
    }
    teavm_local_1 = INT32_C(0);
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
int32_t meth_jl_Character_isIdentifierIgnorable(int32_t teavm_local_1) {
    TEAVM_ALLOC_STACK(INT32_C(0));
    if (((!((teavm_local_1 >= INT32_C(0)) && (teavm_local_1 <= INT32_C(8)))) && (!((teavm_local_1 >= INT32_C(14)) && (teavm_local_1 <= INT32_C(27)))))) {
        if ((teavm_local_1 < INT32_C(127))) {
            goto teavm_label_2;
        }
        if ((teavm_local_1 > INT32_C(159))) {
            goto teavm_label_2;
        }
    }
    teavm_local_1 = INT32_C(1);
    goto teavm_label_1;
teavm_label_2:;
    teavm_local_1 = ((TEAVM_WITH_CALL_SITE_ID(1954, meth_jl_Character_getType(teavm_local_1)) == INT32_C(16)) ? INT32_C(1) : INT32_C(0));
teavm_label_1:;
    TEAVM_RELEASE_STACK;
    return teavm_local_1;
}
void meth_jl_Character__clinit_() {
    TEAVM_ALLOC_STACK(INT32_C(0));
    sfld_jl_Character_TYPE = teavm_getClassObject((TeaVM_Class*) &C_Cls);
    sfld_jl_Character_characterCache = TEAVM_WITH_CALL_SITE_ID(1955, meth_otr_Allocator_allocateArray(teavm_getArrayClass((TeaVM_Class*) &jl_Character_Cls), INT32_C(128)));
    TEAVM_RELEASE_STACK;
}
static void* resource_meth_jl_Character_acquireLowerCaseMapping__create = &(cls_otpm_StringResource) {
    .value = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(45)
};
void* meth_jl_Character_acquireLowerCaseMapping__create() {
    return resource_meth_jl_Character_acquireLowerCaseMapping__create;
}
static void* resource_meth_jl_Character_acquireUpperCaseMapping__create = &(cls_otpm_StringResource) {
    .value = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(46)
};
void* meth_jl_Character_acquireUpperCaseMapping__create() {
    return resource_meth_jl_Character_acquireUpperCaseMapping__create;
}
static void* resource_meth_jl_Character_obtainDigitMapping__create = &(cls_otpm_StringResource) {
    .value = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(47)
};
void* meth_jl_Character_obtainDigitMapping__create() {
    return resource_meth_jl_Character_obtainDigitMapping__create;
}
static void* resource_meth_jl_Character_obtainClasses__create = &(cls_otpm_StringResource) {
    .value = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(48)
};
void* meth_jl_Character_obtainClasses__create() {
    return resource_meth_jl_Character_obtainClasses__create;
}
int32_t supertypeof_jl_Character(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 191 || tag >= 193) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) jl_Character_VT jl_Character_Cls = {
    .parent = {
        .parent = {
            .size = (int32_t) (intptr_t) TEAVM_ALIGN(sizeof(cls_jl_Character), 8),
            .flags = 0,
            .tag = 191,
            .modifiers = 1,
            .name = NULL,
            .arrayType = NULL,
            .itemType = NULL,
            .isSupertypeOf = &supertypeof_jl_Character,
            .superclass = (TeaVM_Class*) &jl_Object_Cls,
            .layout = NULL,
            .enumValues = NULL
        },
        .virt_clone = &meth_jl_Object_clone
    }
};
static void** teavm_gc_localStaticRoots_jl_Character_Cls[6] = {
(void**) &sfld_jl_Character_TYPE, (void**) &sfld_jl_Character_digitMapping, (void**) &sfld_jl_Character_upperCaseMapping, (void**) &sfld_jl_Character_lowerCaseMapping, (void**) &sfld_jl_Character_classMapping, (void**) &sfld_jl_Character_characterCache
};
void sysinitclass_jl_Character() {
sfld_jl_Character_TYPE = NULL;
sfld_jl_Character_digitMapping = NULL;
sfld_jl_Character_upperCaseMapping = NULL;
sfld_jl_Character_lowerCaseMapping = NULL;
sfld_jl_Character_classMapping = NULL;
sfld_jl_Character_characterCache = NULL;
sfld_jl_Character___metadata__0 = NULL;
sfld_jl_Character___metadata__1 = NULL;
sfld_jl_Character___metadata__3 = NULL;
sfld_jl_Character___metadata__4 = NULL;
teavm_registerStaticGcRoots(teavm_gc_localStaticRoots_jl_Character_Cls, 6);
}
