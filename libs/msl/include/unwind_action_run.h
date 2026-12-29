#pragma once

#include "System/types.h"
#include "unwind_action_code_read.h"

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
