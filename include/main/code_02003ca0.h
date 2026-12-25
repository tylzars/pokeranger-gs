#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0205c000.h"

struct Unk02003a90_3;
struct Unk02003ca0_2;
struct Unk02003dd8;
struct Unk02003e50;
struct Unk02004304;
struct Unk02005054Z;
class UnkStruct_0200570c;
struct Unk02004304B;
struct Unk02004360;
struct Unk0205ec58;
struct Unk0206297c;
struct Unk020b6208;
struct Unk020bd358;
struct Unkov002_020d4140F;
struct Unkov002_020d4140G;
struct Unkov002_020d8b24;
struct Unkov002_02119094B;
struct Unkov002_0211d77cB;
struct Unkov002_0211da58;
struct Unkov004_02281cccB;
struct Unkov004_02281cccC;
struct Unkov018_020d34bc;
struct Unkov023_020d0690C;
struct Unkov026_020df464;
struct Unkov027_020db0c4;
struct Unkov028_020dbf40;
struct Vec3;

struct Unk02003dd8 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02003e50 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02004304B {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk02005054Z {
    /* 0 */ void *(*mUnk_00)(...);
    /* 4 */ s32 mUnk_04;
};

struct Unk02004304 {
    /* 00 */ UnkStruct_0200570c *mUnk_00;
    /* 04 */ struct Unk02004304B mUnk_04;
    /* 05 */ u8 pad_05[0x17];
    /* 1c */ struct Unk02004304B mUnk_1c;
    /* 1d */ u8 pad_1d[0x1f];
    /* 3c */ u8 mUnk_3c[0x8];
    /* 44 */ s32 mUnk_44[2];
    /* 4c */ u16 mUnk_4c[2];
    /* 50 */ u16 mUnk_50;
    /* 52 */ u16 mUnk_52;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u16 mUnk_56;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 *mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 mUnk_68;
    /* 69 */ u8 mUnk_69;
    /* 6a */ u16 mUnk_6a;
    /* 6c */ struct Unk02005054Z *mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unk02004360 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u8 mUnk_04[0x18];
    /* 1c */ u8 mUnk_1c[0x40];
    /* 5c */ void *mUnk_5c;
};

struct Unk0205ec58 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unkov004_02281cccC {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov004_02281cccB {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ struct Unkov004_02281cccC mUnk_10;
    /* 11 */ u8 pad_11[0x3];
};

struct Unk0206297c {
    /* 0000 */ u32 mUnk_00;
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x1b];
    /* 0020 */ struct Unkov004_02281cccB mUnk_20;
    /* 0034 */ u8 pad_34[0x3fcc];
    /* 4000 */ u16 mUnk_4000;
    /* 4002 */ u8 pad_4002[0x2];
    /* 4004 */ struct Unk02004360 *mUnk_4004;
};

struct Unk020b6208 {
    Unk020b6208();
    ~Unk020b6208();
    /* 000 */ u8 pad_00[0x230];
    /* 230 */ UnkStruct_02021698 mUnk_230;
    /* 248 */ s32 mUnk_248;
};

struct Unk020bd358 {
    /* 0 */ struct Unk0205ec58 *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

class UnkStruct_02003fec {
public:
    s32 func_02004148();
    UnkStruct_02003fec();
    virtual ~UnkStruct_02003fec();
    virtual s32 func_v2();
    virtual s32 func_v3();
    virtual s32 func_v4(s32 a1, u8 *a2, s32 a3, s32 a4) = 0;
    virtual s32 func_v5(s32 a1, u8 *a2, s32 a3, s32 a4) = 0;

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov002_020d4140F {
    /* 0 */ s8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
};

struct Unkov002_020d4140G {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
};

struct Unkov002_020d8b24 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov002_02119094B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

struct Unkov002_0211d77cB {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov002_0211da58 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

struct Unkov018_020d34bc {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
};

struct Unkov023_020d0690C {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

struct Unkov027_020db0c4 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

struct Unkov028_020dbf40 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

struct Unkov026_020df464 {
    /* 0000 */ s32 mUnk_00[1];
    /* 0004 */ u8 pad_04[0x2a];
    /* 002e */ struct Unkov002_020d4140F mUnk_2e[1];
    /* 0032 */ struct Unkov002_020d4140G mUnk_32[1];
    /* 0036 */ u8 pad_36[0x2];
    /* 0038 */ s32 mUnk_38[1];
    /* 003c */ u8 pad_3c[0x2];
    /* 003e */ struct Unkov023_020d0690C mUnk_3e[1];
    /* 0042 */ struct Unkov018_020d34bc mUnk_42[1];
    /* 0046 */ u8 pad_46[0x1];
    /* 0047 */ struct Unkov002_02119094B mUnk_47[70];
    /* 015f */ u8 pad_15f[0x1];
    /* 0160 */ s32 mUnk_160[18];
    /* 01a8 */ s32 mUnk_1a8[1442];
    /* 1830 */ s32 mUnk_1830[37];
    /* 18c4 */ struct Unkov027_020db0c4 mUnk_18c4[1];
    /* 18c8 */ s32 mUnk_18c8;
    /* 18cc */ struct Unkov028_020dbf40 mUnk_18cc[1];
    /* 18d0 */ u8 mUnk_18d0[0x220];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ struct Unkov002_0211d77cB mUnk_1b00[122];
    /* 1ce8 */ s32 mUnk_1ce8[52];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4[10];
    /* 1dec */ u8 pad_1dec[0x3];
    /* 1def */ struct Unkov002_0211da58 mUnk_1def[1];
    /* 1df3 */ u8 pad_1df3[0x1];
    /* 1df4 */ u32 mUnk_1df4;
    /* 1df8 */ struct Unkov002_020d8b24 mUnk_1df8[1];
    /* 1dfc */ u8 mUnk_1dfc[0x8];
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08[1];
};

extern struct Unk02005054Z data_020a1f14[2];
extern struct Unk02005054Z data_020a1f48[5];
extern struct Unk02005054Z data_020a1f70[5];
extern struct Unk02005054Z *data_020a1f24[9];
extern struct Vec3 data_020aa6e0 __attribute__((aligned(32)));
extern u8 data_020bd330[];
extern struct Unk020bd358 data_020bd358;
extern u8 data_020bd35c[];
extern struct Unk0206297c data_020bd52c;

s32 func_02003ca0(struct Unk02003ca0_2 *a0, s32 a1, s32 a2, struct Unk02003a90_3 *a3);
s32 func_02003dd8(struct Unk02003dd8 *a0, struct Unk02003dd8 *a1);
s32 func_02003e50(struct Unk02003dd8 *a0, struct Unk02003dd8 *a1, struct Unk02003e50 *a2);
s32 func_02004228(struct Unk020b6208 *a0);
void *func_020042c0(void);
struct Unk0205ec58 *func_020042cc(void);
void *func_020042dc(void);
struct Unkov026_020df464 *func_020042e8(void);
struct Unk0206297c *func_020042f8(void);
u32 func_02004398(void *a0, s32 a1);
s32 func_020043c4(struct Unk02004304 *a0, s32 a1);
s32 func_020043f8(struct Unk02004304 *a0, s32 a1);
s32 func_02004404(struct Unk02004304 *a0, u32 a1);
s32 func_0200446c(struct Unk02004304 *a0, s32 a1);
s32 func_020044a8(struct Unk02004304 *a0, s32 a1);
void func_020044f8(struct Unk02004304 *a0, s32 a1);
s32 func_02004560(struct Unk02004304 *a0, s32 a1);
void func_020045e8(struct Unk02004304 *a0, s32 a1);
s32 func_020045fc(struct Unk02004304 *a0, s32 a1);
s32 func_0200468c(struct Unk02004304 *a0, s32 a1);
void func_02004718(struct Unk02004304 *a0, s32 a1);
s32 func_0200472c(struct Unk02004304 *a0);
