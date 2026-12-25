#pragma once

#include "types.h"
#include "main/code_02008470.h"
#include "main/code_02005e20.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "ov002/code_020dbab8.h"

struct Unk0200a910;
struct Unk0200d3f4;
struct Unk0200e470A;
struct Unk0200e61cZ;
class UnkStruct_0201fd68;
class UnkStruct_ov030_020d0a8c;
struct Unkov030_020d05e0;
struct Unkov030_020d0f5c;
struct Unkov030_020d1ad0B;
struct Unkov030_020d1ad0C;
struct Unkov030_020d1ad0D;
struct Unkov030_020d1ecc;
struct Unkov030_020d1f18W;
struct Unkov030_020d1f18Z;
struct Unkov030_020d226cX;
struct Unkov030_020d226cZ;
struct Unkov030_020d4494B;
struct Unkov030_020d44f4Y;
struct Unkov030_020d4fa0Z;
struct Unkov030_020d5038;
struct Unkov030_020d5038B;
struct Unkov030_020d5038C;
struct Unkov030_020d5294Y;
struct Unkov030_020d5294Z;
struct Unkov030_020d5384;

class UnkStruct_020d2c44 {
public:
    virtual void func_v0(struct Unkov030_020d05e0 *a1);
    virtual void func_v1(struct Unkov030_020d226cX *a1, s32 a2);
    virtual void func_v2(s32 a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(s32 a1);
    virtual void func_v6(s32 a1);
    virtual s32 func_v7(s32 a1);
    virtual s32 func_v8(struct Unkov030_020d4494B *a1);
    virtual s32 func_v9();
    virtual void func_v10(struct Unkov030_020d05e0 *a1, s32 a2);
    virtual void func_v11(struct Unkov030_020d44f4Y *a1);
    virtual void func_v12();
    virtual void func_v13(s32 a1);
    virtual void func_v14();
    virtual void func_v15();

    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ UnkStruct_0201fd68 *mUnk_0c;
    /* 010 */ u8 mUnk_10[0x18];
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ u8 pad_34[0x8];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 mUnk_40[0xc08];
    /* c48 */ s32 mUnk_c48;
    /* c4c */ u8 pad_c4c[0x1c];
    /* c68 */ s32 mUnk_c68;
    /* c6c */ s32 mUnk_c6c;
    /* c70 */ s32 mUnk_c70;
    /* c74 */ u8 pad_c74[0xc];
    /* c80 */ struct Unk0200e61cZ *mUnk_c80;
    /* c84 */ u8 pad_c84[0x4];
    /* c88 */ u8 mUnk_c88;
    /* c89 */ u8 pad_c89[0x3];
};

class UnkStruct_020d4054 : public UnkStruct_020d2c44 {
public:
    void func_ov030_020d5088();
    virtual void func_v0(struct Unkov030_020d05e0 *a1);
    virtual void func_v1(struct Unkov030_020d226cX *a1, s32 a2);
    virtual void func_v3();
    virtual s32 func_v8(struct Unkov030_020d4494B *a1);
    virtual void func_v11(struct Unkov030_020d44f4Y *a1);
    virtual void func_v16();
    virtual void func_v17();

    /* 0c8c */ u8 pad_c8c[0x4];
    /* 0c90 */ u8 mUnk_c90[0xc28];
    /* 18b8 */ s32 mUnk_18b8;
    /* 18bc */ s32 mUnk_18bc;
    /* 18c0 */ s32 mUnk_18c0;
};

struct Unkov030_020d226cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[851];
};

struct Unkov030_020d0f5c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200b2c0 mUnk_04;
    /* 8c */ struct Unk02013730 mUnk_8c;
};

class UnkStruct_ov030_020d0a8c {
public:
    virtual void func_v0(s32 a1);
    virtual void func_v1(struct Unkov030_020d226cX *a1, s32 a2);
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();

    /* 00004 */ s32 mUnk_04;
    /* 00008 */ u8 pad_08[0x4];
    /* 0000c */ s32 mUnk_0c;
    /* 00010 */ u8 pad_10[0x187c];
    /* 0188c */ struct Unkov030_020d226cZ mUnk_188c[30];
    /* 1a7ec */ u8 pad_1a7ec[0x114];
    /* 1a900 */ struct Unk0201eb90 mUnk_1a900;
    /* 1a978 */ struct Unk0201eb90 mUnk_1a978;
    /* 1a9f0 */ struct Unk0201eb90 mUnk_1a9f0;
    /* 1aa68 */ u8 pad_1aa68[0x2a4];
    /* 1ad0c */ UnkStruct_020064ac mUnk_1ad0c;
    /* 1ad58 */ u8 pad_1ad58[0x58];
    /* 1adb0 */ struct Unkov030_020d0f5c mUnk_1adb0[5];
    /* 1b1ac */ s32 mUnk_1b1ac;
    /* 1b1b0 */ s32 mUnk_1b1b0;
    /* 1b1b4 */ s32 mUnk_1b1b4;
    /* 1b1b8 */ u8 pad_1b1b8[0x34];
    /* 1b1ec */ s32 mUnk_1b1ec;
    /* 1b1f0 */ s32 mUnk_1b1f0;
    /* 1b1f4 */ s32 mUnk_1b1f4;
    /* 1b1f8 */ s32 mUnk_1b1f8;
    /* 1b1fc */ s32 mUnk_1b1fc;
    /* 1b200 */ s32 mUnk_1b200;
    /* 1b204 */ s32 mUnk_1b204;
};

struct Unkov030_020d05e0 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ struct Unk0200e470A mUnk_18;
};

struct Unkov030_020d5384 {
    /* 000 */ u8 pad_00[0xcc8];
    /* cc8 */ s32 mUnk_cc8;
    /* ccc */ u8 pad_ccc[0x24];
    /* cf0 */ struct Unk0200d3f4 mUnk_cf0;
    /* d0c */ u8 pad_d0c[0x44];
};

struct Unkov030_020d1ecc {
    /* 00000 */ u8 pad_00[0xc50];
    /* 00c50 */ struct Unkov030_020d5384 mUnk_c50[31];
    /* 1a900 */ u8 pad_1a900[0x8ec];
    /* 1b1ec */ s32 mUnk_1b1ec;
};

struct Unkov030_020d1f18Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[851];
};

struct Unkov030_020d1f18W {
    /* 00000 */ s32 pad_00[1571];
    /* 0188c */ struct Unkov030_020d1f18Z mUnk_188c[30];
    /* 1a7ec */ s32 pad_1a7ec[309];
    /* 1acc0 */ UnkStruct_020064ac mUnk_1acc0;
    /* 1ad0c */ UnkStruct_020064ac mUnk_1ad0c;
    /* 1ad58 */ u8 pad_1ad58[0x494];
    /* 1b1ec */ s32 mUnk_1b1ec;
    /* 1b1f0 */ s32 mUnk_1b1f0;
};

struct Unkov030_020d4fa0Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[771];
    /* c14 */ u16 mUnk_c14;
};

struct Unkov030_020d5038C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov030_020d5038 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unkov030_020d5038C mUnk_0c[383];
    /* c04 */ u8 pad_c04[0x4];
    /* c08 */ u32 mUnk_c08;
};

struct Unkov030_020d5038B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unkov030_020d5294Z {
    /* 0 */ s32 pad_00[1];
};

struct Unkov030_020d5294Y {
    /* 000 */ s32 pad_00[783];
    /* c3c */ s32 mUnk_c3c;
    /* c40 */ void *mUnk_c40;
    /* c44 */ s32 pad_c44[30];
    /* cbc */ s32 mUnk_cbc;
    /* cc0 */ s32 mUnk_cc0;
    /* cc4 */ s32 pad_cc4[1];
    /* cc8 */ s32 mUnk_cc8;
    /* ccc */ s32 pad_ccc[2];
    /* cd4 */ struct Unkov030_020d5294Z mUnk_cd4;
    /* cd8 */ s32 pad_cd8[6];
    /* cf0 */ u8 mUnk_cf0[0x1c];
    /* d0c */ u8 mUnk_d0c[0x1c];
    /* d28 */ u8 mUnk_d28[0x4];
};

extern u8 data_ov030_020d5ed0[];

void func_ov030_020d1564(UnkStruct_ov030_020d0a8c *a0);
void func_ov030_020d17ac(UnkStruct_ov030_020d0a8c *a0, struct Unk0200a910 *a1, s32 a2, s32 a3, s32 a4);
void func_ov030_020d17f8(UnkStruct_ov030_020d0a8c *a0, struct Unk0200a910 *a1);
