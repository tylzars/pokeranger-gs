#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WriteFlaggedNvramEntries(s32 data, s32 *flags, s32 verifyBuffer);

#ifdef __cplusplus
}
#endif
