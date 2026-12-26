#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"

class CFieldContext;
struct UnkStruct_020dad98;
struct Unk01ff8050B;
struct Unk020291bcB;
struct Unkov002_020d94d0;
struct Unkov002_020db5b4Y;

class CFieldContextP : public CFieldContext {
public:
    virtual void *func_v14(s32 a1);
};

class CFieldStationedActorDataManage : public CActorDataManage {
public:
    virtual ~CFieldStationedActorDataManage();
};

class CFieldEventActorManage : public CActorManage {
public:
    virtual ~CFieldEventActorManage() {}
    virtual CActor *func_v8();
};

struct Unkov002_020da370B {
    /* 000 */ u8 pad_00[0x864];
};

struct Unkov002_020da370 {
    /* 0000 */ u8 pad_00[0x234c];
    /* 234c */ struct Unkov002_020da370B *mUnk_234c;
    /* 2350 */ u8 pad_2350[0x8];
    /* 2358 */ u8 mUnk_2358;
};

void func_ov002_020da1d0(CFieldContext *a0);
void func_ov002_020da258(CFieldContext *a0);
s32 func_ov002_020da370(s32 a0, struct Unk01ff8050B **a1);
void func_ov002_020dabcc(s32 (****a0)(...), s32 a1, void *a2);

struct Unkov002_02120b84B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern struct Unkov002_02120b84B data_ov002_02120b8c[10];
extern struct Unkov002_02120b84B data_ov002_02120bdc[13];
extern struct Unkov002_02120b84B *data_ov002_02120b84[2];

#include "main/code_02012fcc.h"
#include "ov002/code_020f88ac.h"

inline CFieldColorFilter::~CFieldColorFilter() {}

inline UnkStruct_020db248::~UnkStruct_020db248() {}

inline CFieldContext::~CFieldContext() {
    if (mUnk_1df4) {
        delete mUnk_1df4;
        mUnk_1df4 = 0;
    }
}

#include "ov002/code_0210132c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"

struct Unk02012e70;
struct Unkov002_020db5b4Y;
struct Unkov002_020db5b4Z;
struct Unkov002_020dfaa8Y;

struct Unk020daeacA {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x24];
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x8];
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x2c];
    /* 70 */ s32 mUnk_70;
};

class CFieldNormalStateBase : public CFieldState {
public:
    CFieldNormalStateBase();
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);
    virtual void func_v5(CFieldContext *a1, s32 a2);

    /* 4 */ class CFieldPlayerControl *mUnk_04;
};

class CFieldNormalState : public CFieldNormalStateBase {
public:
    CFieldNormalState();
    ~CFieldNormalState();
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void func_v2(CFieldContext *a1, s32 a2);
    virtual void func_v4(CFieldContext *a1);

    /* 8 */ CFieldPlayerControl mUnk_08;
};

struct Unkov002_020db5b4Y {
    /* 0000 */ struct Unkov002_020e9918Y *mUnk_00;
    /* 0004 */ u8 pad_04[0x108];
    /* 010c */ s32 mUnk_10c;
    /* 0110 */ u8 pad_110[0x1ce8];
    /* 1df8 */ u8 mUnk_1df8[0x11c];
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ u8 pad_1f1c[0x4];
    /* 1f20 */ struct Unkov002_020f7764Z *mUnk_1f20;
    /* 1f24 */ u8 pad_1f24[0x260];
    /* 2184 */ struct Unkov002_020db5b4Z *mUnk_2184;
    /* 2188 */ u8 pad_2188[0x130];
    /* 22b8 */ u16 mUnk_22b8;
    /* 22ba */ u8 pad_22ba[0x7a];
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ struct Unkov002_020f7764Z *mUnk_2338;
    /* 233c */ struct Unkov002_020f7764Z *mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ struct Unkov002_020f7764Z *mUnk_2344;
};

struct Unkov002_020db5b4Z {
    /* 0000 */ s32 pad_00[1414];
    /* 1618 */ s32 mUnk_1618;
    /* 161c */ s32 mUnk_161c;
};

struct Unkov002_020dfaa8Y {
    /* 0000 */ s32 pad_00[1991];
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[17];
    /* 1f64 */ s32 mUnk_1f64;
};
