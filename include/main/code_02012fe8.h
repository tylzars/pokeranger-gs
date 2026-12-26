#pragma once

#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "types.h"

struct Unkov002_02113460Y;
struct Unk0200cdd8;
#include "code_0206a700.h"
#include "code_02072fbc.h"

struct Unk0200beb4;
struct Unk020031ac;
struct Unk02013018X;
struct Unk02013018Y;
struct Unk02013568Y;
struct Unk020136c4;
struct Unk020136c4B;

struct Unk02013018X {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
    /* c */ s32 mUnk_0c;
};

struct Unk02013018Y {
    s32 func_02013018(struct Unk02013018X *a1, struct Unkov002_02113460Y *a2, struct Unk0200cdd8 *a3,
                  s32 a4, s32 *a5);
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ struct UnkU16x3 *mUnk_04;
};

struct Unk02013568Y {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 mUnk_0c;
};

#include "fx_sincos.h"

s32 func_02012fe8(s32 a0, s32 a1, s32 a2);
