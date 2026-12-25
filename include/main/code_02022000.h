#pragma once

#include "types.h"

struct Unk01ff8050B;
struct Unk02005fc4;

class UnkStruct_020b617c {
public:
    void func_02021770();
    void func_020218b4();
    void func_02021900(s32 a1);
    void func_02021968(s32 a1);
    void func_02021998();
    void func_020219b4(s32 a1);
    void func_020219e4(s32 a1);
    void func_02021a14();
    void func_02021a48(s32 a1);
    BOOL func_02021a6c();
    void func_02021a8c();
    void func_02021ac8(s32 a1);
    void func_02021b1c(s32 a1, s32 a2);
    BOOL func_02021af8();
    void func_02021b2c();
    void func_02021b7c();
    void func_02021b98();
    void func_02021bb4();
    void func_02021bd0(s32 a1);
    BOOL func_02021c0c();
    void func_02021c30(s32 a1);
    void func_02021c40(s32 a1);
    void func_02021c50(s32 a1);
    void func_02021c60(s32 a1, s32 a2);
    s32 func_02021c70();
    s32 func_02021c7c(s32 a1);
    void func_02021c8c();
    void func_02021cd4(s32 a1);
    void func_02021ce4();
    void func_02021cf0(s32 a1);
    void func_02021d00();
    void func_02021d0c(s32 a1);
    void func_02021d3c(s32 a1);
    void func_02021d6c(s32 a1);
    void func_02021d7c();
    void func_02021dc8();
    void func_02021e10();
    void func_02021e1c();
    void func_02021e64();
    void func_02021e8c();
    void func_02021eb4();
    void func_02021edc();
    void func_02021f04();
    void func_02021f2c();
    void func_02021f54();
    void func_02021f7c();
    void func_02021fbc();
    void func_02021ff4();
    void func_02022028();
    void func_02022058();
    void func_0202208c(s32 a1);
    void func_0202209c(s32 a1, s32 a2);
    void func_020220ac(s32 a1, s32 a2);
    void func_020220bc(s32 a1);
    void func_020220cc(s32 a1, s32 a2);
    void func_020220dc(s32 a1, s32 a2);
    void func_020220ec(s32 a1);
    s32 func_020220fc();
    void func_0202210c();
    void func_0202213c(s32 a1);
    void func_0202214c(s32 a1);
    void func_0202215c();

    /* 00 */ struct Unk02005fc4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

class Unk020b61b0 {
public:
    void func_020224f0(s32 a1, s32 a2, s32 a3);
    void func_02022538(s32 a1, s32 a2, s32 a3);
    s32 func_02022580(s32 a1);
    void func_020225a0(s32 a1);
    s32 func_02022610(s32 a1);
    void func_020225d8(s32 a1);
    s32 func_02022664(s32 a1);

    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

class UnkStruct_0202272c {
public:
    s32 func_0202272c();
};

extern UnkStruct_020b617c data_020b617c;
extern Unk020b61b0 data_020b61b0;
