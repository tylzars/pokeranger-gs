#pragma once

#include "types.h"
#include "unwind_action_code_read.h"

struct CatchAction;

// One catch clause read from the action table.
struct CatchAction {
    /* 0 */ s32 mTypeName;
    /* 4 */ u32 mCodeOffset;
    /* 8 */ s32 mRecordOffset;
};

#ifdef __cplusplus
extern "C" {
#endif

void StoreCaughtException(ThrowState *a0, s32 a1, s32 a2);
void DispatchThrow(ThrowState *a0);

#ifdef __cplusplus
}
#endif
