#pragma once

#include "types.h"
#include "unwind_action_code_read.h"
#include "code_02094020.h"


#ifdef __cplusplus
extern "C" {
#endif

void FindExceptionRecordForAddress(u32 address, UnwindInfo *info);

#ifdef __cplusplus
}
#endif
