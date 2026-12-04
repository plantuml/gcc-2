#pragma once
#include "../../../runtime.h"
#include "HashMap@dHashEntry.h"
#include "LinkedHashMap@dLinkedHashMapEntry.h"

extern void sysinitclass_ju_LinkedHashMap_LinkedHashMapEntry();
typedef struct cls_ju_LinkedHashMap_LinkedHashMapEntry {
    struct cls_ju_HashMap_HashEntry parent;
    void* fld_chainForward;
    void* fld_chainBackward;
} cls_ju_LinkedHashMap_LinkedHashMapEntry;
extern int32_t supertypeof_ju_LinkedHashMap_LinkedHashMapEntry(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_LinkedHashMap_LinkedHashMapEntry_VT {
    ju_HashMap_HashEntry_VT parent;
} ju_LinkedHashMap_LinkedHashMapEntry_VT;
extern ju_LinkedHashMap_LinkedHashMapEntry_VT ju_LinkedHashMap_LinkedHashMapEntry_Cls;
