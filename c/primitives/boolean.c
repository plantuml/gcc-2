#include "boolean.h"
#include "../arrays/primitives/boolean.h"
#include "../strings.h"

int32_t supertypeof_Z(TeaVM_Class* supercls, TeaVM_Class* cls) {
    return INT32_C(0);
}
alignas(8) TeaVM_Class Z_Cls = {
    .size = sizeof(int8_t),
    .flags = 16,
    .tag = 2147483647,
    .modifiers = 0,
    .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(298),
    .arrayType = (TeaVM_Class*) &Arr_Z_Cls,
    .itemType = NULL,
    .isSupertypeOf = &supertypeof_Z,
    .superclass = NULL,
    .layout = NULL,
    .enumValues = NULL
}
;
void sysinitclass_Z() {
}
