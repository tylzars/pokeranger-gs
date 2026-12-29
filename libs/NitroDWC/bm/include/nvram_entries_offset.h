#pragma once

#include "System/types.h"

struct NvramPages;

#ifdef __cplusplus
extern "C" {
#endif

s32 ReadNvramEntriesOffset(struct NvramPages *pages);

#ifdef __cplusplus
}
#endif
