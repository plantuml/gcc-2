#include "Cloneable.h"
#include "../../../strings.h"

int32_t supertypeof_jl_Cloneable(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 145 || tag >= 583) return INT32_C(0);
    if (tag >= 147 && tag < 162) return INT32_C(0);
    if (tag >= 166 && tag < 361) return INT32_C(0);
    if (tag >= 363 && tag < 464) return INT32_C(0);
    if (tag >= 466 && tag < 577) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) TeaVM_Class jl_Cloneable_Cls = {
    .size = 0,
    .flags = 0,
    .tag = 145,
    .modifiers = 1537,
    .name = NULL,
    .arrayType = NULL,
    .itemType = NULL,
    .isSupertypeOf = &supertypeof_jl_Cloneable,
    .superclass = NULL,
    .layout = NULL,
    .enumValues = NULL
};
void sysinitclass_jl_Cloneable() {
}
