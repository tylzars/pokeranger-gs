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
    virtual void Update(s32 elapsedFrames);
    void Setup(class CActorDataManage *actorDataManage, CActor *owner, s32 offsetX, s32 offsetY, s32 offsetHeight);
    void SetOffset(s32 offsetX, s32 offsetY, s32 offsetHeight);
    void Reset();
    void Show(s32 kind);
    void Hide();
    void Draw();
    void SetupKind0(s32 unused);
    void UpdateKind0(s32 unused);
    void SetupKind1(s32 unused);
    void UpdateKind1(s32 unused);
    void SetupKind2(s32 unused);
    void UpdateKind2(s32 unused);
    void SetupKind3(s32 unused);
    void UpdateKind3(s32 unused);
    void SetupKind4(s32 unused);
    void UpdateKind4(s32 unused);
    void SetupKind5(s32 unused);
    void UpdateKind5(s32 unused);
    void SetupKind6(s32 unused);
    void UpdateKind6(s32 unused);
    void SetupKind7(s32 unused);
    void UpdateKind7(s32 unused);
    void SetupKind8(s32 unused);
    void UpdateKind8(s32 unused);
    void SetupNumberKind100(s32 unused);
    void SetupNumberKind200(s32 unused);
    void SetupNumberKind300(s32 unused);
    void UpdateNumberKind100(s32 unused);
    void UpdateNumberKind200(s32 unused);
    void UpdateNumberKind300(s32 unused);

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
    /* 3d0 */ s32 mUnused3D0;
    /* 3d4 */ s32 mShownFrames;
};
