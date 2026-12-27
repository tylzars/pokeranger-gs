#pragma once

#include "types.h"
#include "ov023/code_020d1a58.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"

class CWaterInfoState;
struct Unk01ff8050B;
class CWaterContext;

class CWaterInfoState : public CWaterState {
public:
    CWaterInfoState();
    ~CWaterInfoState() {}
    virtual void func_v0(CWaterContext *a1);
    virtual void func_v1(CWaterContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CWaterContext *a1);
    void func_ov023_020d2f58(s32 a1, s32 a2, s32 a3);

    /* 004 */ s32 mUnk_04;
    /* 008 */ CActor mUnk_08;
    /* 1dc */ CBGText mUnk_1dc[2];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
};

class CWaterGameOverState : public CWaterState {
public:
    CWaterGameOverState();
    ~CWaterGameOverState() {}
    virtual void func_v0(CWaterContext *a1);
    virtual void func_v1(CWaterContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CWaterContext *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ CBGText mUnk_08;
    /* 54 */ s32 mUnk_54;
};

class CWaterEnemyObjectManage : public CActorManage {
public:
    CWaterEnemyObjectManage() : mUnk_14(-1) {}
    virtual ~CWaterEnemyObjectManage() {}
    virtual void UpdateActors(s32 a1);
    virtual CActor *CreateActor();
    void func_ov023_020d33a0();
    class CWaterEnemyObject *func_ov023_020d34ac(s32 a1, s32 a2);

    /* 14 */ s32 mUnk_14;
};
