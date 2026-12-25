#pragma once

#include "types.h"
#include "ov002/code_020dbab8.h"

struct Unk0200e470A;
struct Unk02012ae0Y;
struct Unk020b8a94;
class UnkStruct_02106564;
struct Unkov002_020d7d20;
struct Unkov002_020f8854;
struct Unkov002_02126138;

struct Unk020b8a94 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x222];
};

struct Unkov002_020d7d20 {
    /* 0000 */ u8 pad_00[0xb0];
    /* 00b0 */ u8 mUnk_b0[0xba0];
    /* 0c50 */ u8 mUnk_c50[0x11a4];
    /* 1df4 */ struct Unkov002_020f8854 *mUnk_1df4;
    /* 1df8 */ u8 pad_1df8[0x74];
    /* 1e6c */ u8 mUnk_1e6c[0x70];
    /* 1edc */ u8 mUnk_1edc[0x5c];
    /* 1f38 */ struct Unkov002_02126138 *mUnk_1f38;
    /* 1f3c */ struct Unkov002_02126138 *mUnk_1f3c;
    /* 1f40 */ u8 pad_1f40[0x4];
    /* 1f44 */ struct Unk02012ae0Y *mUnk_1f44;
    /* 1f48 */ UnkStruct_02106564 *mUnk_1f48;
    /* 1f4c */ u8 mUnk_1f4c[0x28];
    /* 1f74 */ u8 mUnk_1f74[0x24];
    /* 1f98 */ u8 mUnk_1f98[0x8];
    /* 1fa0 */ u8 mUnk_1fa0[0x18];
    /* 1fb8 */ u8 mUnk_1fb8[0x30];
    /* 1fe8 */ u8 mUnk_1fe8[0x30];
    /* 2018 */ u8 mUnk_2018[0x18];
    /* 2030 */ u8 mUnk_2030[0x18];
    /* 2048 */ u8 mUnk_2048[0x26c];
    /* 22b4 */ s32 mUnk_22b4;
    /* 22b8 */ u8 pad_22b8[0xc];
    /* 22c4 */ struct Unk0200e470A mUnk_22c4;
};

extern struct Unk020b8a94 data_020b8a94[];
