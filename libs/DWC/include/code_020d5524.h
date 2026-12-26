#pragma once

#include "types.h"

struct SyncPlayerData;

struct AidSyncWork;

struct SyncPlayerData {
    /* 0 */ u8 pad_00[0x46];
};

// The values and player data that the units of a session synchronise.
struct AidSyncWork {
    /* 000 */ u8 mUnk_00[8][2];
    /* 010 */ u8 mAidSyncValue[8];
    /* 018 */ struct SyncPlayerData mPlayerData[8];
    /* 248 */ u8 mHasPlayerData[8];
    /* 250 */ u8 mSyncedValue;
    /* 251 */ u8 mSyncValue;
    /* 252 */ u8 mSyncPending;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_ov027_020d5524(void);
void func_ov027_020d5550(s32 a0, s32 a1, u8 *a2);
void func_ov027_020d55fc(s32 a0, s32 a1, u8 *a2);
void func_ov027_020d561c(s32 a0, s32 a1, u8 *a2);
void func_ov027_020d5634(s32 a0);
void func_ov027_020d5654(void);
s32 func_ov027_020d56a0(s32 a0);
void func_ov027_020d56cc(s32 a0, s32 a1, u8 *a2);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct AidSyncWork *data_ov027_020eacb0;
#ifdef __cplusplus
}
#endif
