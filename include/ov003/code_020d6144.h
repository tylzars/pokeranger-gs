#pragma once

#include "types.h"

class UnkStruct_ov003_020d5eb8;
struct Unk02009370;
struct Unk02018cb0Z;

struct Unkov003_020d6144Z {
    /* 0000 */ s32 pad_00[2];
    /* 0008 */ u8 mUnk_08[0x2388];
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ u8 mUnk_2394[0x1c];
    /* 23b0 */ u8 mUnk_23b0[0x1c];
    /* 23cc */ u8 mUnk_23cc[0x1c];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ u8 mUnk_23ec[0x1c];
    /* 2408 */ u8 mUnk_2408[0x1c];
    /* 2424 */ u8 mUnk_2424[0x1c];
    /* 2440 */ struct Unk02018cb0Z *mUnk_2440[8];
    /* 2460 */ s32 pad_2460[16];
    /* 24a0 */ struct Unk02009370 *mUnk_24a0;
    /* 24a4 */ struct Unk02009370 *mUnk_24a4;
    /* 24a8 */ s32 mUnk_24a8;
    /* 24ac */ s32 pad_24ac[5];
    /* 24c0 */ u16 mUnk_24c0[4];
    /* 24c8 */ u16 mUnk_24c8[4];
};

void func_ov003_020d6958(UnkStruct_ov003_020d5eb8 *a0);
void func_ov003_020d6a84(UnkStruct_ov003_020d5eb8 *a0);
void func_ov003_020d73f8(UnkStruct_ov003_020d5eb8 *a0, s32 a1);
