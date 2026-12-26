#pragma once

#include "ov004/code_02276b78.h"
#include "ov004/code_02277680.h"
#include "code_0229fcb8.h"
#include "code_022a0034.h"
#include "types.h"
#include "code_020846d0.h"
#include "code_02085554.h"

struct EssidMelcoRequest;
struct Unkov004_02277cc0;
struct PacketTag;
struct SendPacketScratch;
struct ParsedItems;
struct Unkov004_02278378Z;
struct Unkov004_022784bcY;
struct Unkov004_02278604Y;
struct Unkov004_022786e4;
struct KeyStreamState;
struct WaitTimeout;
struct Unk022a0224Z;
struct EssidEntry;
struct EssidEntryList;
struct Unkov004_022b1830;

typedef struct SendPacketScratch {
    /* 00 */ s32 mDestinationAddress;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mOwnAddress;
} SendPacketScratch;

typedef struct ParsedItems {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ struct FourValueRecord mFourValueRecord0;
    /* 138 */ struct FourValueRecord mFourValueRecord1;
    /* 268 */ struct SingleValueRecord mSingleValueRecord0;
    /* 2d8 */ struct SingleValueRecord mSingleValueRecord1;
    /* 348 */ u8 pad_348[0x8];
} ParsedItems;

typedef struct Unkov004_02278378Z {
    /* 0 */ s8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
} Unkov004_02278378Z;

typedef struct Unkov004_022784bcY {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
} Unkov004_022784bcY;

typedef struct Unkov004_02278604Y {
    /* 0 */ u8 mUnk_00[1];
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 mUnk_06[0x4];
} Unkov004_02278604Y;

typedef struct KeyStreamState {
    /* 0 */ s32 mIndex;
    /* 4 */ s32 mSwapIndex;
    /* 8 */ u8 *mTable;
    /* c */ u32 mTableCount;
} KeyStreamState;

typedef struct WaitTimeout {
    /* 0 */ s32 mSeconds;
    /* 4 */ s32 mMicroseconds;
} WaitTimeout;

typedef struct EssidEntry {
    /* 00 */ s32 mEssidLength;
    /* 04 */ u8 mEssid[0x20];
    /* 24 */ s32 mChannel;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ u8 mAddress[0x8];
    /* 38 */ s32 mCodeCount;
    /* 3c */ u8 mCodes[16];
    /* 4c */ s32 mBeaconPeriod;
    /* 50 */ s32 mMode;
} EssidEntry;

typedef struct EssidEntryList {
    /* 0 */ s32 mCount;
    /* 4 */ struct EssidEntry mEntries[1];
} EssidEntryList;

typedef struct Unkov004_022b17c4 {
    /* 00 */ struct Unkov004_0226e9f8 mUnk_00;
    /* 34 */ u8 pad_34[0x24];
} Unkov004_022b17c4;

typedef struct Unkov004_022b1830 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 pad_03[0x1];
} Unkov004_022b1830;

#ifdef __cplusplus
extern "C" {
#endif

extern u8 data_ov004_022b17b8[];
extern struct Unkov004_022b17c4 data_ov004_022b17c4;
extern struct Unkov004_022b1830 data_ov004_022b1830[12];
extern s32 data_ov004_022ef740[];
extern struct ParsedItems data_ov004_022efb40[2];
extern u8 data_ov004_022f01e8[];
extern u8 data_ov004_022f01ea[];
extern OSMessageQueue data_ov004_022f0280;

s32 func_ov004_02278204(s32 a0, struct Unkov004_02277cc0 *a1, s32 a2, struct ParsedItems *a3, u8 *a4);
s32 func_ov004_02278314(s32 a0);
s32 func_ov004_02278324(s32 a0, struct SendPacketScratch *a1, struct PacketTag *a2, s32 a3);
s32 func_ov004_02278378(struct SendPacketScratch *a0, struct PacketTag *a1, s32 a2);
s32 func_ov004_022784bc(struct SendPacketScratch *a0, struct PacketTag *a1, s32 a2);
s32 func_ov004_02278598(struct SendPacketScratch *a0, struct PacketTag *a1, s32 a2);
s32 func_ov004_02278604(struct Unkov004_02278604Y *a0);
void func_ov004_02278690(s32 a0, u16 *a1, void *a2, s16 *a3, s16 *a4, void *a5);
void func_ov004_022786e4(struct Unkov004_022786e4 *a0, s32 a1, s32 a2, s32 a3, s8 a4, s8 a5, u8 *a6);
void func_ov004_0227873c(struct Unkov004_022786e4 *a0, s32 a1, s32 a2, s32 a3);
s32 func_ov004_022787a4(void *a0, u16 *a1, s32 a2, u8 *a3, u16 *a4, u8 *a5, s32 a6);
s32 func_ov004_02278820(u8 *a0, u8 *a1, s32 a2, s32 a3, void *a4, void *a5, s32 a6);
void func_ov004_022788a8(struct KeyStreamState *a0, u8 *a1, u32 a2, u32 a3);
void func_ov004_0227890c(struct KeyStreamState *a0, u8 *a1, u8 *a2, u32 a3);
s32 func_ov004_02278938(struct KeyStreamState *a0);
s32 func_ov004_02278978(u8 *a0, s32 a1);
s32 func_ov004_022789a0(s32 a0, u8 *a1, s32 a2, s32 a3, s32 *a4);
void func_ov004_022789d8(s32 a0, s32 *a1);
s32 func_ov004_02278a10(void *a0, s32 a1, u8 *a2, s32 a3);
void func_ov004_02278a8c(s32 a0, u8 *a1, s32 a2, s8 *a3, s32 a4);
void func_ov004_02278ac0(s8 *a0, void *a1, s32 a2);
void func_ov004_02278ae4(u8 *a0, s32 a1, u8 *a2);
s32 func_ov004_02278b14(s32 a0, s32 a1);
void func_ov004_02278b2c(s32 a0, s32 a1);
s32 func_ov004_02278b3c(s32 a0, s32 a1, s32 a2);
s32 func_ov004_02278b94(void);
s32 func_ov004_02278bb8(u8 *a0, u8 *a1, s32 a2);
void func_ov004_02278bd8(void *a0, void *a1, s32 a2);
void func_ov004_02278be8(void *a0, s32 a1, s32 a2);
s32 func_ov004_02278bf4(s32 a0, void *a1, s32 a2, s32 a3, SOCSockAddrIn *a4, s32 *a5);
void func_ov004_02278c5c(s32 a0, void *a1, s32 a2, s32 a3, SOCSockAddrIn *a4, s32 a5);
s32 func_ov004_02278c6c(s32 a0, s32 a1, s32 a2, s32 *a3, s32 a4);
s32 func_ov004_02278c08(s32 a0, struct Unk022a0224Z *a1, void *a2, void *a3, struct WaitTimeout *a4);
s32 func_ov004_02278c70(s32 a0, s32 a1, s32 a2);
s32 func_ov004_02278c78(s32 a0, SOCSockAddrIn *a1, s32 a2);
void func_ov004_02278c84(s32 a0);
s32 func_ov004_02278c8c(u32 a0);
s32 func_ov004_02278cb4(s32 a0);
s32 func_ov004_02278ccc(u32 a0);
s32 func_ov004_02278cf4(s32 a0);
s32 func_ov004_02278d0c(u8 *a0);
s32 func_ov004_02278d20(void);
void func_ov004_02278d90(struct Unk022a0224Z *a0);
void func_ov004_02278d9c(s32 a0, struct Unk022a0224Z *a1);

#ifdef __cplusplus
}
#endif
