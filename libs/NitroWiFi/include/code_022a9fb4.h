#pragma once

#include "types.h"
#include "code_0226d0e0.h"
#include "code_0226d6a4.h"
#include "code_02084568.h"
#include "code_02078944.h"
#include "code_02085554.h"
#include "code_02085794.h"
#include "code_0206ef2c.h"
#include "code_022aa5b0.h"
#include "code_022ab20c.h"
#include "wireless_connection_manager.h"

#define WIRELESS_CALL_QUEUED 2

struct Unk022a9fb4 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk022a9fb4;

// The result of a wireless scan: the error code, state, channel list, the count of found devices and the found devices
// with their link levels.
typedef struct WMStartScanExCallback {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mErrcode;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mState;
    /* 0a */ u16 mChannelList;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mBssDescCount;
    /* 10 */ WMBssDesc *mBssDesc[0x10];
    /* 50 */ u16 mLinkLevel[0x10];
} WMStartScanExCallback;

#ifdef __cplusplus
extern "C" {
#endif

s32 WCM_Init(WCMWork *buf, u32 len);
BOOL WCM_Finish(void);
s32 WCM_StartupAsync(WCMConfig *config, void (*notify)(WCMNotice *));
s32 WCM_CleanupAsync(void);
s32 WCM_SearchAsync(const void *bssid, const u8 *essid, u32 option);
s32 WCM_BeginSearchAsync(const void *bssid, const u8 *essid, u32 option);
s32 WCM_EndSearchAsync(void);
s32 WCM_ConnectAsync(WMBssDesc *bssDesc, WCMWepDesc *wepDesc, u32 option);
s32 WCM_DisconnectAsync(void);
s32 WCM_TerminateAsync(void);
u32 WCM_GetPhase(void);
u32 WCM_UpdateOption(u32 option);

#ifdef __cplusplus
}
#endif
