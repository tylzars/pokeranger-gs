#pragma once

#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"

struct Unk01ff8050B;
struct Unk02003a90B;
struct Unk02003ca0;
struct Unk0200e61cY;
struct Unk02010a20T;
struct Unk02021700B;
struct Unk02053facX;
struct Unk02053facY;
struct Unk02053facZ;
struct Unk0205444c;
struct Unk02054498;
struct Unk02054520;
struct Unk02054620;
struct Unk02054640V;
struct Unk02054640W;
struct Unk02054640X;
struct Unk02054640Z;
struct Unk02054708;
struct Unk02056a44X;
struct Unk02056a44Y;
struct Unk02056a44Z;
struct Unk02056c28;
class UnkStruct_02065970;
class UnkStruct_020b617c;
class UnkStruct_02052d68;
class UnkStruct_0211d980;
struct Unkov003_020dbfccX;
struct Unkov003_020f83d0;
struct Unkov003_020f85d8;
struct Unkov003_020f8bf8B;
struct Unkov003_020f8c98B;
struct Unkov003_02107494W;

struct Unk02053facY {
    /* 000 */ u8 pad_00[0x16a];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 pad_174[43];
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 pad_224[20];
};

struct Unk02053facX {
    /* 0 */ struct Unk02053facY mUnk_00[1];
};

struct Unk02053facZ {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 pad_15[0x4];
    /* 19 */ u8 mUnk_19;
};

struct Unk0205444c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02054498 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02054520 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02054620 {
    /* 000 */ u8 pad_00[0xf];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ s32 pad_10[3];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 pad_20[7];
    /* 03c */ u8 mUnk_3c[0x38];
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 mUnk_7c;
    /* 080 */ u8 pad_80[0x5];
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0xe];
    /* 094 */ u8 mUnk_94[0x4];
    /* 098 */ s32 pad_98[61];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 pad_190[2];
    /* 198 */ struct Unkov003_020dbfccX *mUnk_198;
    /* 19c */ s32 pad_19c[156];
};

struct Unk02054640V {
    /* 000 */ s32 pad_00[34];
    /* 088 */ u8 mUnk_88[0xf8];
    /* 180 */ struct Unk02054640Z *mUnk_180;
    /* 184 */ s32 pad_184[1];
    /* 188 */ s32 mUnk_188;
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 pad_190[2];
    /* 198 */ struct Unk02054640W *mUnk_198;
};

struct Unk02054640X {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x1e2];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0x8d];
};

struct Unk02054640W {
    /* 0 */ struct Unk02054640X mUnk_00[1];
};

struct Unk02054640Z {
    /* 00 */ u8 pad_00[0x12];
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
};

struct Unk02054708 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x7d];
    /* 85 */ u8 mUnk_85;
    /* 86 */ u8 pad_86[0x386];
};

struct Unk02056a44X {
    /* 000 */ struct Unk02056a44Z *mUnk_00;
    /* 004 */ s32 pad_04[60];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[25];
    /* 160 */ s32 mUnk_160;
    /* 164 */ u8 pad_164[0x82];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0x31];
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 pad_224[18];
    /* 26c */ struct Unk02056a44Y *mUnk_26c;
};

struct Unk02056a44Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 pad_16[0x4];
    /* 1a */ s8 mUnk_1a;
    /* 1b */ s8 mUnk_1b;
    /* 1c */ s8 mUnk_1c;
    /* 1d */ s8 mUnk_1d;
};

struct Unk02056a44Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

class UnkStruct_02052f64 : public UnkStruct_020507c0 {
public:
    void func_020568f4();
    virtual ~UnkStruct_02052f64();
    virtual s32 func_v2(s32 a1);
    virtual void func_v19(struct Unk02010a20T *a1);
    virtual void func_v20();
    virtual void func_v24();
    virtual void func_v26();
    virtual void func_v27();
};

class UnkStruct_020f88bc : public UnkStruct_020103f4 {
public:
    UnkStruct_020f88bc();
    virtual ~UnkStruct_020f88bc();
    virtual s32 func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 func_v22(struct Unkov003_020f8bf8B *a1);
    virtual s32 func_v23(struct Unkov003_020f8c98B *a1);
    virtual s32 func_v24(void *a1, s32 a2);
    virtual s32 func_v25(struct Unk02003ca0 *a1, struct Unk02003a90B *a2, s32 a3);

    /* 1d4 */ u8 pad_1d4[0xc];
    /* 1e0 */ s32 mUnk_1e0;
};

struct Unkov003_02107494W {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 pad_04[72];
    /* 124 */ u16 mUnk_124;
};

struct Unkov003_020f85d8 {
    /* 000 */ u8 pad_00[0x534];
    /* 534 */ u8 mUnk_534;
};

class UnkStruct_020edb9c : public UnkStruct_020f88bc {
public:
    void func_ov003_020ef740(s32 a1);
    void func_ov003_020ef91c(s32 a1);
    void func_ov003_020efaf4(s32 a1);
    s32 func_ov003_020f06f8();
    void func_ov003_020f0a7c(s32 a1);
    void func_ov003_020f15b8(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f1798(s32 a1, void *a2, s32 a3);
    s32 func_ov003_020f1d94(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f1e6c(s32 a1);
    void func_ov003_020f1fe0(s32 a1);
    void func_ov003_020f40f4(s32 a1, s32 a2, s32 a3, u16 a4);
    void func_ov003_020f46e0();
    void func_ov003_020f6bdc(s32 a1);
    void func_ov003_020f724c(s32 a1);
    s32 func_ov003_020f72f4();
    void func_ov003_020f7314(s32 a1);
    void func_ov003_020f7804(s32 a1);
    void func_ov003_020f7a48();
    s32 func_ov003_020f7ca8(s32 a1);
    void func_ov003_020f85d8();
    void func_ov003_020f85e4(struct Unk0200e61cY *a1);
    virtual ~UnkStruct_020edb9c();
    virtual s32 func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v26();
    virtual void func_v27();
    virtual void func_v28();
    virtual void func_v29();
    virtual void func_v30();

    /* 01e4 */ u8 pad_1e4[0x2a54];
    /* 2c38 */ struct Unkov003_020f83d0 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x1d4];
    /* 2e10 */ struct Unk01ff8050B *mUnk_2e10;
    /* 2e14 */ s32 mUnk_2e14;
    /* 2e18 */ u8 pad_2e18[0x158];
    /* 2f70 */ s32 mUnk_2f70;
    /* 2f74 */ s32 mUnk_2f74;
    /* 2f78 */ u8 pad_2f78[0x6c];
    /* 2fe4 */ struct Unkov003_020f85d8 mUnk_2fe4;
    /* 3519 */ u8 pad_3519[0x183];
    /* 369c */ u16 mUnk_369c;
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 pad_369f[0x3d9];
    /* 3a78 */ struct Unk01ff8050B *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x138];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ UnkStruct_020b617c *mUnk_3ff4;
    /* 3ff8 */ s32 mUnk_3ff8;
    /* 3ffc */ s32 mUnk_3ffc;
    /* 4000 */ struct Unkov003_02107494W mUnk_4000;
};

class UnkStruct_0211d980 : public UnkStruct_020edb9c {
public:
    void func_ov003_020ef63c(u32 a1);
    void func_ov003_020efd88();
    void func_ov003_020efe80(s32 a1);
    void func_ov003_020f0650(s32 a1);
    void func_ov003_020f209c(s32 a1);
    void func_ov003_020f6d54(s32 a1);
    void func_ov003_020f708c(s32 a1);
    void func_ov003_020f7744(s32 a1);
    virtual ~UnkStruct_0211d980();
    virtual s32 func_v2(s32 a1);
};

struct Unkov003_020dbfccX {
    /* 0 */ struct Unk02056c28 mUnk_00[1];
};

void func_020542f0(UnkStruct_02052d68 *a0, UnkStruct_0211d980 *a1);
void func_02054620(struct Unk02054620 *a0);
void func_02054640(struct Unk02054640V *a0);
void func_020546c4(UnkStruct_02052d68 *a0);
s32 func_02054708(struct Unk02054708 *a0);
void func_02054710(void *a0, void *a1, void *a2);
