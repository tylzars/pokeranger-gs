#pragma once

#include "System/types.h"
#include "nns_fnd.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 *NNS_FndGetArchiveFileByIndex(NNSFndArchive *archive, u32 index);

s32 NopAlwaysZeroAllocTexVramKey(void);
s32 NopAlwaysMinusOneFreeTexVramKey(void);
s32 NopAlwaysZeroAllocPlttVramKey(void);
s32 NopAlwaysMinusOneFreePlttVramKey(void);

#ifdef __cplusplus
}
#endif
