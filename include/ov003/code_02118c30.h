#pragma once

#include "types.h"

struct Unk02009370;
struct Unkov003_02119264;
struct Unkov003_021193f4;
struct Unkov003_0211929c;
struct Unkov003_021193f4_2;

struct Unkov003_02119264 {
    /* 00 */ u8 pad_00[0x4c];
    /* 4c */ u8 mUnk_4c[0x50];
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ u8 pad_a8[0x4];
    /* ac */ s32 mUnk_ac;
};

extern u8 data_ov003_0211dd6c[];
extern u8 data_ov003_0211ddc4[];

struct Unkov003_02119264 *func_ov003_02119264(struct Unkov003_02119264 *a0);
void func_ov003_0211929c(struct Unkov003_021193f4 *a0, struct Unk02009370 *a1);
void func_ov003_021193dc(s32 a0);
void func_ov003_0211929c(struct Unkov003_0211929c *a0, s32 a1);
void func_ov003_021193f4(struct Unkov003_021193f4_2 *a0, s32 a1);
