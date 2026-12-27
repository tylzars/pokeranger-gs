#pragma once

#include "types.h"
#include "ov003/code_021030cc.h"

struct Unk01ff8050B;
class CActorDataManage;
class CSkyActorIcon;
struct SkyCamera;

class CSkyActorIcon {
public:
    CSkyActorIcon();
    ~CSkyActorIcon();
    void UpdateKind0(s32 a1);
    void UpdateKind1(s32 a1);
    void UpdateKind2(s32 a1);
    void UpdateKind4(s32 a1);
    void UpdateKind5(s32 a1);
    virtual void func_v0(s32 a1);
    void Setup(CActorDataManage *a1, class CSkyActor *a2, s32 a3, s32 a4, s32 a5);
    void SetOffset(s32 a1, s32 a2, s32 a3);
    void Reset();
    void Show(s32 a1);
    void Hide();
    void UpdateKind3(s32 a1);
    void Draw();
    void SetCamera(class SkyCamera *a1);
    void SetSortKey(s32 a1);

    /* 004 */ CSkyActor mIcons[2];
    /* 4b4 */ CSkyActor *mOwner;
    /* 4b8 */ class CActorDataManage *mActorDataManage;
    /* 4bc */ s32 mKind;
    /* 4c0 */ s32 mOffsetX;
    /* 4c4 */ s32 mOffsetY;
    /* 4c8 */ s32 mOffsetHeight;
    /* 4cc */ s32 mX;
    /* 4d0 */ s32 mY;
    /* 4d4 */ s32 mHeight;
    /* 4d8 */ s32 mShownFrames;
};

// CSkyShadow flags (CSkyActor.mFlags): placed from the owner's screen position
#define SKY_SHADOW_FROM_SCREEN 0x80000000
class CSkyShadow : public CSkyActor {
public:
    CSkyShadow();
    virtual ~CSkyShadow();
    virtual void Update(s32 a1);
    void Setup(class CSkyActor *a1, struct SkyCamera *a2);
    void SetSize(s32 a1);

    /* 258 */ CSkyActor *mOwner;
    /* 25c */ s32 mSizeScale;
};
