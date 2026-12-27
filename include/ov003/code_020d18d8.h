#pragma once

#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"
#include "main/code_020646d4.h"

struct Unk01ff8050B;
struct CaptureBuffers;
class CPokemonSkill;

extern ScriptSyscallFunc gTutorialSyscalls[57];
extern struct ActorDataRow gSinglePlayActorDataList[];
extern struct ActorDataRow gCommuCaptureActorDataList[];
extern struct ActorDataRow gCaptureActorDataList[];
extern class CCapturePokemonSkillActorDataManage gCapturePokemonSkillActorDataManage;
extern class CCaptureBeforeEventActorDataManage gCaptureBeforeEventActorDataManage;
extern class CCaptureUpper gCaptureUpper;
extern class PokeAssistTable gPokeAssistTable;
extern s32 gCapturePokemonPoolCount;
extern class CCapturePokemon *gCapturePokemonPool;

void LoadCaptureSkillVram(struct CaptureSkillVram *vram, CPokemonSkill *skill);

#include "ov003/code_020f752c.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020d00c0_ov003.h"
#include "main/code_02010000.h"
#include "ov003/code_020e6140.h"

struct Unk01ff8050B;
struct CG2DCell;
struct ActorData;
struct Unk020a1e78;
class CPokemonSkill;
class CCaptureContext;
struct CapturePichuSupportControl;
class CCapturePlayer;
struct CapturePartyAssist;
struct CaptureStylerPoint;
class CCapturePlayer;
struct PokeAssistData;
struct CapturePartyAssistManage;
struct CapturePlayerStats;
struct CaptureParentSnapshot;
class CCaptureCommandManage;
struct CapturePokemonSkillManage;
struct CapturePlayerManage;
class CCaptureActorDataManage;

enum CapturePlayerIndex { CAPTURE_PLAYER_INDEX_FIRST };

// CapturePlayerStats.mAssistBonusState
#define CAPTURE_ASSIST_BONUS_NONE 0
#define CAPTURE_ASSIST_BONUS_POSSIBLE 1
#define CAPTURE_ASSIST_BONUS_EARNED 2
struct CapturePlayerStats {
    /* 00 */ struct Vec2 mCapturedPokemon[8];
    /* 40 */ u32 mHitLoopCount;
    /* 44 */ s32 mUnused44;
    /* 48 */ BOOL mTookDamage;
    /* 4c */ u16 mShortestLoopFrames;
    /* 4e */ u8 mHighestCombo;
    /* 4f */ u8 mHighestCaptureCharge;
    /* 50 */ u8 mUsedEffectiveAssist;
    /* 51 */ u8 mAssistBonusState;
    /* 52 */ u8 mHasFullTimeBonus;
    /* 53 */ u8 pad_53[0x1];
};

struct CapturePokemonSkillManage {
    CapturePokemonSkillManage();
    ~CapturePokemonSkillManage();
    void Init(class CActorDataManage *actorDataManage);
    void Release();
    void ClearSkillSets();
    void Update(s32 frames);
    void Draw();
    struct CapturePokemonSkillSet *AllocSkillSet();
    class CCapturePokemonSkill *AllocSkill();
    void FreeSkill(class CPokemonSkill *skill);
    void StopSkills();

    /* 000 */ struct CapturePokemonSkillSet mSkillSets[CAPTURE_SKILL_SET_COUNT];
    /* 1c0 */ class CCapturePokemonSkill *mSkills;
    /* 1c4 */ s32 mUsedSkillMask;
    /* 1c8 */ u8 mSkillCount;
    /* 1c9 */ u8 pad_1c9[0x3];
};

struct CapturePlayerManage {
    BOOL IsPointInDelta(struct Vec2 *point);
    CapturePlayerManage();
    ~CapturePlayerManage();
    BOOL IsChargeAllowed();
    BOOL IsLineAllowed();
    void Update(s32 frames);
    void Draw();
    void StopPichuSupport();
    void StopPichuSupportTwin();
    void DisablePichuSupport();
    void ResumePichuSupport();
    void CloseDeltaAndHit();
    BOOL FindLinePairs();
    void StartDelta(s32 deltaBits);
    s32 PickDrawingPlayer();
    s32 PickAssistingPlayer();
    void SetPlayer(s32 index, CCapturePlayer *player);
    void Init(s32 playerCount, s32 isHost, class CCaptureContext *context);
    void Release();
    void Reset();
    /* 000 */ CCapturePlayer *mPlayers[4];
    /* 010 */ s32 mPlayerCount;
    /* 014 */ BOOL mIsHost;
    /* 018 */ u16 mLineBlockTimer;
    /* 01a */ u16 mChargeBlockTimer;
    /* 01c */ u8 mHostPlayerIndex;
    /* 01d */ u8 pad_1d[0x3];
    /* 020 */ struct CaptureDeltaManage *mDeltaManage;
};

extern struct CaptureParentSnapshot gCaptureParentSnapshot;
extern class CCaptureContext *gCurrentCaptureContext;

s32 GetPlayerCommandId(s32 playerIndex);

#include "main/code_02012314.h"

class IDrawableListener;
class CCaptureContext;
struct Unk01ff8050B;
struct Unk020a1e78;
class CCaptureDeltaChargePoint;
class CCaptureCircle;
class CCaptureDeltaLine;
struct Unkov003_020d32dcZ;
struct LineSegment;
struct ActorDataView;
struct CapturePokemonSkillManage;

struct Vec2;
// CCaptureCircle.mLinkKind
#define CAPTURE_LOOP_LINK_NONE 0
#define CAPTURE_LOOP_LINK_LINKED 1
#define CAPTURE_LOOP_LINK_SHARED 2
class CCaptureCircle : public CDrawable {
public:
    BOOL ContainsPoint(struct Vec2 *point);
    CCaptureCircle();
    virtual ~CCaptureCircle();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *view);
    virtual void SubmitDraw(IDrawableListener *listener);
    void Alloc(s32 capacity);
    void Release();
    void ComputeBounds();
    void AddToRenderer();

    /* 0c */ s32 mCapacity;
    /* 10 */ struct LineSegment *mSegments;
    /* 14 */ struct Vec2 *mSegmentSinCos;
    /* 18 */ u32 mSegmentCount;
    /* 1c */ u8 mLinkKind;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ s32 mPolygonId;
    /* 24 */ s32 mAlpha;
    /* 28 */ s32 mBoundsLeft;
    /* 2c */ s32 mBoundsTop;
    /* 30 */ s32 mBoundsWidth;
    /* 34 */ s32 mBoundsHeight;
    /* 38 */ u16 mColor;
    /* 3a */ u8 pad_3a[0x2];
};

class CCaptureDeltaLine : public CDrawable {
public:
    CCaptureDeltaLine() {}
    virtual ~CCaptureDeltaLine() {}
    virtual s32 SetupDraw(s32 depth, struct Vec2 *view);
    virtual void SubmitDraw(IDrawableListener *listener);
    s32 SetEnds(Vec2 *start, Vec2 *end);
    void Clear();
    void FindActorData();

    /* 0c */ struct Vec2 mStart;
    /* 14 */ s32 mEndX;
    /* 18 */ s32 mEndY;
    /* 1c */ s32 mSin;
    /* 20 */ s32 mCos;
    /* 24 */ BOOL mIsClosed;
    /* 28 */ struct ActorDataView *mActorData;
};

struct Unkov003_020d32dcZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

extern CCaptureBG gCaptureBG;
extern class CCaptureCommandManage gCaptureCommandManageObject;
extern struct CapturePokemonSkillManage gCapturePokemonSkillManageObject;

void LoadPlayer(void *context, s32 playerIndex);

#include "ov002/code_020da1d0.h"

struct CaptureCommand;
class CCaptureContext;
class CCaptureContext;
struct CapturePlayerManage;

class CCaptureActorDataManage : public CActorDataManage {
public:
    virtual ~CCaptureActorDataManage();
};

class CCaptureBeforeEventActorDataManage : public CActorDataManage {
public:
    virtual ~CCaptureBeforeEventActorDataManage();
};

class CCapturePokemonSkillActorDataManage : public CActorDataManage {
public:
    virtual ~CCapturePokemonSkillActorDataManage();
};

void SetVec2At(struct Vec2 *points, s32 x, s32 y, s32 index);
