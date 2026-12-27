#pragma once

#include "types.h"
#include "ov002/code_020d2f50.h"

class CFieldAuthoringEventState;

class CFieldToSignState : public CFieldState {
public:
    CFieldToSignState();
    ~CFieldToSignState() {}
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);

    /* 04 */ s32 mState;
    /* 08 */ s32 mTimer;
    /* 0c */ struct ActorData *mActorData;
    /* 10 */ CFieldActor *mActor;
    /* 14 */ struct UnkStruct_020f6224 mActorDataLoader;
};

class CFieldToTitleState : public CFieldState {
public:
    CFieldToTitleState();
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);
};

class CFieldMenuState : public CFieldState {
public:
    CFieldMenuState();
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);
};

class CFieldToFreeSkyState : public CFieldState {
public:
    CFieldToFreeSkyState();
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);
};

class CFieldToEventSkyState : public CFieldState {
public:
    CFieldToEventSkyState();
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);
};

class CFieldRestartState : public CFieldState {
public:
    CFieldRestartState();
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);
};

class CFieldChapterJumpState : public CFieldState {
public:
    ~CFieldChapterJumpState() {}
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);

    /* 4 */ u8 pad_04[0x8];
};

struct Unkov003_02113da0_2 : public Unk02057ec8D {
    /* 1d4 */ u8 mUnk_1d4[0x94];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274[8];
    /* 294 */ s32 mUnk_294;
    /* 298 */ u8 pad_298[0x188];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

void func_ov002_020e38b0(void);
