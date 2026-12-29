#pragma once

#include "System/types.h"
#include "access_point_specify_and_memory.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 ReadNvramFirstThreeEntries(DWCMemPage *buffer);

#ifdef __cplusplus
}
#endif
