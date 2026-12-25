#pragma once

#include "types.h"
#include "main/code_0200910c.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"

struct Unkov003_020d11d4B;
struct Unkov003_0211df3c_4;
struct Unk01ff8050B;
struct Unk02012f04;
struct Unk02012f04B;
struct Unk0204f2c4;
class CCaptureContext;
struct Unkov003_020d0c58;
struct Unkov003_020d0c58B;
struct Unkov003_020d0fd4W;
struct Unkov003_020d0fd4X;
struct Unkov003_020d0fd4Y;
struct Unkov003_020d0fd4Z;
struct Unkov003_020d10e4Y;
struct Unkov003_020d10e4Z;
struct Unkov003_020d114cY;
struct Unkov003_020d114cZ;
struct Unkov003_020d1168;
struct Unkov003_020d11d4C;
struct Unkov003_020d11d4D;
struct Unkov003_020d1578B;
struct Unkov003_020d1634;
struct Unkov003_020d1634Z;
struct Unkov003_020d1670Z;
struct Unkov003_020d17c8;
struct Unkov003_020d185cZ;
struct Unkov003_020d188c;
struct Unkov003_020d1ac4;
struct Unkov003_020d1ac4B;
struct Unkov003_020d6144Y;
struct Unkov003_020dbd2cE;
struct Unkov003_020e498cY;
struct Unkov003_020e4d80Z;
struct Unkov003_020f0fa4;
struct Unkov003_020f217c;
struct Unkov003_020f24c0;
struct Unkov003_020f2690;
struct Unkov003_020f4288;
struct Unkov003_020f4288B;
struct Unkov003_020f4504;
struct Unkov003_020f492c;
struct Unkov003_020f752c;
struct Unkov003_020f752cB;
struct Unkov003_020f7b88;
struct Unkov003_020f7b88B;
struct Unkov003_020f7b88C;
struct Unkov003_020f7efc;
struct Unkov003_0211df3c;

struct Unkov003_020d11d4C {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 pad_04[0x8];
};

struct Unkov003_020d11d4D {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 pad_07[0x4];
    /* b */ u8 mUnk_0b;
    /* c */ u8 pad_0c[0x8];
};

class CCaptureCommandManage : public CCaptureCommandManageData {
public:
    CCaptureCommandManage();
    virtual ~CCaptureCommandManage();
    virtual void func_v2(struct Unkov003_020d11d4B *a1);
    virtual void func_v3(void *a1, s32 a2);
    virtual void func_v4(s32 a1, s32 a2, s32 a3, s32 a4, u8 a5, u8 a6);
    virtual void func_v5(s32 a1, s32 a2, s32 a3, u16 a4);

    void func_ov003_020d0c58();

    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 mUnk_07;
    /* 008 */ struct Unkov003_020d11d4C mUnk_08[4];
    /* 038 */ struct Unkov003_020d11d4D mUnk_38[8];
    /* 0d8 */ u8 pad_d8[0x4];
    /* 0dc */ CCaptureContext *mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[1];
    /* 101 */ u8 pad_101[0xb];
    /* 10c */ CCaptureCommandManageData mUnk_10c;
};

class CCapturePlayerData {
public:
    CCapturePlayerData();
    virtual ~CCapturePlayerData();
    virtual s32 func_v2();
    virtual void func_v3(s32 a1);
    virtual s32 func_v4();
    virtual void func_v5(s32 a1);
    virtual s32 func_v6();
    virtual void func_v7(s32 a1);
    virtual s32 func_v8();
    virtual void func_v9(s32 a1);

    /* 4 */ u8 pad_04[0x5];
    /* 9 */ u8 mUnk_09;
    /* a */ u8 mUnk_0a;
    /* b */ u8 mUnk_0b;
    /* c */ u8 mUnk_0c;
    /* d */ u8 pad_0d[0x1];
    /* e */ s16 mUnk_0e;
};

struct Unkov003_020d0c58 {
    /* 000 */ u8 pad_00[0x1c];
    /* 01c */ u8 mUnk_1c;
    /* 01d */ u8 pad_1d[0x13b];
    /* 158 */ u8 mUnk_158;
    /* 159 */ u8 mUnk_159;
    /* 15a */ u8 pad_15a[0x6];
    /* 160 */ s32 mUnk_160;
    /* 164 */ u8 pad_164[0x14];
    /* 178 */ s32 mUnk_178;
};

struct Unkov003_020d0c58B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 pad_05[0x7];
};

struct Unkov003_020d0fd4W {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020d0fd4Z {
    /* 0 */ s32 pad_00[3];
};

struct Unkov003_020d0fd4X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unkov003_020d0fd4Z mUnk_08;
    /* 14 */ s32 pad_14[50];
    /* dc */ struct Unkov003_020d0fd4Y *mUnk_dc;
};

struct Unkov003_020d0fd4Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020d10e4Y {
    /* 00 */ s32 pad_00[55];
    /* dc */ struct Unkov003_020d10e4Z **mUnk_dc;
};

struct Unkov003_020d10e4Z {
    /* 00 */ s32 pad_00[14];
    /* 38 */ s32 (*mUnk_38)(...);
};

struct Unkov003_020d114cZ {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x3];
    /* 5 */ u8 mUnk_05;
    /* 6 */ u8 pad_06[0xe];
};

struct Unkov003_020d114cY {
    /* 00 */ u8 pad_00[0x3e];
    /* 3e */ struct Unkov003_020d114cZ mUnk_3e[1];
};

struct Unkov003_020d1168 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09;
    /* a */ u8 mUnk_0a;
    /* b */ u8 mUnk_0b;
};

struct Unkov003_020f2690 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 pad_05[0x1];
};

struct Unkov003_020d1578B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ struct Unkov003_020f2690 mUnk_04;
};

struct Unkov003_020d1634 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01[0x15];
    /* 16 */ u16 mUnk_16;
};

struct Unkov003_020d1634Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ struct Unkov003_020d1634 *mUnk_14;
};

struct Unkov003_020d1670Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_020d17c8 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_020d185cZ {
    /* 0 */ void *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_020d1ac4 {
    /* 0 */ u8 pad_00[0xc];
};

struct Unkov003_020d1ac4B {
    /* 0 */ u8 pad_00[0x18];
};

struct Unkov003_020d188c {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0xc];
    /* 18 */ struct Unkov003_020d1ac4 mUnk_18;
    /* 24 */ u8 pad_24[0x48];
    /* 6c */ u8 mUnk_6c[0x18];
    /* 84 */ struct Unkov003_020d1ac4B mUnk_84;
    /* 9c */ u8 pad_9c[0x48];
    /* e4 */ s32 mUnk_e4;
    /* e8 */ void *mUnk_e8;
};

struct Unkov003_020d6144Y {
    /* 000 */ u8 pad_00[0xe0];
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ u16 mUnk_e4;
    /* 0e6 */ u8 mUnk_e6;
    /* 0e7 */ u8 pad_e7[0x9];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x61];
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020dbd2cE {
    /* 00 */ u8 pad_00[0x3e];
    /* 3e */ u8 mUnk_3e;
};

struct Unkov003_020e498cY {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u8 mUnk_04[0x4];
};

struct Unkov003_020e4d80Z {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020f752cB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09;
};

struct Unkov003_020f7b88 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unkov003_020f7b88B *mUnk_04;
};

struct Unkov003_020f4288B {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x98];
    /* 1c4 */ u8 mUnk_1c4[0x10];
};

struct Unkov003_020f4288 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x4];
    /* 010 */ struct Unkov003_020f4288B mUnk_10;
    /* 1e4 */ u8 pad_1e4[0x57c];
};

struct Unkov003_020f4504 {
    /* 0000 */ u16 mUnk_00;
    /* 0002 */ u16 mUnk_02;
    /* 0004 */ u16 mUnk_04;
    /* 0006 */ u16 mUnk_06;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0x7];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x4];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ u8 pad_28[0xc];
    /* 0034 */ u16 mUnk_34;
    /* 0036 */ u8 pad_36[0xe];
    /* 0044 */ struct Unk01ff8050B *mUnk_44;
    /* 0048 */ u8 pad_48[0x124];
    /* 016c */ s32 mUnk_16c;
    /* 0170 */ u8 pad_170[0x4];
    /* 0174 */ s32 mUnk_174;
    /* 0178 */ u8 pad_178[0x61c];
    /* 0794 */ struct Unkov003_020f4288 mUnk_794;
    /* 0ef4 */ u8 pad_ef4[0x1620];
    /* 2514 */ u8 mUnk_2514;
    /* 2515 */ u8 pad_2515[0x3];
};

struct Unkov003_020f217c {
    /* 0000 */ u8 pad_00[0xa8];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0xdc];
    /* 0188 */ s32 mUnk_188;
    /* 018c */ s32 mUnk_18c;
    /* 0190 */ s32 mUnk_190;
    /* 0194 */ s32 mUnk_194;
    /* 0198 */ u16 mUnk_198;
    /* 019a */ u16 mUnk_19a;
    /* 019c */ u16 mUnk_19c;
    /* 019e */ u16 mUnk_19e;
    /* 01a0 */ s32 mUnk_1a0[8];
    /* 01c0 */ u16 mUnk_1c0;
    /* 01c2 */ u16 mUnk_1c2;
    /* 01c4 */ u8 mUnk_1c4;
    /* 01c5 */ u8 mUnk_1c5;
    /* 01c6 */ u8 mUnk_1c6;
    /* 01c7 */ u8 mUnk_1c7;
    /* 01c8 */ u16 mUnk_1c8;
    /* 01ca */ u8 pad_1ca[0x4];
    /* 01ce */ u8 mUnk_1ce;
    /* 01cf */ u8 pad_1cf[0x1];
    /* 01d0 */ u8 mUnk_1d0;
    /* 01d1 */ u8 mUnk_1d1;
    /* 01d2 */ u16 mUnk_1d2;
    /* 01d4 */ u16 mUnk_1d4;
    /* 01d6 */ u8 pad_1d6[0x1c];
    /* 01f2 */ u8 mUnk_1f2;
    /* 01f3 */ u8 mUnk_1f3;
    /* 01f4 */ u8 mUnk_1f4;
    /* 01f5 */ u8 mUnk_1f5;
    /* 01f6 */ u16 mUnk_1f6;
    /* 01f8 */ u8 pad_1f8[0x4];
    /* 01fc */ struct Unkov003_020f752c *mUnk_1fc;
    /* 0200 */ struct Unkov003_020dbd2cE *mUnk_200;
    /* 0204 */ struct Unkov003_020f752cB mUnk_204;
    /* 020e */ u8 pad_20e[0x32];
    /* 0240 */ struct Unkov003_020f7b88 mUnk_240;
    /* 0248 */ u8 pad_248[0x4];
    /* 024c */ u8 mUnk_24c[0x448];
    /* 0694 */ s32 mUnk_694;
    /* 0698 */ u8 pad_698[0x1e];
    /* 06b6 */ u16 mUnk_6b6;
    /* 06b8 */ u8 mUnk_6b8;
    /* 06b9 */ u8 pad_6b9[0x3];
    /* 06bc */ u16 mUnk_6bc;
    /* 06be */ u16 mUnk_6be;
    /* 06c0 */ u16 mUnk_6c0;
    /* 06c2 */ u8 mUnk_6c2;
    /* 06c3 */ u8 mUnk_6c3;
    /* 06c4 */ u8 mUnk_6c4;
    /* 06c5 */ u8 mUnk_6c5;
    /* 06c6 */ u8 mUnk_6c6;
    /* 06c7 */ u8 mUnk_6c7;
    /* 06c8 */ u16 mUnk_6c8;
    /* 06ca */ u16 mUnk_6ca;
    /* 06cc */ u16 mUnk_6cc;
    /* 06ce */ u16 mUnk_6ce;
    /* 06d0 */ s32 mUnk_6d0;
    /* 06d4 */ struct Unkov003_020f4504 mUnk_6d4;
    /* 2bec */ struct Unkov003_020f7efc *mUnk_2bec;
    /* 2bf0 */ u8 pad_2bf0[0xa63];
    /* 3653 */ u8 mUnk_3653;
    /* 3654 */ struct Unk0204f2c4 mUnk_3654;
    /* 3a2c */ u8 pad_3a2c[0x1d4];
    /* 3c00 */ struct Unk01ff8050B *mUnk_3c00;
};

struct Unkov003_020f0fa4 {
    /* 0000 */ struct Unk01ff8050B *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0x10];
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ u8 pad_20[0x2c];
    /* 004c */ struct Unkov003_020f217c mUnk_4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk01ff8050B *mUnk_3e20;
    /* 3e24 */ u8 pad_3e24[0x165];
    /* 3f89 */ u8 mUnk_3f89;
};

struct Unkov003_020f24c0 {
    /* 000 */ u8 pad_00[0x1e4];
    /* 1e4 */ u16 mUnk_1e4;
    /* 1e6 */ u8 pad_1e6[0x4];
    /* 1ea */ u16 mUnk_1ea;
    /* 1ec */ u8 pad_1ec[0x30];
    /* 21c */ u8 mUnk_21c;
    /* 21d */ u8 mUnk_21d;
    /* 21e */ u16 mUnk_21e;
};

struct Unkov003_020f492c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020f752c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ u16 mUnk_10[4];
    /* 18 */ u16 mUnk_18[4];
    /* 20 */ u16 mUnk_20[4];
    /* 28 */ u16 mUnk_28[4];
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u8 pad_34[0xa];
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u8 mUnk_40[4];
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 pad_45[0x3];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 pad_49[0x1];
    /* 4a */ u8 mUnk_4a;
};

struct Unkov003_020f7b88C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x14];
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_020f7b88B {
    /* 0 */ struct Unkov003_020f7b88C mUnk_00[1];
};

struct Unkov003_020d1188;
s32 func_ov003_020d1188(struct Unkov003_020d1188 *a0, s32 a1);

extern u8 data_ov003_0211e558[];
extern struct Unk02012f04B data_ov003_02122174;

void *func_ov003_020d0fc4(void);
void func_ov003_020d0fd4(struct Unkov003_020d0fd4X *a0);
void func_ov003_020d1038(s32 a0);
void func_ov003_020d1098(s32 a0);
s32 func_ov003_020d10e4(struct Unkov003_020d10e4Y *a0);
void func_ov003_020d114c(struct Unkov003_020d114cY *a0, s32 a1);
struct Unkov003_020d1168 *func_ov003_020d1168(struct Unkov003_020d1168 *a0, s32 a1);
void func_ov003_020d14b4(struct Unkov003_0211df3c *a0, s32 a1, s32 a2);
void func_ov003_020d14ec(struct Unkov003_0211df3c_4 *a0, s32 a1);
struct Unkov003_020d1634 *func_ov003_020d1634(void);
s32 func_ov003_020d1644(void);
s32 func_ov003_020d1660(void);
s32 func_ov003_020d1670(s32 a0);
s32 func_ov003_020d16d8(s32 a0);
s32 func_ov003_020d1700(s32 a0);
s32 func_ov003_020d1724(s32 a0);
s32 func_ov003_020d174c(s32 a0);
s32 func_ov003_020d1774(s32 a0);
s32 func_ov003_020d179c(s32 a0);
struct Unkov003_020d17c8 *func_ov003_020d17c8(s32 a0);
s32 func_ov003_020d17f8(s32 a0);
struct Unkov003_020d1110;
void func_ov003_020d1110(struct Unkov003_020d1110 *a0, s32 a1);
void func_ov003_020d15cc(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u8 a5, u16 a6);
s32 func_ov003_020d1824(s32 a0);
void func_ov003_020d185c(struct Unkov003_020d185cZ *a0, s32 a1);
void func_ov003_020d188c(struct Unkov003_020d188c *a0);
