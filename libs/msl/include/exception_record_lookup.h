#pragma once

#include "System/types.h"
#include "unwind_action_code_read.h"

#ifdef __cplusplus
extern "C" {
#endif

void FindExceptionRecordForAddress(u32 address, UnwindInfo *info);

#ifdef __cplusplus
}
#endif
