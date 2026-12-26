#pragma once

#include "types.h"
#include "main/code_0200910c.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020edb9c.h"

struct Unkov003_020d11d4B;
struct Unk01ff8050B;
struct Unk0204f2c4;
class CCaptureContext;
struct Unkov003_020d0c58;
struct Unkov003_020d0c58B;
struct Unkov003_020d0fd4W;
struct Unkov003_020d1578B;
struct Unkov003_020d1634;
struct Unkov003_020d1634Z;
struct Unkov003_020d1670Z;
struct Unkov003_020d17c8;
struct Unkov003_020d6144Y;
struct Unkov003_020e498cY;
struct Unkov003_020e4d80Z;
class CCapturePokemon;
struct Unkov003_020f24c0;
struct Unkov003_020f2690;
struct Unkov003_020f7efc;

class CCaptureCommandManage : public CCaptureCommandManageData {
public:
    CCaptureCommandManage();
    virtual ~CCaptureCommandManage();
    virtual void func_v2(void *a1, s32 a2);
    virtual void func_v3(void *a1, s32 a2);
    virtual void func_v4(s32 a1, s32 a2, s32 a3, s32 a4, u8 a5, u8 a6);
    virtual void func_v5(s32 a1, s32 a2, s32 a3, u16 a4);

    void func_ov003_020d0848();
    void func_ov003_020d0958(CCaptureContext *a1);
    void func_ov003_020d0990();
    void func_ov003_020d0bac();
    void func_ov003_020d0c58();
    void func_ov003_020d0fd4();
    void func_ov003_020d1038();
    void func_ov003_020d1098();
    s32 func_ov003_020d10e4();
    void func_ov003_020d1110(s32 a1);
    void func_ov003_020d114c(s32 a1);
    void func_ov003_020d1168(s32 a1);
    s32 func_ov003_020d1188(s32 a1);
    void func_ov003_020d14b4(s32 a1, s32 a2);
    void func_ov003_020d14ec(s32 a1);
    void func_ov003_020d15cc(s32 a1, s32 a2, s32 a3, u16 a4, u8 a5, u16 a6);

    /* 0dc */ CCaptureContext *mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[8];
    /* 108 */ u8 pad_108[0x4];
    /* 10c */ CCaptureCommandManageData mUnk_10c;
    /* 1e8 */ s32 mUnk_1e8;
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

    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 mUnk_08;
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

struct Unkov003_0211e14c {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020d18d8 {
    /* 00 */ s32 mUnk_00[3];
    /* 0c */ s32 mUnk_0c[3];
};

struct Unkov003_0211e134 {
    void func_ov003_020d1be4(s32 a1);
    /* 00 */ struct Unkov003_0211e14c mUnk_00;
    /* 0c */ struct Unkov003_0211e14c mUnk_0c;
    /* 18 */ struct Unkov003_0211e14c mUnk_18[7];
    /* 6c */ struct Unkov003_020d18d8 mUnk_6c;
    /* 84 */ struct Unkov003_020d18d8 mUnk_84[4];
    /* e4 */ s32 mUnk_e4;
    /* e8 */ s32 mUnk_e8;
    /* ec */ s32 mUnk_ec;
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

extern struct Unkov003_020e45d8 data_ov003_0211e558;
extern class CCapturePokemonManage data_ov003_02122174;

void *func_ov003_020d0fc4(void);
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
s32 func_ov003_020d1824(s32 a0);
void func_ov003_020d185c(struct Unkov003_0211e14c *a0, s32 a1);
void func_ov003_020d188c(struct Unkov003_0211e14c *a0);
