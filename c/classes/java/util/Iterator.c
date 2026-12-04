#include "Iterator.h"
#include "../../../strings.h"

int32_t supertypeof_ju_Iterator(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 555 || tag >= 619) return INT32_C(0);
    if (tag >= 557 && tag < 557) return INT32_C(0);
    if (tag >= 559 && tag < 583) return INT32_C(0);
    if (tag >= 585 && tag < 615) return INT32_C(0);
    if (tag >= 617 && tag < 617) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) TeaVM_Class ju_Iterator_Cls = {
    .size = 0,
    .flags = 0,
    .tag = 555,
    .modifiers = 1537,
    .name = NULL,
    .arrayType = NULL,
    .itemType = NULL,
    .isSupertypeOf = &supertypeof_ju_Iterator,
    .superclass = NULL,
    .layout = NULL,
    .enumValues = NULL
};
void sysinitclass_ju_Iterator() {
}
