#pragma once

#include "types.h"

struct ConnectionGlobals;

struct ConnectionWork;

// What the game gives to open a session.
struct SessionOpenData {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

// The work block of the wireless connection.
struct ConnectionWork {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 mMode;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mConnectedCount;
    /* 007 */ u8 pad_07;
    /* 008 */ u8 mUnk_08[0x8];
    /* 010 */ u8 mUnk_10[0x44];
    /* 054 */ u8 mUnk_54;
    /* 055 */ u8 pad_55[0x8b];
    /* 0e0 */ u8 mBeaconData[0x54];
    /* 134 */ u8 pad_134[0xc00];
    /* d34 */ u8 mMacAddresses[8][6];
    /* d64 */ u8 pad_d64[0x20];
    /* d84 */ void *mUnk_d84;
    /* d88 */ s32 mUnk_d88;
    /* d8c */ u8 mUnk_d8c;
    /* d8d */ u8 pad_d8d[0x3];
    /* d90 */ struct SessionOpenData *mUnk_d90;
    /* d94 */ s32 mGgid;
    /* d98 */ u16 mChannel;
    /* d9a */ u16 mInitialConnectedBitmap;
    /* d9c */ u8 mConnectChannel;
    /* d9d */ u8 mChannelTimer;
    /* d9e */ u8 mEndState;
    /* d9f */ u8 mPortCallbackSet;
    /* da0 */ u8 mShutDownStep;
    /* da1 */ u8 mUnk_da1_0 : 1;
    /* da1 */ u8 mUnk_da1_1 : 1;
    /* da1 */ u8 mUnk_da1_2 : 1;
    /* da1 */ u8 mIncrementsTgid : 1;
    /* da1 */ u8 mEndRequested : 1;
    /* da1 */ u8 mEntryFlag : 1;
    /* da2 */ u8 pad_da2[0x2];
};

struct ConnectionGlobals {
    /* 0 */ u16 mTgid;
    /* 4 */ s32 mWvrState;
    /* 8 */ struct ConnectionWork *mWork;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_ov027_020d1600(void);
s32 func_ov027_020d1638(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct ConnectionGlobals data_ov027_020eac94;
#ifdef __cplusplus
}
#endif
