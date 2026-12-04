#pragma once
#include "../../../runtime.h"
#include "AbstractList.h"
#include "TemplateCollections@dAbstractImmutableList.h"

extern void sysinitclass_ju_TemplateCollections_AbstractImmutableList();
typedef struct cls_ju_TemplateCollections_AbstractImmutableList {
    struct cls_ju_AbstractList parent;
} cls_ju_TemplateCollections_AbstractImmutableList;
extern int32_t supertypeof_ju_TemplateCollections_AbstractImmutableList(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_TemplateCollections_AbstractImmutableList_VT {
    ju_AbstractList_VT parent;
} ju_TemplateCollections_AbstractImmutableList_VT;
extern ju_TemplateCollections_AbstractImmutableList_VT ju_TemplateCollections_AbstractImmutableList_Cls;
