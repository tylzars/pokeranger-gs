#pragma once

#include "System/types.h"

// The formatter: the longest field width, precision or number text
#define FORMAT_MAX_LENGTH 509
// FmtSpec.conv of a conversion that is refused
#define FORMAT_SPEC_INVALID 0xff
// ParseFormatSpec: the precisions used when the format text gives none
#define FORMAT_FLOAT_DEFAULT_PRECISION 6
#define FORMAT_HEX_FLOAT_DEFAULT_PRECISION 13
// Digits that %p prints
#define FORMAT_POINTER_DIGITS 8
// The signal handler value that makes raise do nothing
#define RAISE_HANDLER_IGNORE ((void (*)(int)) 1)
// The unwind actions of the exception tables: the low five bits of the first byte of an action
#define UNWIND_ACTION_NONE 0
#define UNWIND_ACTION_BRANCH 1
#define UNWIND_ACTION_DESTROY_LOCAL 2
#define UNWIND_ACTION_DESTROY_LOCAL_IF 3
#define UNWIND_ACTION_DESTROY_POINTED 4
#define UNWIND_ACTION_DESTROY_LOCAL_ARRAY 5
#define UNWIND_ACTION_DESTROY_BASE 6
#define UNWIND_ACTION_DESTROY_MEMBER 7
#define UNWIND_ACTION_DESTROY_MEMBER_IF 8
#define UNWIND_ACTION_DESTROY_MEMBER_ARRAY 9
#define UNWIND_ACTION_DELETE_POINTED 10
#define UNWIND_ACTION_DELETE_POINTED_IF 11
#define UNWIND_ACTION_CATCH_BLOCK 12
#define UNWIND_ACTION_ACTIVE_CATCH 13
#define UNWIND_ACTION_TERMINATE 14
#define UNWIND_ACTION_EXCEPTION_SPEC 15
#define UNWIND_ACTION_CALL_WITH_VALUE 16
#define UNWIND_ACTION_CALL_WITH_SOURCE 17
#define UNWIND_ACTION_DESTROY_SIZED_ARRAY 18
#define UNWIND_ACTION_SKIP_NUMBER 19
// The other bits of the first byte of an action
#define UNWIND_ACTION_OPERAND_IN_REGISTER 0x20
#define UNWIND_ACTION_CONDITION_IN_REGISTER 0x40
#define UNWIND_ACTION_IS_LAST 0x80
// The bits of the first byte of the frame data of a function
#define UNWIND_FRAME_LOW_REGISTER_IS_POINTER 0x80
#define UNWIND_FRAME_HAS_POINTER 0x40
#define UNWIND_FRAME_SAVED_ARGS 0x20
// FrameInfo.mSavedRegisters: the link register
#define UNWIND_SAVED_LINK_REGISTER 0x4000
// One function of the exception table; bit 0 of mSizeFlags: the frame data follows the entry.
typedef struct UnwindEntry {
    /* 00 */ u32 mFunction;
    /* 04 */ u32 mSizeFlags;
    /* 08 */ u32 mData;
} UnwindEntry;

typedef struct UnwindInfo {
    /* 00 */ u32 mFunction;
    /* 04 */ u8 *mFrameHeader;
    /* 08 */ u8 *mAction;
    /* 0c */ UnwindEntry *mTableStart;
    /* 10 */ UnwindEntry *mTableEnd;
    /* 14 */ u32 mUnk_14;
} UnwindInfo;

typedef struct FrameInfo {
    /* 00 */ u32 mRegisters[16];
    /* 40 */ u32 mUnk_40;
    /* 44 */ u32 mFrameSize;
    /* 48 */ u32 mFramePointerOffset;
    /* 4c */ u16 mSavedRegisters;
    /* 4e */ u8 mHasSavedArgs;
    /* 4f */ u8 mHasFramePointer;
    /* 50 */ u8 mFrameInLowRegister;
} FrameInfo;

typedef struct ThrowState {
    /* 00 */ const u8 *mTypeName;
    /* 04 */ u8 *mObject;
    /* 08 */ void (*mDestructor)(void *, s32);
    /* 0c */ struct CatchRecord *mCatchRecord;
    /* 10 */ u32 mReturnAddress;
    /* 14 */ u8 *mStackPointer;
    /* 18 */ u8 *mFramePointer;
    /* 1c */ FrameInfo mFrame;
} ThrowState;

typedef struct UnwindWalk {
    /* 00 */ UnwindInfo mInfo;
    /* 18 */ ThrowState mState;
} UnwindWalk;

#ifdef __cplusplus
extern "C" {
#endif

u8 GetCurrentCode(UnwindWalk *walk);

#ifdef __cplusplus
}
#endif

struct CatchRecord {
    /* 00 */ u8 *mObject;
    /* 04 */ const u8 *mTypeName;
    /* 08 */ void (*mDestructor)(void *, s32);
    /* 0c */ s32 *mObjectPointer;
    /* 10 */ s32 mAdjustedPointer;
    /* 14 */ u8 *mAction;
};

#ifdef __cplusplus
extern "C" {
#endif

void RunUnwindActions(ThrowState *throwState, UnwindInfo *info, u8 *stopAction);

#ifdef __cplusplus
}
#endif
