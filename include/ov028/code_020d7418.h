#pragma once

#include "types.h"
#include "main/code_02012314.h"

struct Unk02002150Z;
struct Unk02003040B;
struct Unk020291bcB;
class UnkStruct_020d8864;
struct Unkov028_020d5e64;
struct Unkov028_020d6460;
struct Unkov028_020d76f0;
struct Unkov028_020d776cZ;
struct Unkov028_020d795c;
struct Unkov028_020d79e8;

struct Unkov028_020d7b08Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov028_020d7cacZ {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 mUnk_0c;
};

struct Unkov028_020d7cacY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov028_020d7cacX {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unkov028_020d7cacY *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ struct Unkov028_020d7cacZ **mUnk_20;
};

class UnkStruct_020d7998 : public UnkStruct_020a29a4 {
public:
    virtual ~UnkStruct_020d7998();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov028_020d7b08Z mUnk_10[0x100];
    /* 810 */ u16 mUnk_810[0x100];
    /* a10 */ u32 mUnk_a10;
    /* a14 */ u16 mUnk_a14;
    /* a16 */ u8 pad_a16[0x2];
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s16 mUnk_a1c;
    /* a1e */ u8 pad_a1e[0x1a];
    /* a38 */ struct Unkov028_020d7cacX *mUnk_a38;
};

class UnkStruct_020d8864 {
public:
    void func_ov028_020d79e8();
    void func_ov028_020d7a74(s32 a1);
    void func_ov028_020d7c40();
    void func_ov028_020d82c8();
    void func_ov028_020d8350();
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(s32 a1);

    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov028_020d7b08Z mUnk_10;
    /* 018 */ u8 pad_18[0x7f4];
    /* 80c */ u16 mUnk_80c[1];
    /* 80e */ u16 mUnk_80e[1];
    /* 810 */ u16 mUnk_810[256];
    /* a10 */ s32 mUnk_a10;
    /* a14 */ u16 mUnk_a14;
    /* a16 */ u8 pad_a16[0x2];
    /* a18 */ s32 mUnk_a18;
    /* a1c */ u16 mUnk_a1c;
    /* a1e */ u8 pad_a1e[0x2];
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ s32 mUnk_a2c;
    /* a30 */ s16 mUnk_a30;
    /* a32 */ s16 mUnk_a32;
    /* a34 */ s16 mUnk_a34;
    /* a36 */ s16 mUnk_a36;
    /* a38 */ u8 pad_a38[0x14];
    /* a4c */ s32 mUnk_a4c;
};

struct Unkov028_020d5e64 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x4];
    /* 000c */ u8 mUnk_0c[0x4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x4];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ u8 pad_1c[0x20];
    /* 003c */ struct Unkov028_020d6460 *mUnk_3c;
    /* 0040 */ u8 pad_40[0x6c];
    /* 00ac */ s32 mUnk_ac;
    /* 00b0 */ u8 pad_b0[0xd15c];
    /* d20c */ s32 mUnk_d20c;
    /* d210 */ u8 pad_d210[0x20];
    /* d230 */ s32 mUnk_d230;
    /* d234 */ u8 pad_d234[0x20];
    /* d254 */ s32 mUnk_d254;
    /* d258 */ u8 pad_d258[0x20];
    /* d278 */ s32 mUnk_d278;
    /* d27c */ u8 pad_d27c[0xf4c];
    /* e1c8 */ s32 mUnk_e1c8;
    /* e1cc */ s32 mUnk_e1cc;
    /* e1d0 */ u8 pad_e1d0[0x10];
    /* e1e0 */ s32 mUnk_e1e0;
    /* e1e4 */ s32 mUnk_e1e4;
    /* e1e8 */ s32 mUnk_e1e8;
    /* e1ec */ s32 mUnk_e1ec;
    /* e1f0 */ u8 pad_e1f0[0x8];
    /* e1f8 */ s32 mUnk_e1f8;
    /* e1fc */ s32 mUnk_e1fc;
    /* e200 */ s32 mUnk_e200;
    /* e204 */ s32 mUnk_e204;
    /* e208 */ s32 mUnk_e208;
    /* e20c */ struct Unk02003040B *mUnk_e20c;
    /* e210 */ void *mUnk_e210;
    /* e214 */ s32 mUnk_e214;
};

struct Unkov028_020d6460 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ u8 mUnk_08;
};

struct Unkov028_020d76f0 {
    /* 0000 */ u8 pad_00[0xc730];
    /* c730 */ s32 *mUnk_c730[1];
};

struct Unkov028_020d776cZ {
    /* 0000 */ s32 pad_00[14467];
    /* e20c */ struct Unk02003040B *mUnk_e20c;
};

struct Unkov028_020d79e8 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0xa08];
    /* a10 */ s32 mUnk_a10;
    /* a14 */ u8 pad_a14[0x4];
    /* a18 */ s32 mUnk_a18;
    /* a1c */ u16 mUnk_a1c;
    /* a1e */ u8 pad_a1e[0x6];
    /* a24 */ s32 mUnk_a24;
    /* a28 */ u8 pad_a28[0xa];
    /* a32 */ u16 mUnk_a32;
    /* a34 */ u8 pad_a34[0x4];
    /* a38 */ s32 mUnk_a38;
};

struct Unkov028_020d7418B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ struct Unkov028_020d7418B *mUnk_10;
};

struct Unkov028_020d7418 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unkov028_020d7418B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
};

struct Unkov028_020d7418C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

s32 func_ov028_020d7418(struct Unkov028_020d7418 *a0, s32 a1, struct Unkov028_020d7418C *a2);
void func_ov028_020d76f0(struct Unkov028_020d76f0 *a0, s32 a1, s32 a2, s32 a3);
s32 func_ov028_020d7720(struct Unkov028_020d5e64 *a0, s32 a1);
s32 func_ov028_020d776c(struct Unkov028_020d776cZ *a0, s32 a1, void *a2);
s32 func_ov028_020d7844(s32 a0);
s32 func_ov028_020d7860(s32 a0);
void func_ov028_020d78b8(struct Unk02002150Z *a0);
void func_ov028_020d78c4(s32 a0);
void func_ov028_020d78e0(s32 a0, s8 *a1);
void func_ov028_020d7910(s32 a0, s8 *a1);
void func_ov028_020d7938(s32 a0, s8 *a1);
s32 func_ov028_020d795c(struct Unkov028_020d795c *a0);
void func_ov028_020d79d0(s32 a0);
void func_ov028_020d7a1c(struct Unkov028_020d79e8 *a0);
void func_ov028_020d7b08(UnkStruct_020d8864 *a0, s32 a1, s32 a2);
