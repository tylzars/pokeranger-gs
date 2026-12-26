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
struct Unk02017d5cY;
struct Unk02017d5cZ;
struct Unk0201adb4B;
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
