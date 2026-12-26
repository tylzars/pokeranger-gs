#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020e8ff8.h"

struct Unkov002_020e8f30;
struct Unk02028fb4;
struct Unk02028fb4B;
struct Unkov002_020db5b4Y;
struct Unkov002_020dfaa8Y;
struct Unkov002_020e71a8W;
struct Unkov002_020f6224;
struct Unkov002_020f7764Z;
struct Unkov002_020f9ff8;
struct Unkov002_020e8ef8;
struct Unk020bd31c;

struct Unk02028fb4B {
    /* 000 */ u8 pad_00[0x400];
    /* 400 */ u8 mUnk_400[0x1];
};

struct Unk02028fb4 {
    /* 000 */ u8 pad_00[0xe8];
    /* 0e8 */ struct Unk02028fb4B mUnk_e8;
    /* 4e9 */ u8 pad_4e9[0x38b];
    /* 874 */ s32 mUnk_874;
};

class CFieldPartyAbsorbState : public CFieldState {
public:
    CFieldPartyAbsorbState();
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

class CFieldToGameOverState : public CFieldState {
public:
    CFieldToGameOverState();
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);
};

class CMultiPlayPartnerAddFieldPartyState : public CFieldState {
public:
    ~CMultiPlayPartnerAddFieldPartyState();
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct UnkStruct_020f6224 mUnk_0c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ struct Unk02010668 *mUnk_54;
    /* 58 */ CFieldActor *mUnk_58;
    /* 5c */ struct Unk02010668 *mUnk_5c;
    /* 60 */ CFieldActor *mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Unk020031ac mUnk_68;
    /* 70 */ s8 mUnk_70;
    /* 71 */ s8 mUnk_71;
    /* 72 */ u8 mUnk_72;
};

class CFieldEnemyPokemonState : public CFieldPokemonState {
public:
    CFieldEnemyPokemonState();
    virtual void func_v0();
    virtual void func_v1(s32 a1, void *a2);
    virtual void func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2);
    virtual void func_v4(s32 a1, s32 a2);
    virtual void func_v5(s32 a1, s32 a2);
    virtual void func_v7(s32 a1, struct Unkov002_020f9ff8 *a2);
    virtual void func_v8();

    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0xc];
    /* 028 */ s32 mUnk_28;
};

struct Unkov002_020e8ef8 {
    Unkov002_020e8ef8();
    /* 000 */ s32 mUnk_00;
    /* 004 */ CFieldEnemyPokemonState mUnk_04[0x20];
};

void func_ov002_020e8f30(struct Unkov002_020e8f30 *a0);
void func_ov002_020e8f80(struct Unkov002_020e8ef8 *a0, struct Unk020bd31c *a1);
CFieldEnemyPokemonState *func_ov002_020e8fa8(struct Unkov002_020e8ef8 *a0);
