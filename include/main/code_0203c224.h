#pragma once

#include "types.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202f9c8.h"

struct Unk020305c4B;
struct Unk02030620;
struct Unk02030ad0B;
struct Unk0203c61c;
struct Unk0209bdb8;
struct Unk0209bdd8;
class UnkStruct_0203c7f8;

struct Unk0203c61c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x10];
    /* 44 */ struct Unk02030ad0B mUnk_44;
    /* 50 */ struct Unk020305c4B mUnk_50;
};

extern u16 data_0209c2d8[3];
extern struct Unk0209bdb8 data_0209c2de;
extern struct Unk0209bdb8 data_0209c2e8;
extern struct Unk0209bdd8 data_0209c2f4;
extern struct Unk0209bdd8 data_0209c31c;
extern struct Unk0209bdb8 data_0209c344;

UnkStruct_0203c7f8 *func_0203c7f8(UnkStruct_0203c7f8 *a0);
