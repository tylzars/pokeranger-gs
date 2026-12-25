#pragma once

#include "types.h"
#include "main/code_02005e20.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"

struct Unkov023_020d2f58;
struct Unk01ff8050B;
struct Unkov023_020d2654;
struct Unkov023_020d3288B;

class CWaterState {
public:
    virtual void func_v0(struct Unkov023_020d2654 *a1) = 0;
    virtual void func_v1() = 0;
    virtual void func_v2() = 0;
    virtual void func_v3() = 0;
    virtual void func_v4() = 0;
};

class CWaterInfoState : public CWaterState {
public:
    CWaterInfoState();
    ~CWaterInfoState();
    virtual void func_v0(struct Unkov023_020d2654 *a1);
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();

    /* 004 */ s32 mUnk_04;
    /* 008 */ CActor mUnk_08;
    /* 1dc */ CBGText mUnk_1dc[2];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
};

class CWaterGameOverState {
public:
    CWaterGameOverState();
    ~CWaterGameOverState();
    virtual void func_v0();
    virtual void func_v1(struct Unkov023_020d3288B *a1);
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();

    /* 04 */ s32 mUnk_04;
    /* 08 */ CBGText mUnk_08;
    /* 54 */ s32 mUnk_54;
};

class CWaterEnemyObjectManage : public CActorManage {
public:
    CWaterEnemyObjectManage() : mUnk_14(-1) {}
    virtual ~CWaterEnemyObjectManage();
    virtual void func_v6(s32 a1);
    virtual s32 func_v8();

    /* 14 */ s32 mUnk_14;
};

void func_ov023_020d2f58(struct Unkov023_020d2f58 *a0, s32 a1, s32 a2, s32 a3);
