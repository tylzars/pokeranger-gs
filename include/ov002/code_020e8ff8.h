#pragma once

#include "types.h"

class CFieldPlayer;
struct Unkov002_020db5b4Y;
struct Unkov002_020f7764Z;
struct Unkov002_020f9ff8;

class CFieldPokemonState {
public:
    CFieldPokemonState() : mUnk_04(0) {}
    virtual void func_v0();
    virtual void func_v1(s32 a1, void *a2) = 0;
    virtual void func_v2();
    virtual void func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2);
    virtual void func_v4(s32 a1, s32 a2);
    virtual void func_v5(s32 a1, s32 a2);
    virtual void func_v6();
    virtual void func_v7(s32 a1, struct Unkov002_020f9ff8 *a2);
    virtual void func_v8();

    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0xc];
    /* 028 */ s32 mUnk_28;
};

struct Unk020bd31c;
class CFieldCompanionState : public CFieldPokemonState {
public:
    CFieldCompanionState() {
        mUnk_08 = -0x8000;
        mUnk_0c = -0x8000;
        mUnk_10 = 0x8000;
        mUnk_114 = 0;
        mUnk_11c = 0;
        mUnk_120 = 0;
        mUnk_124 = 0;
        mUnk_128 = 0;
        mUnk_12c = 0;
        mUnk_130 = 0;
    }
    ~CFieldCompanionState() {}
    void func_ov002_020e946c(void *a1, s32 a2);
    void func_ov002_020d8cf8_inline2(s32 a, s32 b) {
        mUnk_08 = a;
        mUnk_0c = b;
    }
    void func_ov002_020eab28_inline(s32 a, s32 b) {
        mUnk_124 = a;
        mUnk_128 = b;
    }
    virtual void func_v0();
    virtual void func_v1(s32 a1, void *a2);
    virtual void func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2);

    /* 02c */ u8 pad_2c[0xe8];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ CFieldPlayer *mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct UnkS32x4;
class CFieldPartnerPokemonState : public CFieldCompanionState {
public:
    CFieldPartnerPokemonState() : mUnk_138(0xc000), mUnk_13c(0xc000), mUnk_140(0x7000), mUnk_144(0) {}
    void func_ov002_020e9fd8(struct UnkS32x4 *a1);
    void func_ov002_020d8cf8_inline(s32 a, s32 b) {
        mUnk_138 = a;
        mUnk_13c = b;
    }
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
