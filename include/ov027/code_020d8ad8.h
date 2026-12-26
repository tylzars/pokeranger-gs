#pragma once

#include "types.h"

struct Unkov027_020d8c7c;
struct Unkov027_020da558;

struct Unkov027_020da558 {
    /* 0 */ s32 mScanBuf;
    /* 4 */ u16 mChannel;
    /* 6 */ u16 mMaxChannelTime;
    /* 8 */ u8 mBssid;
    /* 9 */ u8 mUnk_09;
    /* a */ u8 mUnk_0a;
    /* b */ u8 mUnk_0b;
    /* c */ u8 mUnk_0c;
    /* d */ u8 mUnk_0d;
};

s32 SetNextLinkScanChannel(void);
void LinkIndicationCallback(struct Unkov027_020d8c7c *a0);
