#pragma once

#include "code_0227470c.h"
#include "types.h"
#include "code_020865dc.h"

struct Unk02274d3cB;
struct Unk0208b094B;
struct Unk0208b094;

typedef struct Unk02274d3cB {
    /* 0 */ u8 pad_00[0x1];
} Unk02274d3cB;

typedef struct Unk0208b094B {
    /* 0 */ u8 pad_00[0x1];
} Unk0208b094B;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0208b094 {
    /* 0000 */ struct Unk02274d3cC *mParentParameter;
    /* 0004 */ u16 mUnk_04;
    /* 0006 */ u8 pad_06[0x2];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u16 mUnk_0c;
    /* 000e */ u16 mUnk_0e;
    /* 0010 */ u16 mUnk_10;
    /* 0012 */ u16 mUnk_12;
    /* 0014 */ u16 mUnk_14;
    /* 0016 */ u16 mUnk_16;
    /* 0018 */ u16 mUnk_18;
    /* 001a */ u8 pad_1a[0x18];
    /* 0032 */ u16 mUnk_32;
    /* 0034 */ u16 mUnk_34;
    /* 0036 */ u16 mUnk_36;
    /* 0038 */ u8 pad_38[0x8];
    /* 0040 */ s32 mState;
    /* 0044 */ s32 mConnectMode;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 (*mConnectCallback)(...);
    /* 0050 */ u16 mUnk_50;
    /* 0052 */ u16 mConnectedMask;
    /* 0054 */ s32 mErrorCode;
    /* 0058 */ s32 mRandomSeed;
    /* 005c */ u16 mDecidedChannel;
    /* 005e */ u16 mLowestBusyRatio;
    /* 0060 */ u16 mLowestBusyChannelMask;
    /* 0062 */ u8 pad_62[0x1e];
    /* 0080 */ u8 mWmSystemBuffer[0x3c0];
    /* 0440 */ struct Unk02274d3cB mUnk_440;
    /* 0441 */ u8 pad_441[0xbf];
    /* 0500 */ u16 mUnk_500;
    /* 0502 */ u16 mUnk_502;
    /* 0504 */ struct Unk0208b094B *mUnk_504;
    /* 0508 */ s32 (*mUnk_508)(...);
    /* 050c */ u8 mUnk_50c;
    /* 050d */ u8 mUnk_50d;
    /* 050e */ u8 pad_50e[0xa];
    /* 0518 */ u16 mUnk_518;
    /* 051a */ u16 mUnk_51a;
    /* 051c */ s32 (*mUnk_51c)(...);
    /* 0520 */ s32 mUnk_520;
    /* 0524 */ u16 mUnk_524;
    /* 0526 */ u16 mUnk_526;
    /* 0528 */ u16 mUnk_528;
    /* 052a */ u16 mUnk_52a;
    /* 052c */ u16 mUnk_52c;
    /* 052e */ u8 pad_52e[0x2];
    /* 0530 */ u16 mUnk_530;
    /* 0532 */ u8 pad_532[0x6];
    /* 0538 */ u16 mUnk_538;
    /* 053a */ u8 pad_53a[0xe];
    /* 0548 */ u16 mUnk_548;
    /* 054a */ u8 pad_54a[0x96];
    /* 05e0 */ u16 mUnk_5e0;
    /* 05e2 */ u16 mUnk_5e2;
    /* 05e4 */ s32 mUnk_5e4;
    /* 05e8 */ s32 mUnk_5e8;
    /* 05ec */ u8 pad_5ec[0x994];
    /* 0f80 */ u8 mSendBuffer[0xe0];
    /* 1060 */ u8 mReceiveBuffer[0x240];
    /* 12a0 */ s32 mSendBufferSize;
    /* 12a4 */ s32 mReceiveBufferSize;
    /* 12a8 */ u8 pad_12a8[0x100];
    /* 13a8 */ s32 mUnk_13a8;
    /* 13ac */ s32 (*mWepKeyCallback)(...);
    /* 13b0 */ s32 mUnk_13b0;
    /* 13b4 */ u8 pad_13b4[0xc];
    /* 13c0 */ u8 mWepKey[0x20];
    /* 13e0 */ WMDataSharing mDataSharingInfo;
    /* 1c00 */ WMDataSet mReceiveData;
    /* 1e00 */ u8 mKeySharingInfo[0x1f];
    /* 1e1f */ u8 mUnk_1e1f[0x1];
} Unk0208b094;

#ifdef __cplusplus
}
#endif
