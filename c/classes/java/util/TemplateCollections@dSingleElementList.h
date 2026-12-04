#pragma once
#include "../../../runtime.h"
#include "TemplateCollections@dAbstractImmutableList.h"
#include "TemplateCollections@dSingleElementList.h"

extern void sysinitclass_ju_TemplateCollections_SingleElementList();
typedef struct cls_ju_TemplateCollections_SingleElementList {
    struct cls_ju_TemplateCollections_AbstractImmutableList parent;
    void* fld_value;
} cls_ju_TemplateCollections_SingleElementList;
extern int32_t meth_ju_TemplateCollections_SingleElementList_size(void*);
extern void* meth_ju_TemplateCollections_SingleElementList_get(void*, int32_t);
extern int32_t supertypeof_ju_TemplateCollections_SingleElementList(TeaVM_Class*, TeaVM_Class*);
typedef struct ju_TemplateCollections_SingleElementList_VT {
    ju_TemplateCollections_AbstractImmutableList_VT parent;
} ju_TemplateCollections_SingleElementList_VT;
extern ju_TemplateCollections_SingleElementList_VT ju_TemplateCollections_SingleElementList_Cls;
