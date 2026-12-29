#pragma once

#include "System/types.h"
#include "unwind_action_code_read.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL MatchEncodedTypeStrings(const u8 *throwType, const u8 *catchType, u32 *offsetOut);
u32 RestoreFrameRegistersFromStack(ThrowState *throwState, UnwindInfo *info, u8 *action);

#ifdef __cplusplus
}
#endif
