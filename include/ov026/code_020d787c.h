#pragma once

#include "types.h"

struct Unkov026_020d70c8;
struct Unk02016900;
struct Unk0202272c;
struct CMultiPlayPartnerInfo;
struct Unkov026_020d7b70;
struct Unkov026_020d7bb8Z;
struct Unkov026_020d7d48;
struct Unkov026_020d7d7c;
struct Unkov026_020d7db0Z;

struct Unkov026_020d7bb8Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unk02016900 *mUnk_04;
};

struct Unkov026_020d7d48 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
    /* c */ s16 mUnk_0c;
};

struct Unkov026_020d7d7c {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
};

struct Unkov026_020d7db0Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x4];
    /* 6 */ u8 mUnk_06;
};

extern struct Unk0202272c data_ov026_020e6d70;

void func_ov026_020d787c(struct Unkov026_020d70c8 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov026_020d7b70(struct Unkov026_020d7b70 *a0);
void func_ov026_020d7bb8(struct Unkov026_020d7bb8Z *a0, s32 a1);
s32 func_ov026_020d7c08(struct CMultiPlayPartnerInfo *a0);
void func_ov026_020d7cb0(struct Unkov026_020d70c8 *a0, s32 a1, s32 a2, s32 a3);
s32 func_ov026_020d7d48(struct Unkov026_020d7d48 *a0, s32 a1);
s32 func_ov026_020d7d7c(struct Unkov026_020d7d7c *a0, s32 a1);
s32 func_ov026_020d7db0(struct CMultiPlayPartnerInfo *a0, s32 a1);

class CMultiPlayLevelUpScene;

extern s32 data_ov026_020e6d60;

void func_ov026_020d8524(CMultiPlayLevelUpScene *a0);

struct Unkov026_020d9584Z;
struct Unkov026_020d915cY;
struct Unkov026_020d90ecZ;
class CMultiPlayLevelUpScene;

void func_ov026_020d90ec(struct Unkov026_020d90ecZ *a0);
void func_ov026_020d915c(struct Unkov026_020d915cY *a0);
void func_ov026_020d9424(s32 a0);
s32 func_ov026_020d9468(CMultiPlayLevelUpScene *a0);
s32 func_ov026_020d9500(CMultiPlayLevelUpScene *a0, s32 a1, s32 a2, s32 a3);
void func_ov026_020d9584(struct Unkov026_020d9584Z *a0);
s32 func_ov026_020d9694(CMultiPlayLevelUpScene *a0);
void func_ov026_020d96c4(CMultiPlayLevelUpScene *a0);
void func_ov026_020d96e4(CMultiPlayLevelUpScene *a0);
void func_ov026_020d9714(CMultiPlayLevelUpScene *a0, s32 a1, s32 a2, s32 a3);
