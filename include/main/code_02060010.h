#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_02009e6c.h"

class UnkStruct_02016094;
struct Unk0205f450;
struct Unkov003_02106bbc_112;

struct Unk02060148 {
    /* 00 */ u8 pad_00[0xc4];
    /* c4 */ s32 mUnk_c4[8];
    /* e4 */ class UnkStruct_02016094 *mUnk_e4;
};

struct Unkov003_02106bbc_112 {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

extern class UnkStruct_020bd444 data_020bd444;

void func_02060010(u8 *a0);
void func_02060148(struct Unk02060148 *a0, s32 a1, s32 a2);
void func_020601cc(void *a0);
void func_020601d0(s32 a0);
void func_020601d4(s32 *a0, void *a1);
void func_020601dc(u8 *a0);
void func_0206063c(s32 a0, s32 a1);
