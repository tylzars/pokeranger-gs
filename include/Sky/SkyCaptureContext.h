#pragma once

#include "Capture/CaptureScene.h"
#include "Sky/Upper/SkyRatiButton.h"
#include "System/unk_plain_types.h"
#include "Sky/Upper/SkyObjMessage.h"
#include "Field/State/FieldNormalState.h"
#include "Field/FieldScene.h"

class CCaptureContext;

void LoadCapturePokemon(CSkyCaptureContext *skyCapture);

class CSkyCapturePlayer;

class CSkyCaptureContext : public CCaptureContext {
public:
    CSkyCaptureContext() : mActorDataCount(0) {}
    virtual ~CSkyCaptureContext() {}
    virtual void Init(class CScene *scene);
    virtual void Term();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void InitManagers();
    void DeleteActorDataList();
    void ResetPokemonSkills();
    void LoadSkyActorData();
    void AddToActorDataList(s32 fileId, s32 loadFlags);

    /* 204 */ s32 mActorDataCount;
    /* 208 */ struct ActorDataRow mActorDataList[32];
    /* 388 */ CSkyRatiButton mRatiButton;
    /* 564 */ CActorDataManage mSkillActorDataManage;
};

struct SkyPlaceRow {
    /* 000 */ s16 mNameMessageIndex;
    /* 002 */ s16 mX;
    /* 004 */ s16 mY;
    /* 006 */ s16 mRadius;
    /* 008 */ s16 mIconKind;
    /* 00a */ s16 mAreaIndex;
};

struct SkyPlaceTable;
extern struct SkyPlaceTable gSkyPlaceTable;

extern struct ActorDataRow gSkyRatiActorDataList[2];
