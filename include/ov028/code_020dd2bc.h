#pragma once

#include "types.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"

struct Unkov028_020d42a8Y;

struct Unkov028_020d59fcZ {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 *mUnk_04;
    /* 8 */ u32 mUnk_08;
};

struct Unkov028_020d8fd8Z {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x15c];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 pad_170[2];
    /* 178 */ s32 *mUnk_178;
    /* 17c */ struct Unk0200e724Z mUnk_17c;
    /* 1b4 */ struct Unkov028_020d59fcZ mUnk_1b4;
    /* 1c0 */ u8 pad_1c0[0x4];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x4];
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unkov028_020d42a8Y *mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x458];
    /* 638 */ u8 pad_638[0x24];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ s32 mUnk_664;
    /* 668 */ s32 mUnk_668;
};

class CDemoState {
public:
    virtual void func_v0(struct Unkov028_020d8fd8Z *a1) = 0;
    virtual void func_v1(struct Unkov028_020d8fd8Z *a1, s32 a2) = 0;
    virtual void func_v2(struct Unkov028_020d8fd8Z *a1, s32 a2) {}
    virtual void func_v3() = 0;
    virtual void func_v4() {}
    virtual void func_v5(struct Unkov028_020d8fd8Z *a1) = 0;
};
