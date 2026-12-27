#pragma once

#include "types.h"
#include "main/code_02008470.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov002/code_0211b408.h"

class CCaptureScene;

struct Unk01ff8050B;
struct Unk020b7c7c;
class CActor;
class CCaptureContext;
class CCaptureCommandManage;
struct Unkov003_020e1c74;
struct Unkov003_020f8eacT;
struct Unkov003_0211de30;

class CCaptureState {
public:
    virtual void Init(CCaptureContext *a1) = 0;
    virtual void func_v1(CCaptureContext *a1, s32 a2) = 0;
    virtual s32 func_v2() {}
    virtual void func_v3() = 0;
    virtual void func_v4(class CCaptureContext *a1) = 0;
    virtual s32 func_v5() {
        return 1;
    }

    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 pad_05[0x1];
    /* 6 */ u16 mUnk_06;
};

struct Unkov003_020d11d4C {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04[0x8];
};

union Unkov003_020f26f4 {
    struct {
        /* 0 */ s16 mUnk_00;
        /* 2 */ s16 mUnk_02;
        /* 4 */ s16 mUnk_04;
        /* 6 */ s16 mUnk_06;
    } mUnk_00;
    /* 0 */ u16 mUnk_00_2[4];
    /* 0 */ u8 mUnk_00_3[8];
};

struct Unkov003_020d11d4D {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ union Unkov003_020f26f4 mUnk_0c;
};

class CCaptureCommandManageData {
public:
    virtual ~CCaptureCommandManageData() {}

    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ Unkov003_020d11d4C mUnk_08[4];
    /* 38 */ Unkov003_020d11d4D mUnk_38[8];
    /* d8 */ u8 mUnk_d8[4];
};

struct Unkov003_020d4fc0 {
    Unkov003_020d4fc0() : mUnk_28(0), mUnk_29(0) {}
    void func_ov003_020d4fc0();
    s32 func_ov003_020d52a8(s32 a1);
    s32 func_ov003_020d52bc();
    /* 000 */ s32 mUnk_00[8];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 mUnk_28;
    /* 029 */ u8 mUnk_29;
};

struct Unkov003_020d1578B;
class CCaptureContext {
public:
    void func_ov003_020d3470();
    CCaptureContext()
        : mUnk_0c(0), mUnk_10(0), mUnk_14(0), mUnk_18(-1), mUnk_20(0), mUnk_24(0), mUnk_28(0xffff), mUnk_2a(0),
          mUnk_2b(0), mUnk_2c(0), mUnk_2d(0), mUnk_2e(0), mUnk_2f(0), mUnk_30(0), mUnk_31(0), mUnk_32(0), mUnk_33(0),
          mUnk_34(0), mUnk_35(1), mUnk_36(0), mUnk_37(0xff), mUnk_38(0), mUnk_39(0), mUnk_3a(0), mUnk_3b(0), mUnk_3c(0),
          mUnk_40(0), mUnk_44(0), mUnk_48(0), mUnk_4c(0), mUnk_4d(0), mUnk_4e(0), mUnk_b0(0),
          mUnk_c8(1) {}
    void func_ov003_020d1d38();
    void func_ov003_020d2284();
    void func_ov003_020d2320();
    void func_ov003_020d2644();
    void func_ov003_020d29a0();
    void func_ov003_020d37d0();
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
    virtual ~CCaptureContext() {}
    virtual void Init(struct Unk01ff8050B **a1);
    virtual void Term();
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

    virtual s32 func_v16() {
        return mUnk_1c;
    }

    virtual s32 func_v17();
    virtual s32 func_v18();

    virtual void func_v19();
    virtual struct Unkov003_0211de30 *func_v20();
    virtual s32 func_v21() {
        return 0x80;
    }

    void func_ov003_020d351c(s32 a1);
    s32 func_ov003_020d382c();
    void func_ov003_020d3a5c();
    s32 func_ov003_020d40e0();
    s32 func_ov003_020d40fc();
    s32 func_ov003_020d4160();
    s32 func_ov003_020d3d80(s32 a1);
    s32 func_ov003_020d2e58();
    s32 func_ov003_020d39bc();
    void func_ov003_020d3250(s32 a1);
    void func_ov003_020d37a4(s32 a1, void *a2);
    s32 func_ov003_020d3a14();
    s32 func_ov003_020d3c10(s32 a1);
    s32 func_ov003_020d3ca4();
    s32 func_ov003_020d3f24(struct Unkov003_020d1578B *a1);
    void func_ov003_020d3fd8(s32 a1);
    s32 func_ov003_020d4110();
    void func_ov003_02117248();
    void func_ov003_020d4230();
    void func_ov003_020d3fe8();
    void func_ov003_020d41c8(s32 a1);
    s32 func_ov003_020d41dc();
    void func_ov003_020d42f4();

    /* 004 */ u32 mUnk_04;
    /* 008 */ class CCaptureUpper *mUnk_08;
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
    /* 050 */ struct Unk01ff8050B **mUnk_50;
    /* 054 */ struct Unkov003_020f8eacT *mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u16 mUnk_5c;
    /* 05e */ u8 pad_5e[0x2];
    /* 060 */ Unkov003_020d4fc0 mUnk_60;
    /* 08c */ struct Unkov003_020fb8a8C mUnk_8c;
    /* 0b0 */ struct UnkStruct_020d5304 *mUnk_b0;
    /* 0b4 */ u16 mUnk_b4;
    /* 0b6 */ u16 mUnk_b6[4];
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

struct Unkov003_0211de30A {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 mUnk_04;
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
    void func_ov003_020d0838();
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0211de30A mUnk_04[4];
    /* 1c */ u32 mUnk_1c;
    /* 20 */ struct Unkov003_0211de30B mUnk_20[18];
    /* f8 */ u8 pad_f8[0x8];
};

extern class CCaptureContext *data_ov003_0211dde0;
extern struct Unk0200d07c data_ov003_0211ddf0;
extern class CCapturePokemonManage *data_ov003_0211e22c;

static inline class CCapturePokemonManage *data_ov003_0211e22c_inline(void) {
    return data_ov003_0211e22c;
}

extern class CCaptureCommandManage *data_ov003_0211e234;

extern class CCaptureContext data_ov003_0211e244;

class CCapturePokemonManage *func_ov003_020d0b9c(void);
void func_ov003_020d00c0(void);
