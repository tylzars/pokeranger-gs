#pragma once

#include "types.h"
#include "unwind_action_code_read.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL MatchEncodedTypeStrings(const u8 *a, const u8 *b, u32 *c);
u32 RestoreFrameRegistersFromStack(ThrowState *a, UnwindInfo *b, u8 *c);

#ifdef __cplusplus
}
#endif
