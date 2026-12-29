#pragma once

#include "unwind_action.h"
#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void __end__catch(struct CatchRecord *record);

#ifdef __cplusplus
}
#endif

struct ExceptionSpec;
struct PackedTypeName;
struct TypeMatch;

struct ExceptionSpec {
    /* 0 */ u32 mTypeCount;
    /* 4 */ u32 mCodeOffset;
    /* 8 */ s32 mRecordOffset;
    /* c */ struct PackedTypeName *mTypes;
};

struct PackedTypeName {
    /* 0 */ u8 mTypeNameByte0;
    /* 1 */ u8 mTypeNameByte1;
    /* 2 */ u8 mTypeNameByte2;
    /* 3 */ u8 mTypeNameByte3;
};

struct TypeMatch {
    /* 0 */ u32 mOffset;
    /* 4 */ u8 *mTypeName;
};

#ifdef __cplusplus
extern "C" {
#endif

struct CatchRecord *FindActiveCatch(ThrowState *state, UnwindInfo *info);
s32 IsTypeListed(u8 *typeName, struct ExceptionSpec *spec);
void EnterUnexpectedBlock(ThrowState *state, UnwindInfo *info, struct ExceptionSpec *spec, u8 *action);
u8 *FindMatchingCatch(ThrowState *state, UnwindInfo *info, u32 *baseOffset);

#ifdef __cplusplus
}
#endif
