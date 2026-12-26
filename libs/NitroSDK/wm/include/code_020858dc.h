#pragma once

#include "types.h"
#include "code_02084568.h"
#include "code_02085554.h"
#include "code_02085794.h"

#define GAME_INFO_LENGTH_LIMIT 0x70
#define BEACON_PERIOD_MIN 10
#define BEACON_PERIOD_MAX 0x3e8
#define CHANNEL_NUMBER_LIMIT 0xe

#define WIRELESS_PARENT_GAME_INFO_MAX_LENGTH 0x70

#define WIRELESS_BEACON_PERIOD_MIN 10

#define WIRELESS_BEACON_PERIOD_MAX 0x3e8

#define WIRELESS_CHANNEL_MAX 0xe

typedef struct ParentParameter {
    /* 00 */ struct UserGameInfo *mUserGameInfo;
    /* 04 */ u16 mUserGameInfoLength;
    /* 06 */ u8 mUnk_06[2];
    /* 08 */ u32 mGgid;
    /* 0c */ u16 mTgid;
    /* 0e */ u16 mEntryFlag;
    /* 10 */ u16 mMaxEntry;
    /* 12 */ u16 mMultiBootFlag;
    /* 14 */ u16 mKsFlag;
    /* 16 */ u16 mCsFlag;
    /* 18 */ u16 mBeaconPeriod;
    /* 1a */ u8 mUnk_1a[0x18];
    /* 32 */ u16 mChannel;
    /* 34 */ u16 mParentMaxSize;
    /* 36 */ u16 mChildMaxSize;
} ParentParameter;

#ifdef __cplusplus
extern "C" {
#endif

int WM_Reset(WirelessMessageCallback callback);
int WM_End(WirelessMessageCallback callback);
s32 WM_SetParentParameter(WirelessMessageCallback callback, ParentParameter *pparaBuf);
u32 WmCheckParentParameter(const ParentParameter *param);
int WMi_StartParentEx(WirelessMessageCallback callback, BOOL powerSave);

#ifdef __cplusplus
}
#endif
