#pragma once

#include "types.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov026/code_020e2a08_ov026.h"

struct Unkov026_020e3ffcY;
struct Unkov026_020e38c4;
class CMultiPlayTradeScene;
struct Unkov026_020e3774;

struct Unkov026_020e3774 {
    /* 0000 */ u8 pad_00[0x2484];
    /* 2484 */ s32 mUnk_2484;
    /* 2488 */ s32 mUnk_2488;
    /* 248c */ s32 mUnk_248c[1];
};

struct Unkov026_020e37c0 {
    /* 0000 */ u8 pad_00[0x23c8];
    /* 23c8 */ struct Unkov026_020e2d64Z mUnk_23c8;
    /* 23f0 */ u8 pad_23f0[0x90];
    /* 2480 */ s32 mUnk_2480;
    /* 2484 */ s32 mUnk_2484;
    /* 2488 */ s32 mUnk_2488;
    /* 248c */ u8 pad_248c[0x2c];
    /* 24b8 */ struct Unkov026_020d1e50Z mUnk_24b8;
    /* 24dc */ u8 pad_24dc[0x24];
    /* 2500 */ s32 mUnk_2500;
};

s32 func_ov026_020e37c0(struct Unkov026_020e37c0 *a0, struct Unkov026_020e2d6cX a1);
void func_ov026_020e3774(struct Unkov026_020e3774 *a0, s32 a1, s32 a2);
void func_ov026_020e38c4(struct Unkov026_020e38c4 *a0, s32 a1);
void func_ov026_020e3d54(s32 a0);
void func_ov026_020e3ffc(struct Unkov026_020e3ffcY *a0);
void func_ov026_020e4104(s32 a0);
void func_ov026_020e4168(CMultiPlayTradeScene *a0);
