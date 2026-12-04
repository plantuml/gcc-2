#include "long.h"
#include "../arrays/primitives/long.h"
#include "../strings.h"

int32_t supertypeof_J(TeaVM_Class* supercls, TeaVM_Class* cls) {
    return INT32_C(0);
}
alignas(8) TeaVM_Class J_Cls = {
    .size = sizeof(int64_t),
    .flags = 96,
    .tag = 2147483647,
    .modifiers = 0,
    .name = (TeaVM_Object**) TEAVM_GET_STRING_ADDRESS(287),
    .arrayType = (TeaVM_Class*) &Arr_J_Cls,
    .itemType = NULL,
    .isSupertypeOf = &supertypeof_J,
    .superclass = NULL,
    .layout = NULL,
    .enumValues = NULL
}
;
void sysinitclass_J() {
}
