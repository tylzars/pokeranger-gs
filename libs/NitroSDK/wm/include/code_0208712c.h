#pragma once

#include "types.h"
#include "code_02086c98.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 *WmGetSharedDataAddress(WMDataSharing *dsInfo, u32 aidBitmap, u8 *receiveBuf, u32 aid);
int WM_StartKeySharing(WMDataSharing *buf, u16 port);

#ifdef __cplusplus
}
#endif
