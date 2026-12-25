#pragma once

#include "types.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010000.h"

struct Unkov003_020ed9f4_2;
struct Unk0200b95c;
struct Unkov003_020ecd08;
struct Unkov003_020ed91c;
struct Unkov003_020ed9f4;
struct Unkov003_020edb3cZ;
struct Unkov003_0211b6c0;

struct Unkov003_020ecd08 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ struct Unk0200ac1c mUnk_04;
    /* 07c */ struct Unk0200b888 mUnk_7c;
    /* 104 */ struct Unk0200ac1c mUnk_104;
    /* 17c */ struct Unk0200b888 mUnk_17c;
    /* 204 */ struct Unk0200b888 mUnk_204;
    /* 28c */ struct Unk0200b95c *mUnk_28c;
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ u16 mUnk_298;
    /* 29a */ u8 pad_29a[0x2];
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ u8 pad_2a0[0x1];
    /* 2a1 */ u8 mUnk_2a1;
    /* 2a2 */ u8 pad_2a2[0x2];
    /* 2a4 */ UnkStruct_020103f4 mUnk_2a4[2];
    /* 64c */ UnkStruct_020103f4 mUnk_64c;
};

struct Unkov003_020ed91c {
    struct Unkov003_020ecd08 *func_ov003_020ed44c_inline(s32 a1) {
        return a1 < mUnk_3a70 ? &mUnk_190[a1] : NULL;
    }

    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x3];
    /* 0008 */ struct Unk0200ac1c mUnk_08;
    /* 0080 */ u8 pad_80[0x88];
    /* 0108 */ struct Unk0200b888 mUnk_108;
    /* 0190 */ struct Unkov003_020ecd08 mUnk_190[7];
    /* 3a70 */ u8 mUnk_3a70;
};

struct Unkov003_020edb3cZ {
    /* 0 */ s32 mUnk_00[4];
};

struct Unkov003_0211b6c0 {
    /* 0 */ s32 mUnk_00[18];
};

extern struct Unkov003_020edb3cZ data_ov003_02119778;
extern struct Unkov003_0211b6c0 data_ov003_0211b6c0[];

s32 func_ov003_020ed44c(struct Unkov003_020ed91c *a0);
void func_ov003_020ed870(struct Unkov003_020ed91c *a0, s32 a1);
void func_ov003_020ed91c(struct Unkov003_020ed91c *a0);
void func_ov003_020ed964(void);
void func_ov003_020ed968(s32 a0);
void func_ov003_020ed9f4(struct Unkov003_020ed9f4_2 *a0);
void func_ov003_020eda50(struct Unkov003_020ed9f4 *a0);
s32 func_ov003_020eda68(struct Unkov003_020ed91c *a0, s32 a1, s32 a2);
s32 func_ov003_020edb24(s32 a0, s32 a1);
s32 func_ov003_020edb3c(s32 a0, s32 a1);
s32 func_ov003_020edb7c(s32 a0, s32 a1, s32 a2);
