#include "Iterable.h"
#include "../../../strings.h"

int32_t supertypeof_jl_Iterable(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 359 || tag >= 381) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) TeaVM_Class jl_Iterable_Cls = {
    .size = 0,
    .flags = 0,
    .tag = 359,
    .modifiers = 1537,
    .name = NULL,
    .arrayType = NULL,
    .itemType = NULL,
    .isSupertypeOf = &supertypeof_jl_Iterable,
    .superclass = NULL,
    .layout = NULL,
    .enumValues = NULL
};
void sysinitclass_jl_Iterable() {
}
