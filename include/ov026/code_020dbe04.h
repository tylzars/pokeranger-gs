#pragma once

#include "main/code_02013b3c.h"
#include "types.h"
#include "ov026/code_020d1898_ov026.h"

class CMultiPlayQuestSelectLeaderScene;

struct Unkov026_020dc350;
struct Unkov026_020dc368Z;
struct Unkov026_020dc3b0Z;

struct Unkov026_020dc368Z {
    /* 0000 */ s32 pad_00[2290];
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 pad_23cc[21];
    /* 2420 */ struct Unkov026_020d20e0Z mUnk_2420[1];
};

struct Unkov026_020dc3b0Z {
    /* 0000 */ s32 pad_00[4];
    /* 10 */ class UnkStruct_02016094 mUnk_10;
    /* 2398 */ u8 mUnk_2398[0x30];
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 pad_23cc[21];
    /* 2420 */ struct Unkov026_020d20e0Z mUnk_2420[14];
    /* 2642 */ struct Unkov026_020d20e0Z mUnk_2642;
    /* 2669 */ u8 pad_2669[0x3];
    /* 266c */ s32 mUnk_266c;
};

void func_ov026_020dc350(struct Unkov026_020dc350 *a0);
void func_ov026_020dc368(struct Unkov026_020d20e0Z *a0, struct Unkov026_020dc368Z *a1);
void func_ov026_020dc3b0(struct Unkov026_020dc3b0Z *a0, s32 a1);
