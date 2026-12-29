#pragma once

#include "msl.h"
#include "System/types.h"
#include "unwind_action.h"

#ifdef __cplusplus
extern "C" {
#endif

void ParseExceptionFrameRecord(ThrowState *throwState, UnwindInfo *info);

u8 *SkipExceptionRecordHeader(u8 *cursor);

void FindExceptionRecordForAddress(u32 address, UnwindInfo *info);

#ifdef __cplusplus
}
#endif

extern char __exception_table_start__[];
extern char __exception_table_end__[];

#ifdef __cplusplus
extern "C" {
#endif

s32 __FindExceptionTable(struct UnwindInfo *info, s32 address);

s32 SwiCloseFile(void);

#ifdef __cplusplus
}
#endif
