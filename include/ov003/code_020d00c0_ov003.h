#pragma once

#include "types.h"
#include "main/code_02008470.h"
#include "main/code_0204123c.h"
#include "ov002/code_0211b408.h"

struct Unkov003_020d0520;
struct Unkov003_020d02dc;
struct Unk01ff8050B;
struct Unk0200bb78B;
struct Unk02012f04B;
struct Unk020a2368;
struct Unk020b7c7c;
class CActor;
class CCaptureContext;
struct Unkov003_020d0bac;
struct Unkov003_020d0bac_3;
struct Unkov003_0211df3c_21;
struct Unkov003_020d114c;
struct Unkov003_020d2284;
struct Unkov003_020d32dcZ;
struct Unkov003_020e0cdc;
struct Unkov003_020e1c74;
struct Unkov003_020f8eacT;
struct Unkov003_020f953cY;
struct Unkov003_0211dde0B;
struct Unkov003_0211de30;
struct Unkov003_0211df3c;

struct Unk0200bb78B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk020a2368 *mUnk_14;
};

class CCaptureState {
public:
    virtual void func_v0(CCaptureContext *a1) = 0;
    virtual void func_v1(struct Unkov003_020d2284 *a1, s32 a2) = 0;
    virtual s32 func_v2();
    virtual void func_v3() = 0;
    virtual void func_v4(struct Unkov003_020f953cY *a1) = 0;
    virtual s32 func_v5();

    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 pad_05[0x1];
    /* 6 */ u16 mUnk_06;
};

class UnkStruct_ov003_0211df3c {
public:
    virtual void func_v0() = 0;
    virtual void func_v1() = 0;
    virtual void func_v2(struct Unkov003_020e1c74 *a1, s32 a2) = 0;
};

class CCaptureCommandManageData {
public:
    virtual ~CCaptureCommandManageData() {}
};

class CCaptureContext {
public:
    CCaptureContext()
        : mUnk_0c(0), mUnk_10(0), mUnk_14(0), mUnk_18(-1), mUnk_20(0), mUnk_24(0), mUnk_28(0xffff), mUnk_2a(0),
          mUnk_2b(0), mUnk_2c(0), mUnk_2d(0), mUnk_2e(0), mUnk_2f(0), mUnk_30(0), mUnk_31(0), mUnk_32(0), mUnk_33(0),
          mUnk_34(0), mUnk_35(1), mUnk_36(0), mUnk_37(0xff), mUnk_38(0), mUnk_39(0), mUnk_3a(0), mUnk_3b(0), mUnk_3c(0),
          mUnk_40(0), mUnk_44(0), mUnk_48(0), mUnk_4c(0), mUnk_4d(0), mUnk_4e(0), mUnk_88(0), mUnk_89(0), mUnk_b0(0),
          mUnk_c8(1) {}
    void func_ov003_020d1d38();
    void func_ov003_020d2284();
    void func_ov003_020d2320();
    void func_ov003_020d2644();
    void func_ov003_020d2a64(s32 a1);
    void func_ov003_020d2ec0();
    void func_ov003_020d2f6c();
    void func_ov003_020d3198(s32 a1);
    void func_ov003_020d3208(s32 a1);
    void func_ov003_020d3254(s32 a1);
    void func_ov003_020d36c0(s32 a1, s32 a2);
    void func_ov003_020d3754(s32 a1);
    BOOL func_ov003_020d4088();
    BOOL func_ov003_020d40cc();
    virtual ~CCaptureContext();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(s32 a1);
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual s32 func_v14();
    virtual s32 func_v15();
    virtual s32 func_v16();
    virtual s32 func_v17();
    virtual s32 func_v18();
    virtual void func_v19();
    virtual struct Unkov003_0211de30 *func_v20();
    virtual s32 func_v21();
    void func_ov003_020d351c(s32 a1);
    s32 func_ov003_020d382c();
    void func_ov003_020d3a5c();
    s32 func_ov003_020d40fc();
    s32 func_ov003_020d4160();

    /* 004 */ s32 mUnk_04;
    /* 008 */ struct Unkov003_020d32dcZ **mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 mUnk_2a;
    /* 02b */ u8 mUnk_2b;
    /* 02c */ u8 mUnk_2c;
    /* 02d */ u8 mUnk_2d;
    /* 02e */ u8 mUnk_2e;
    /* 02f */ u8 mUnk_2f;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u8 mUnk_32;
    /* 033 */ u8 mUnk_33;
    /* 034 */ u8 mUnk_34;
    /* 035 */ u8 mUnk_35;
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 mUnk_39;
    /* 03a */ u8 mUnk_3a;
    /* 03b */ u8 mUnk_3b;
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 pad_3e[0x2];
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ s32 mUnk_50;
    /* 054 */ struct Unkov003_020f8eacT *mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u16 mUnk_5c;
    /* 05e */ u8 pad_5e[0x2a];
    /* 088 */ u8 mUnk_88;
    /* 089 */ u8 mUnk_89;
    /* 08a */ u8 pad_8a[0x2];
    /* 08c */ u16 mUnk_8c[8];
    /* 09c */ u16 mUnk_9c[8];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x3];
    /* 0b0 */ CActor *mUnk_b0;
    /* 0b4 */ u16 mUnk_b4;
    /* 0b6 */ u8 pad_b6[0x8];
    /* 0be */ u16 mUnk_be;
    /* 0c0 */ u16 mUnk_c0;
    /* 0c2 */ u8 mUnk_c2;
    /* 0c3 */ u8 mUnk_c3;
    /* 0c4 */ u8 mUnk_c4;
    /* 0c5 */ u8 mUnk_c5;
    /* 0c6 */ u8 pad_c6[0x2];
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ CCaptureBG mUnk_cc;
    /* 200 */ s32 mUnk_200;
};

struct Unkov003_020d0bac {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x1a];
    /* 2e */ u8 mUnk_2e;
};

struct Unkov003_020d114c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x3];
    /* 5 */ u8 mUnk_05;
    /* 6 */ u8 pad_06[0xe];
};

struct Unkov003_020e0cdc {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 pad_04[0x8];
};

struct Unkov003_0211dde0B {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x11];
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 pad_2e[0x21];
    /* 4f */ u8 mUnk_4f;
};

struct Unkov003_0211de30B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 pad_03[0x1];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unkov003_0211de30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x18];
    /* 1c */ u32 mUnk_1c;
    /* 20 */ struct Unkov003_0211de30B mUnk_20[1];
};

struct Unkov003_020d0990B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x1];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 pad_0c[0x8];
};

struct Unkov003_020d0990 {
    /* 000 */ u8 pad_00[0x38];
    /* 038 */ struct Unkov003_020d0990B mUnk_38[8];
};

struct Unkov003_0211df3c {
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2(void *a1, s32 a2);

    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 mUnk_07;
    /* 008 */ struct Unkov003_020e0cdc mUnk_08[4];
    /* 038 */ u8 mUnk_38[0x4];
    /* 03c */ u8 pad_3c[0x2];
    /* 03e */ struct Unkov003_020d114c mUnk_3e[7];
    /* 0ca */ u8 pad_ca[0xe];
    /* 0d8 */ u8 mUnk_d8[4];
    /* 0dc */ struct Unkov003_020d0bac *mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[232];
    /* 1e8 */ s32 mUnk_1e8;
};

extern class CCaptureContext *data_ov003_0211dde0;
extern struct Unk02012f04B *data_ov003_0211e22c;

static inline struct Unk02012f04B *data_ov003_0211e22c_inline(void) {
    return data_ov003_0211e22c;
}

extern struct Unkov003_0211df3c *data_ov003_0211e234;

extern u8 data_ov003_0211ddf0[];

void func_ov003_020d0848(struct Unkov003_0211df3c_21 *a0);
void func_ov003_020d0bac(struct Unkov003_0211df3c *a0);
extern class CCaptureContext data_ov003_0211e244;

void func_ov003_020d01a4(void *a0);
void func_ov003_020d0304(struct Unkov003_020d02dc *a0);
s32 func_ov003_020d0544(struct Unkov003_020d0520 *a0);
void func_ov003_020d05c4(struct Unkov003_020d0520 *a0);
void func_ov003_020d0838(struct Unkov003_0211de30 *a0);
void func_ov003_020d0990(struct Unkov003_0211df3c *a0);
void *func_ov003_020d0b9c(void);
void func_ov003_020d0958(struct Unkov003_0211df3c_21 *a0, struct Unkov003_020d0bac_3 *a1);
