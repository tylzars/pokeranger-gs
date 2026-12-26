#pragma once

#include "types.h"
#include "unwind_action_code_read.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 *ReadSignedVariableLengthValue(u8 *a, s32 *b);
u8 *ReadUnsignedVariableLengthValue(u8 *a, u32 *b);
UnwindEntry *FindRecordCoveringAddress(UnwindEntry *a, s32 b, u32 c);

#ifdef __cplusplus
}
#endif
