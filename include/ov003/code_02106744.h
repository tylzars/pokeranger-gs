#pragma once

#include "main/code_0204fea8.h"
#include "types.h"
#include "ov003/code_0211a6a8.h"
#include "ov003/code_02102428.h"

struct Unk0200e61cY;

struct Unkov003_02106744B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_02106744 {
    /* 0000 */ u8 pad_00[0x2c4];
    /* 02c4 */ s32 mUnk_2c4;
    /* 02c8 */ s32 mUnk_2c8;
    /* 02cc */ u8 pad_2cc[0xb3c];
    /* e08 */ struct Unk0200e61cY mUnk_e08;
    /* e14 */ u8 mUnk_e14[0x34];
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ u8 pad_e4c[0x8];
    /* 0e54 */ struct Unkov003_02106744B *mUnk_e54;
    /* 0e58 */ u8 pad_e58[0x13d4];
    /* 222c */ u32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x20];
    /* 2250 */ s32 mUnk_2250;
    /* 2254 */ u8 pad_2254[0x15c];
    /* 23b0 */ CSkyCaptureContext *mUnk_23b0;
};

struct Unkov003_020d9b80W {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 mUnk_09;
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 mUnk_0b;
    /* 00c */ u8 mUnk_0c;
    /* 00d */ u8 mUnk_0d;
    /* 00e */ u8 pad_0e[0x3];
    /* 011 */ u8 mUnk_11[7];
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 pad_19[0x5];
    /* 01e */ u16 mUnk_1e;
    /* 020 */ u16 mUnk_20[1];
};

struct Unkov003_02106744C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x3a];
    /* 48 */ u8 mUnk_48;
};

void LoadCapturePokemon(CSkyCaptureContext *a0);
void func_ov003_02117388(CSkyCaptureContext *a0, s32 a1, s32 a2);
