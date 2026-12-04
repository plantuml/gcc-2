#pragma once
#include "../../../runtime.h"
#include "AbstractSet.h"
#include "TemplateCollections@dAbstractImmutableSet.h"

extern void sysinitclass_ju_TemplateCollections_AbstractImmutableSet();
typedef struct cls_ju_TemplateCollections_AbstractImmutableSet {
    struct cls_ju_AbstractSet parent;
} cls_ju_TemplateCollections_AbstractImmutableSet;
extern int32_t supertypeof_ju_TemplateCollections_AbstractImmutableSet(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_TemplateCollections_AbstractImmutableSet_VT {
    ju_AbstractSet_VT parent;
} ju_TemplateCollections_AbstractImmutableSet_VT;
extern ju_TemplateCollections_AbstractImmutableSet_VT ju_TemplateCollections_AbstractImmutableSet_Cls;
