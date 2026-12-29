#pragma once

#include "System/types.h"
#include "unwind_action_code_read.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 *ReadSignedVariableLengthValue(u8 *data, s32 *result);
u8 *ReadUnsignedVariableLengthValue(u8 *data, u32 *result);
UnwindEntry *FindRecordCoveringAddress(UnwindEntry *table, s32 count, u32 address);

#ifdef __cplusplus
}
#endif
