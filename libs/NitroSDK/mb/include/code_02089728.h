#pragma once

#include "types.h"
#include "code_02085554.h"

// One multiboot game a parent offers: icon, parent, name, introduction, player counts and flags, mNext and mBssDesc.
struct Unk02089b68 {
    /* 00 */ u8 pad_00[0x16];
};

typedef struct GameInfoEntry {
    /* 000 */ u8 mIcon[0x220];
    /* 220 */ u8 mParent[0x16];
    /* 236 */ u8 mMaxPlayerNum;
    /* 237 */ u8 mUnk_237;
    /* 238 */ u8 mGameName[0x60];
    /* 298 */ u8 mGameIntroduction[0xc0];
    /* 358 */ u8 mNowPlayerNum;
    /* 359 */ u8 mUnk_359;
    /* 35a */ u16 mNowPlayerFlag;
    /* 35c */ u16 mChangePlayerFlag;
    /* 35e */ struct Unk02089b68 mMember[15];
    /* 4a8 */ u8 mUserVolatData[8];
    /* 4b0 */ u16 mBroadcastedPlayerFlag;
    /* 4b2 */ u8 mDataAttr;
    /* 4b3 */ u8 mSeqNoFixed;
    /* 4b4 */ u8 mSeqNoVolat;
    /* 4b5 */ u8 mFileNo;
    /* 4b6 */ u8 mPad[2];
    /* 4b8 */ u32 mGgid;
    /* 4bc */ struct GameInfoEntry *mNext;
    /* 4c0 */ WMBssDesc mBssDesc;
} GameInfoEntry;

#ifdef __cplusplus
extern "C" {
#endif

void MB_UpdateGameInfoMember(GameInfoEntry *entry, const void *records, u32 recordMask, u32 value);
s32 mystrlen(const u16 *string);

#ifdef __cplusplus
}
#endif
