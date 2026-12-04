#pragma once
#include "../../../runtime.h"
#include "AbstractMap.h"
#include "TemplateCollections@dAbstractImmutableMap.h"

extern void sysinitclass_ju_TemplateCollections_AbstractImmutableMap();
typedef struct cls_ju_TemplateCollections_AbstractImmutableMap {
    struct cls_ju_AbstractMap parent;
} cls_ju_TemplateCollections_AbstractImmutableMap;
extern void* meth_ju_TemplateCollections_AbstractImmutableMap_put(void*, void*, void*);
extern int32_t supertypeof_ju_TemplateCollections_AbstractImmutableMap(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_TemplateCollections_AbstractImmutableMap_VT {
    ju_AbstractMap_VT parent;
} ju_TemplateCollections_AbstractImmutableMap_VT;
extern ju_TemplateCollections_AbstractImmutableMap_VT ju_TemplateCollections_AbstractImmutableMap_Cls;
