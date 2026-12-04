#include "List.h"
#include "../../../strings.h"

int32_t supertypeof_ju_List(TeaVM_Class* supercls, TeaVM_Class* cls) {
    int32_t tag = cls->tag;
    if (tag < 360 || tag >= 374) return INT32_C(0);
    return INT32_C(1);
}
alignas(8) TeaVM_Class ju_List_Cls = {
    .size = 0,
    .flags = 0,
    .tag = 360,
    .modifiers = 1537,
    .name = NULL,
    .arrayType = NULL,
    .itemType = NULL,
    .isSupertypeOf = &supertypeof_ju_List,
    .superclass = NULL,
    .layout = NULL,
    .enumValues = NULL
};
void sysinitclass_ju_List() {
}
