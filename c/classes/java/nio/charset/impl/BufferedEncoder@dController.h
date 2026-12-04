#pragma once
#include "../../../../../runtime.h"
#include "../../../lang/Object.h"
#include "BufferedEncoder@dController.h"

extern void sysinitclass_jnci_BufferedEncoder_Controller();
typedef struct cls_jnci_BufferedEncoder_Controller {
    struct TeaVM_Object parent;
    void* fld_in;
    void* fld_out;
    int32_t fld_inPosition;
    int32_t fld_outPosition;
} cls_jnci_BufferedEncoder_Controller;
extern int32_t supertypeof_jnci_BufferedEncoder_Controller(TeaVM_Class*, TeaVM_Class*);
typedef struct jnci_BufferedEncoder_Controller_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void (*pad0)(); // 6
    int32_t (*virt_hasMoreInput)(void*); // 7
    int32_t (*virt_hasMoreOutput)(void*, int32_t); // 8
    void (*virt_setInPosition)(void*, int32_t); // 9
    void (*virt_setOutPosition)(void*, int32_t); // 10
} jnci_BufferedEncoder_Controller_VT;
extern jnci_BufferedEncoder_Controller_VT jnci_BufferedEncoder_Controller_Cls;
