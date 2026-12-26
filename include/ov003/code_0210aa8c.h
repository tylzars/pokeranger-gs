#pragma once

#include "types.h"
#include "ov003/code_021030cc.h"

struct Unk01ff8050B;
struct Unk0200e61cY;
class CSkyActorIcon;
struct Unkov003_02122cd8;

class CSkyActorIcon {
public:
    CSkyActorIcon();
    ~CSkyActorIcon();
    void func_ov003_0210af2c(s32 a1);
    void func_ov003_0210afcc(s32 a1);
    void func_ov003_0210b02c(s32 a1);
    void func_ov003_0210b238(s32 a1);
    void func_ov003_0210b2c8(s32 a1);
    virtual void func_v0(s32 a1);
    void func_ov003_0210aba8(s32 a1, class CSkyActor *a2, s32 a3, s32 a4, s32 a5);
    void func_ov003_0210abf0(s32 a1, s32 a2, s32 a3);
    void func_ov003_0210ac00();
    void func_ov003_0210ac68(s32 a1);
    void func_ov003_0210acc8();
    void func_ov003_0210b0e4(s32 a1);
    void func_ov003_0210b358();
    void func_ov003_0210b3a8(class Unkov003_02122cd8 *a1);
    void func_ov003_0210b3c4(s32 a1);

    /* 004 */ CSkyActor mUnk_04[2];
    /* 4b4 */ CSkyActor *mUnk_4b4;
    /* 4b8 */ struct Unk0200e61cY *mUnk_4b8;
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ s32 mUnk_4cc;
    /* 4d0 */ s32 mUnk_4d0;
    /* 4d4 */ s32 mUnk_4d4;
    /* 4d8 */ s32 mUnk_4d8;
};

class CSkyShadow : public CSkyActor {
public:
    CSkyShadow();
    virtual ~CSkyShadow();
    virtual void func_v2(s32 a1);
    void func_ov003_0210b448(class CSkyActor *a1, struct Unkov003_02122cd8 *a2);
    void func_ov003_0210b4e0(s32 a1);
    void func_ov003_0210a90c(CCaptureActorDataManage *a1, s32 a2, s32 a3, s32 a4);

    /* 258 */ CSkyActor *mUnk_258;
    /* 25c */ s32 mUnk_25c;
};
