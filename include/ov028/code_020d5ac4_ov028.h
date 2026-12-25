#pragma once

#include "types.h"
#include "main/code_02012314.h"

struct Unk01ff8050B;
struct Unk020291bcB;
class UnkStruct_020d5b8c;
struct Unkov028_020d65e0Y;
struct Unkov028_020d65e0Z;
struct Unkov028_020d705c;

class UnkStruct_020d5b8c : public UnkStruct_020a29a4 {
public:
    void func_ov028_020d62ac();
    virtual ~UnkStruct_020d5b8c();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 000c */ u8 mUnk_0c[0x18];
    /* 0024 */ u8 mUnk_24[0x18];
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ u8 pad_40[0x68];
    /* 00a8 */ struct Unk01ff8050B *mUnk_a8;
    /* 00ac */ u8 pad_ac[0xd15c];
    /* d208 */ u8 mUnk_d208[0x4];
    /* d20c */ s32 mUnk_d20c;
    /* d210 */ u8 pad_d210[0x20];
    /* d230 */ s32 mUnk_d230;
    /* d234 */ u8 pad_d234[0x20];
    /* d254 */ s32 mUnk_d254;
    /* d258 */ u8 pad_d258[0x20];
    /* d278 */ s32 mUnk_d278;
    /* d27c */ u8 pad_d27c[0xf1c];
    /* e198 */ void *mUnk_e198;
    /* e19c */ u8 pad_e19c[0x44];
    /* e1e0 */ s32 mUnk_e1e0;
    /* e1e4 */ s32 mUnk_e1e4;
    /* e1e8 */ s32 mUnk_e1e8;
    /* e1ec */ s32 mUnk_e1ec;
    /* e1f0 */ u8 pad_e1f0[0x8];
    /* e1f8 */ s32 mUnk_e1f8;
    /* e1fc */ s32 mUnk_e1fc;
    /* e200 */ u8 pad_e200[0xc];
    /* e20c */ void *mUnk_e20c;
    /* e210 */ void *mUnk_e210;
    /* e214 */ s32 mUnk_e214;
};

struct Unkov028_020d65e0Y {
    /* 0 */ s32 mUnk_00[6];
};

struct Unkov028_020d65e0Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov028_020d705c {
    /* 0000 */ u8 pad_00[0xc];
    /* 000c */ u8 mUnk_0c[0x60];
    /* 006c */ u8 mUnk_6c[0xc684];
    /* c6f0 */ s32 mUnk_c6f0;
    /* c6f4 */ s32 mUnk_c6f4;
    /* c6f8 */ s32 mUnk_c6f8;
    /* c6fc */ s32 mUnk_c6fc;
    /* c700 */ s32 mUnk_c700;
    /* c704 */ s32 mUnk_c704;
    /* c708 */ s32 mUnk_c708;
    /* c70c */ s32 mUnk_c70c;
    /* c710 */ s32 mUnk_c710;
    /* c714 */ s32 mUnk_c714;
    /* c718 */ s32 mUnk_c718;
    /* c71c */ s32 mUnk_c71c;
    /* c720 */ s32 mUnk_c720;
    /* c724 */ s32 mUnk_c724;
    /* c728 */ u8 pad_c728[0x8];
    /* c730 */ s32 mUnk_c730;
    /* c734 */ u8 pad_c734[0x9fc];
    /* d130 */ u8 mUnk_d130[0x4];
};

extern s32 (*data_020a980c)(...);

void func_ov028_020d5ac4(u8 *a0);
void **func_ov028_020d5c70(void **a0);
void func_ov028_020d5ebc(s32 a0, void *a1);
void func_ov028_020d63a8(UnkStruct_020d5b8c *a0);
void func_ov028_020d65e0(struct Unkov028_020d65e0Y *a0, s32 a1, s32 a2);
