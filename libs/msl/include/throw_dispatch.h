#pragma once

#include "System/types.h"
#include "unwind_action_code_read.h"

struct CatchBlock;

// One catch clause read from the action table.
struct CatchBlock {
    /* 0 */ s32 mTypeName;
    /* 4 */ u32 mCodeOffset;
    /* 8 */ s32 mRecordOffset;
};

#ifdef __cplusplus
extern "C" {
#endif

void StoreCaughtException(ThrowState *state, s32 recordOffset, s32 baseOffset);
void DispatchThrow(ThrowState *state);

#ifdef __cplusplus
}
#endif
