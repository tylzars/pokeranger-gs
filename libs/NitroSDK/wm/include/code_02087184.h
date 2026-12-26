#pragma once

#include "types.h"
#include "code_02084568.h"
#include "code_02085794.h"
#include "code_020858dc.h"

#ifdef __cplusplus
extern "C" {
#endif

int WM_SetWEPKey(WirelessMessageCallback callback, u32 wepmode, void *wepkey);
int WM_SetWEPKeyEx(WirelessMessageCallback callback, u16 wepmode, u16 wepkeyid, void *wepkey);
int WM_SetGameInfo(WirelessMessageCallback callback, const void *userGameInfo, u16 userGameInfoSize, u32 ggid, u16 tgid,
                   u8 attr);
int WM_SetBeaconIndication(WirelessMessageCallback callback, u16 flag);
int WM_SetLifeTime(WirelessMessageCallback callback, u32 tableNumber, u32 camLifeTime, u32 frameLifeTime,
                   u16 mpLifeTime);

#ifdef __cplusplus
}
#endif
