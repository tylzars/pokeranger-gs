#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "ov003/code_020d00c0_ov003.h"

class CCaptureResultState;
class CCaptureContext;
struct Unkov003_020f953cY;
struct Unk01ff8050B;
struct Unkov003_020fb218B;
class CCapturePlayer;
class CCaptureCommandManage;

class CCaptureNormalState : public CCaptureState {
public:
    CCaptureNormalState();
    s32 func_ov003_020fa820(CCaptureContext *a1, s32 a2, class CCaptureCommandManage *a3, s32 *a4);
    virtual void Init(CCaptureContext *a1);
    virtual void func_v1(CCaptureContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);

    /* 8 */ u16 mUnk_08;
};

class CCaptureWinState : public CCaptureState {
public:
    CCaptureWinState();
    s32 func_ov003_020fac58(CCaptureContext *a1, s32 a2, class CCaptureCommandManage *a3, u8 *a4);
    virtual void Init(CCaptureContext *a1);
    virtual void func_v1(CCaptureContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020e1c74;
class CCaptureLoseState : public CCaptureState {
public:
    CCaptureLoseState();
    s32 func_ov003_020fada0(CCaptureContext *a1, s32 a2, CCaptureCommandManage *a3, Unkov003_020e1c74 *a4);
    virtual void Init(CCaptureContext *a1);
    virtual void func_v1(CCaptureContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);

    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

class CCaptureRunawayState : public CCaptureState {
public:
    CCaptureRunawayState();
    s32 func_ov003_020faee8(CCaptureContext *a1, s32 a2, CCaptureCommandManage *a3, Unkov003_020e1c74 *a4);
    virtual void Init(CCaptureContext *a1);
    virtual void func_v1(CCaptureContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);

    /* 08 */ s32 mUnk_08;
};

class CCaptureRewardState : public CCaptureState {
public:
    CCaptureRewardState();
    s32 func_ov003_020fafd8(CCaptureContext *a1, s32 a2, class CCaptureCommandManage *a3, u8 *a4);
    virtual void Init(CCaptureContext *a1);
    virtual void func_v1(CCaptureContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

class CCaptureResultState : public CCaptureState {
public:
    CCaptureResultState();
    ~CCaptureResultState();
    void func_ov003_020fb4a8();
    void func_ov003_020fb5f8(CCaptureContext *a1);
    virtual void Init(CCaptureContext *a1);
    virtual void func_v1(CCaptureContext *a1, s32 a2);
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);
    s32 ProcMain(CCaptureContext *a1, s32 a2, CCaptureCommandManage *a3, struct Unkov003_020fb218B *a4);

    /* 008 */ class CCapturePlayer *mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ UnkStruct_0200ab40 mUnk_10;
    /* 088 */ CG2DCell mUnk_88;
    /* 110 */ class COBJText *mUnk_110;
};

struct Unkov003_020fb218B {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
};
