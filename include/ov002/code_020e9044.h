#pragma once

#include "types.h"
#include "ov002/code_020e8a64.h"

struct Unk01ff8050B;
struct Unk02021700B;
struct Unkov002_020db5b4Y;
struct Unkov002_020e914c;
struct Unkov002_020ecc30Z;
struct Unkov002_020f7764Z;
struct Unkov002_020f9d40C;
struct Unkov002_020f9ff8;
struct Unkov002_020ffd3c;
struct Unkov002_020ffd3cB;

class UnkStruct_021216c4 : public UnkStruct_020e8ff8 {
public:
    void func_ov002_020e946c(void *a1, s32 a2);
    virtual void func_v0();
    virtual void func_v1(s32 a1, void *a2);
    virtual void func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2);
};

class UnkStruct_02121718 : public UnkStruct_021216c4 {
public:
    void func_ov002_020e9fd8(void *a1);
    virtual void func_v1(s32 a1, void *a2);
    virtual void func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2);
    virtual void func_v4(s32 a1, s32 a2);
    virtual void func_v5(s32 a1, s32 a2);

    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
};

struct Unkov002_020f9d40C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov002_020e914c {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0xec];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x6f8];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 mUnk_7fc;
    /* 800 */ s32 mUnk_800;
    /* 804 */ struct Unk01ff8050B **mUnk_804;
    /* 808 */ u8 pad_808[0xc];
    /* 814 */ struct Unkov002_020f9d40C mUnk_814;
    /* 824 */ u8 pad_824[0x3b];
    /* 85f */ s8 mUnk_85f;
    /* 860 */ u8 pad_860[0x4];
    /* 864 */ struct Unk02021700B *mUnk_864;
    /* 868 */ u8 pad_868[0x228];
    /* a90 */ s32 mUnk_a90;
    /* a94 */ s32 mUnk_a94;
    /* a98 */ s32 mUnk_a98;
    /* a9c */ struct Unkov002_020ffd3c *mUnk_a9c;
    /* aa0 */ u8 pad_aa0[0x120];
    /* bc0 */ s32 mUnk_bc0;
    /* bc4 */ u8 pad_bc4[0xd];
    /* bd1 */ s8 mUnk_bd1;
};

struct Unkov002_020ecc30Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
};

struct Unkov002_020f9ff8 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x34];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x714];
    /* 804 */ struct Unk01ff8050B **mUnk_804;
    /* 808 */ u8 pad_808[0x56];
    /* 85e */ u8 mUnk_85e;
};

struct Unkov002_020ffd3c {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unkov002_020ffd3cB *mUnk_04;
};

struct Unkov002_020ffd3cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 mUnk_04[0x18];
};

s32 func_ov002_020e914c(struct Unkov002_020e914c *a0);
