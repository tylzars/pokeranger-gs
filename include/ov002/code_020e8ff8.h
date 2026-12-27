#pragma once

#include "ov002/field_follow_trail.h"
#include "types.h"

class CFieldPlayer;

class CFieldPokemonState {
public:
    CFieldPokemonState() : mUnk_04(0) {}
    virtual void func_v0();
    virtual void func_v1(s32 a1, class CFieldPokemon *a2) = 0;
    virtual void func_v2();
    virtual void func_v3(class CFieldContext *a1, class CFieldPokemon *a2);
    virtual void func_v4(class CFieldContext *a1, class CFieldPokemon *a2);
    virtual void func_v5(class CFieldContext *a1, class CFieldPokemon *a2);
    virtual void func_v6(class CFieldActor *a1, s32 a2);
    virtual void func_v7(s32 a1, class CFieldPokemon *a2);
    virtual void func_v8();

    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
};

class CFieldCompanionState : public CFieldPokemonState {
public:
    CFieldCompanionState() {
        mUnk_08 = -0x8000;
        mUnk_0c = -0x8000;
        mUnk_10 = 0x8000;
        mUnk_14.mUnk_100 = 0;
        mUnk_14.mUnk_108 = 0;
        mUnk_14.mUnk_10c = 0;
        mUnk_14.mUnk_110.mUnk_00 = 0;
        mUnk_14.mUnk_110.mUnk_04 = 0;
        mUnk_12c = 0;
        mUnk_130 = 0;
    }
    ~CFieldCompanionState() {}
    void func_ov002_020e946c(class CFieldPokemon *a1, s32 a2);
    void func_ov002_020e96cc(class CFieldPokemon *a1, s32 a2);
    void func_ov002_020e986c(class CFieldPokemon *a1, s32 a2);
    void func_ov002_020e98a4(class CFieldPokemon *a1, struct Unk020031ac *a2, struct Unk020031ac *a3);
    void func_ov002_020d8cf8_inline2(s32 a, s32 b) {
        mUnk_08 = a;
        mUnk_0c = b;
    }
    void func_ov002_020eab28_inline(s32 a, s32 b) {
        mUnk_14.mUnk_110.mUnk_00 = a;
        mUnk_14.mUnk_110.mUnk_04 = b;
    }
    virtual void func_v0();
    virtual void func_v1(s32 a1, class CFieldPokemon *a2);
    virtual void func_v3(class CFieldContext *a1, class CFieldPokemon *a2);

    /* 014 */ CFieldFollowTrail mUnk_14;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct UnkS32x4;
class CFieldPartnerPokemonState : public CFieldCompanionState {
public:
    CFieldPartnerPokemonState() : mUnk_138(0xc000), mUnk_13c(0xc000), mUnk_140(0x7000), mUnk_144(0) {}
    void func_ov002_020e9fd8(struct Unk020031ac *a1);
    void func_ov002_020ea140();
    void func_ov002_020d8cf8_inline(s32 a, s32 b) {
        mUnk_138 = a;
        mUnk_13c = b;
    }
    virtual void func_v1(s32 a1, class CFieldPokemon *a2);
    virtual void func_v3(class CFieldContext *a1, class CFieldPokemon *a2);
    virtual void func_v4(class CFieldContext *a1, class CFieldPokemon *a2);
    virtual void func_v5(class CFieldContext *a1, class CFieldPokemon *a2);

    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
};
