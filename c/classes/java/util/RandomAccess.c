#include "RandomAccess.h"
#include "../../../strings.h"

int32_t supertypeof_ju_RandomAccess(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 361 || tag >= 372) return INT32_C(0);
    if (tag >= 363 && tag < 363) return INT32_C(0);
    if (tag >= 369 && tag < 370) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) TeaVM_Class ju_RandomAccess_Cls = {
    .size = 0,
    .flags = 0,
    .tag = 361,
    .modifiers = 1537,
    .name = NULL,
    .arrayType = NULL,
    .itemType = NULL,
    .isSupertypeOf = &supertypeof_ju_RandomAccess,
    .superclass = NULL,
    .layout = NULL,
    .enumValues = NULL
};
void sysinitclass_ju_RandomAccess() {
}
