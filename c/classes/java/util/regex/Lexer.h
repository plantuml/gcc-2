#pragma once
#include "../../../../runtime.h"
#include "../../lang/Object.h"
#include "Lexer.h"

extern void sysinitclass_jur_Lexer();
typedef struct cls_jur_Lexer {
    struct TeaVM_Object parent;
    TeaVM_Array* fld_pattern;
    int32_t fld_flags;
    int32_t fld_mode;
    int32_t fld_savedMode;
    int32_t fld_lookBack;
    int32_t fld_ch;
    int32_t fld_lookAhead;
    void* fld_groupName;
    int32_t fld_patternFullLength;
    void* fld_curST;
    void* fld_lookAheadST;
    int32_t fld_index;
    int32_t fld_prevNW;
    int32_t fld_curToc;
    int32_t fld_lookAheadToc;
    void* fld_orig;
} cls_jur_Lexer;
extern void* sfld_jur_Lexer_singleDecompTable;
extern int32_t sfld_jur_Lexer_singleDecompTableSize;
extern void meth_jur_Lexer__init_(void*, void*, int32_t);
extern void meth_jur_Lexer_movePointer(void*);
extern void* meth_jur_Lexer_parseCharClassName(void*);
extern void* meth_jur_Lexer_processQuantifier(void*, int32_t);
extern int32_t meth_jur_Lexer_isLetter(int32_t);
extern int32_t meth_jur_Lexer_readHex(void*, int32_t);
extern int32_t meth_jur_Lexer_readOctals(void*);
extern int32_t meth_jur_Lexer_readFlags(void*);
extern int32_t meth_jur_Lexer_skipComments(void*);
extern int32_t meth_jur_Lexer_nextCodePoint(void*);
extern int32_t supertypeof_jur_Lexer(TeaVM_Class*, TeaVM_Class*);
typedef struct jur_Lexer_VT {
    TeaVM_Class parent;
    void* (*virt_toString)(void*); // 0
    int32_t (*virt_equals)(void*, void*); // 1
    void* (*virt_clone)(void*); // 2
    int32_t (*virt_hashCode)(void*); // 3
    void* (*virt_getClass)(void*); // 4
    int32_t (*virt_identity)(void*); // 5
    void* (*virt_nextSpecial)(void*); // 6
    int32_t (*virt_peek)(void*); // 7
    void (*virt_setMode)(void*, int32_t); // 8
    void (*virt_restoreFlags)(void*, int32_t); // 9
    void* (*virt_peekSpecial)(void*); // 10
    int32_t (*virt_isSpecial)(void*); // 11
    int32_t (*virt_isNextSpecial)(void*); // 12
    int32_t (*virt_next)(void*); // 13
    int32_t (*virt_lookAhead)(void*); // 14
    int32_t (*virt_back)(void*); // 15
    int32_t (*virt_isEmpty)(void*); // 16
    int32_t (*virt_isLetter)(void*); // 17
    int32_t (*virt_isHighSurrogate)(void*); // 18
    int32_t (*virt_isLowSurrogate)(void*); // 19
    int32_t (*virt_getIndex)(void*); // 20
} jur_Lexer_VT;
extern jur_Lexer_VT jur_Lexer_Cls;
