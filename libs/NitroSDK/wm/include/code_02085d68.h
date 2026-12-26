#pragma once

#include "types.h"
#include "code_02084568.h"
#include "code_02085794.h"

typedef struct {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[2];
    /* 04 */ void *mUnk_04;
    /* 08 */ u8 mUnk_08[0x18];
    /* 20 */ u32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
} WMConnectMsg;

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_EndScan(WirelessMessageCallback callback);
int WM_StartConnectEx(WirelessMessageCallback callback, u16 *pInfo, void *ssid, BOOL powerSave, u16 authMode);
int WM_Disconnect(WirelessMessageCallback callback, u32 aid);

#ifdef __cplusplus
}
#endif
