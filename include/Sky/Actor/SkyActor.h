#pragma once

#include "System/types.h"
#include "Sky/Script/SkyEnemySyscalls.h"

class CSkyShadow;

class CSkyActor;

class CSkyEnemyObject;

class CActorDataManage;
class CSkyActorIcon;
struct SkyCamera;

class CSkyActorIcon {
public:
    CSkyActorIcon();
    ~CSkyActorIcon();
    void UpdateRisingSway(s32 unused);
    void UpdateWideSway(s32 unused);
    void UpdatePulsingPair(s32 unused);
    void UpdatePopUp(s32 unused);
    void UpdatePopUpTwin(s32 unused);
    virtual void Update(s32 elapsedFrames);
    void Setup(CActorDataManage *actorDataManage, class CSkyActor *owner, s32 offsetX, s32 offsetY, s32 offsetHeight);
    void SetOffset(s32 offsetX, s32 offsetY, s32 offsetHeight);
    void Reset();
    void Show(s32 kind);
    void Hide();
    void UpdateDriftingPair(s32 elapsedFrames);
    void Draw();
    void SetCamera(class SkyCamera *camera);
    void SetSortKey(s32 sortKey);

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
    virtual void Update(s32 frames);
    void Setup(class CSkyActor *owner, struct SkyCamera *camera);
    void SetSize(s32 size);

    /* 258 */ CSkyActor *mOwner;
    /* 25c */ s32 mSizeScale;
};
