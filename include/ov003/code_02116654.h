#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_0211a6a8.h"
#include "ov002/code_020da1d0.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_02117324.h"

class CCaptureContext;
struct SkyPlaceRow;
class CSkyCapturePlayer;

class CSkyCaptureContext : public CCaptureContext {
public:
    CSkyCaptureContext() : mActorDataCount(0) {}
    virtual ~CSkyCaptureContext() {}
    virtual void Init(struct Unk01ff8050B **scene);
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
