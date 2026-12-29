#pragma once

#include "System/types.h"
#include "unwind_action_code_read.h"

extern char __exception_table_start__[];
extern char __exception_table_end__[];

#ifdef __cplusplus
extern "C" {
#endif

s32 __FindExceptionTable(struct UnwindInfo *info, s32 address);

#ifdef __cplusplus
}
#endif
