#pragma once

#include "type_match_and_register_restore.h"

#ifdef __cplusplus
extern "C" {
#endif

void ParseExceptionFrameRecord(ThrowState *throwState, UnwindInfo *info);

#ifdef __cplusplus
}
#endif
