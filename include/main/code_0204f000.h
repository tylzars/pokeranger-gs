#pragma once

#include "main/code_02010000.h"
#include "types.h"

class CActor;
// The icon shown over an actor. Kinds 0 to 8 are pictures; from 100, 200 and 300 the kind shows a number in three
// looks.
class CActorIcon {
public:
    CActorIcon();
    ~CActorIcon();
    virtual void Update(s32 a1);
    void Setup(class CActorDataManage *a1, CActor *a2, s32 a3, s32 a4, s32 a5);
    void SetOffset(s32 a1, s32 a2, s32 a3);
    void Reset();
    void Show(s32 a1);
    void Hide();
    void Draw();
    void SetupKind0(s32 a1);
    void UpdateKind0(s32 a1);
    void SetupKind1(s32 a1);
    void UpdateKind1(s32 a1);
    void SetupKind2(s32 a1);
    void UpdateKind2(s32 a1);
    void SetupKind3(s32 a1);
    void UpdateKind3(s32 a1);
    void SetupKind4(s32 a1);
    void UpdateKind4(s32 a1);
    void SetupKind5(s32 a1);
    void UpdateKind5(s32 a1);
    void SetupKind6(s32 a1);
    void UpdateKind6(s32 a1);
    void SetupKind7(s32 a1);
    void UpdateKind7(s32 a1);
    void SetupKind8(s32 a1);
    void UpdateKind8(s32 a1);
    void SetupNumberKind100(s32 a1);
    void SetupNumberKind200(s32 a1);
    void SetupNumberKind300(s32 a1);
    void UpdateNumberKind100(s32 a1);
    void UpdateNumberKind200(s32 a1);
    void UpdateNumberKind300(s32 a1);

    /* 004 */ CActor mIcons[2];
    /* 3ac */ class CActorDataManage *mActorDataManage;
    /* 3b0 */ CActor *mOwner;
    /* 3b4 */ s32 mKind;
    /* 3b8 */ s32 mOffsetX;
    /* 3bc */ s32 mOffsetY;
    /* 3c0 */ s32 mOffsetHeight;
    /* 3c4 */ s32 mX;
    /* 3c8 */ s32 mY;
    /* 3cc */ s32 mHeight;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mShownFrames;
};
