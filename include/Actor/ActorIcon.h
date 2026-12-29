#pragma once

#include "Actor/Actor.h"
#include "System/unk_plain_types.h"

// CActorIcon.mKind and CSkyActorIcon.mKind: the pictures, then the first kind of each of the three looks of a number
#define ACTOR_ICON_RISING_SWAY 0
#define ACTOR_ICON_WIDE_SWAY 1
#define ACTOR_ICON_PULSING_PAIR 2
#define ACTOR_ICON_DRIFTING_PAIR 3
#define ACTOR_ICON_POP_UP 4
#define ACTOR_ICON_POP_UP_TWIN 5
#define ACTOR_ICON_GATHERED_POKEMON 6
#define ACTOR_ICON_OFFERED_QUEST 7
#define ACTOR_ICON_ONGOING_QUEST 8
#define ACTOR_ICON_DAMAGE_NUMBER 0x64
#define ACTOR_ICON_GAUGE_NUMBER 0xc8
#define ACTOR_ICON_TIME_NUMBER 0x12c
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
    void SetupRisingSway(s32 unused);
    void UpdateRisingSway(s32 unused);
    void SetupWideSway(s32 unused);
    void UpdateWideSway(s32 unused);
    void SetupPulsingPair(s32 unused);
    void UpdatePulsingPair(s32 unused);
    void SetupDriftingPair(s32 unused);
    void UpdateDriftingPair(s32 unused);
    void SetupPopUp(s32 unused);
    void UpdatePopUp(s32 unused);
    void SetupPopUpTwin(s32 unused);
    void UpdatePopUpTwin(s32 unused);
    void SetupGatheredPokemon(s32 unused);
    void UpdateGatheredPokemon(s32 unused);
    void SetupOfferedQuest(s32 unused);
    void UpdateOfferedQuest(s32 unused);
    void SetupOngoingQuest(s32 unused);
    void UpdateOngoingQuest(s32 unused);
    void SetupDamageNumber(s32 unused);
    void SetupGaugeNumber(s32 unused);
    void SetupTimeNumber(s32 unused);
    void UpdateDamageNumber(s32 unused);
    void UpdateGaugeNumber(s32 unused);
    void UpdateTimeNumber(s32 unused);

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

struct IconHeightTable {
    /* 00 */ s32 mHeights[10];
};
