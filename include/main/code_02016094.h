#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_02001000.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_02018650.h"

class UnkStruct_02016094;
struct Unk01ff8050B;
struct Unk020064acA;
struct Unk02009064;
struct Unk0201620cY;
struct Unk02016fb8X;
struct Unk02017d5cY;
struct Unk02017d5cZ;
struct Unk0201a6e0;
struct Unk0201ad20;
struct Unk0201adb4B;
struct Unk0201b5a8;
struct Unk0201adb4C;
struct Unk0201adb4D;
struct Unk020aa714;

struct Unk020064acA {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x40];
    /* 4c */ struct Unk01ff8050B *mUnk_4c;
    /* 50 */ u8 pad_50[0x48];
    /* 98 */ struct Unk02009064 *mUnk_98;
    /* 9c */ u8 pad_9c[0xc];
    /* a8 */ s32 mUnk_a8;
};

struct Unk02017d5cY {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 (*mUnk_04)(...);
};

struct Unk02017d5cZ {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 (*mUnk_04)(...);
};

struct Unk0201a6e0 {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ struct Unk0201b5a8 *mUnk_68;
};

struct Unk0201ad20B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 mUnk_2c;
};

struct Unk0201ad20 {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[2];
    /* 14 */ struct UnkS32x4 mUnk_14;
    /* 24 */ s32 pad_24[2];
    /* 2c */ struct Unk0201ad20B *mUnk_2c;
    /* 30 */ class UnkStruct_02016094 *mUnk_30;
    /* 34 */ class UnkStruct_0201ac14 *mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[1];
    /* 40 */ s32 mUnk_40;
    /* 44 */ struct Unk0201adb4B *mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
};

struct Unk0201adb4B {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unk0201adb4C *mUnk_08;
};

struct Unk0201adb4D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x34];
};

struct Unk0201adb4C {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk0201adb4D mUnk_28[1];
};

extern struct Unk020aa714 data_020aa714;

s32 func_02016094(s32 a0);
s32 func_020161dc(s32 a0);
s32 func_02016094(s32 a0);
