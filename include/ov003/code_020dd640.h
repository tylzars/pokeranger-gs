#pragma once

#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "types.h"
#include "main/code_020528fc.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020e91e8_ov003.h"

class CCaptureContext;
class CCapturePokemon;
struct Unk01ff8050B;
struct ActorData;
struct NumberActors;
struct CaptureComboCounter;
struct Unk020a1e78;
struct Unk020bd31c;
class CCapturePlayer;
class CCaptureStylerLine;
class CCaptureCircle;
union CapturePlayerCommandArgs;
struct CapturePokeAssistManage;
struct PokeAssistData;
struct CapturePartyAssistManage;
struct Vec3;
struct Vec2;

struct CaptureTouchPoint {
    CaptureTouchPoint() {}

    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};

struct CapturePartyEntry {
    /* 0 */ u16 mPokemonId;
    /* 2 */ u16 mRechargeLeft;
    /* 4 */ u16 mRechargeLength;
    /* 6 */ u16 mBaseRechargeFrames;
    /* 8 */ u16 mUnused08;
    /* a */ u8 mAssistKind;
    /* b */ u8 mUsesLeft;
    /* c */ u8 mMaxUses;
    /* d */ u8 mIsRefilling;
};

struct CapturePichuSupportControl;

struct Unkov003_020e433c;
struct CapturePlayerEntry;
#define CAPTURE_ASSIST_NONE 0
#define CAPTURE_ASSIST_CHOOSING 1
#define CAPTURE_ASSIST_PLACING 2
#define CAPTURE_STROKE_STARTED 1
#define CAPTURE_STROKE_DRAWING 2
#define CAPTURE_STROKE_ENDED 3
#define CAPTURE_STROKE_NONE 0
#define CAPTURE_POINT_COUNT_RUNNING 0
#define CAPTURE_POINT_COUNT_LEVEL_UP 1
#define CAPTURE_POINT_COUNT_DONE 2
class CCapturePlayer : public CCapturePlayerData {
public:
    s32 ComputePartyAssistDamage(struct Unkov003_020eb170B *a1);
    BOOL HasGauge();
    void Init(s32 a1);
    void UpdateGaugeButtons();
    void UpdateTouchHistory();
    s32 UpdateBoostBits();
    s32 UpdateAssistPlacement(s32 a1);
    void UpdateGaugeEmptyIfSet(s32 a1);
    void SetStylerTipData(s32 a1);
    void ShowDamage(s32 a1, s32 a2, s32 a3);
    s32 AddMultiPlayPokemon(s32 a1);
    s32 CheckEffectiveAssist();
    BOOL IsTouching();
    BOOL IsTouchPressed();
    s32 TryEndLine();
    BOOL CanCharge();
    BOOL IsPenInCircle(struct Vec3 *a1);
    s32 IsPenNearSegment(void *a1, s32 a2);
    s32 CheckSkillHit();
    void StartParticlesToPoint(class Vec2 *a1, s32 a2, s32 a3, s32 a4, u8 a5);
    void StartParticlesFromGivenCircle(struct Vec2 *a1, CCaptureCircle *a2, s32 a3, u16 a4, s32 a5, u8 a6);
    void StartRisingParticles();
    BOOL IsInDelta();
    s32 ReduceDamage(s32 a1, s32 a2);
    void AddEarnedPoints(s32 a1);
    s32 WritePlayerRecord();
    BOOL ExecCommand(s32 a1, union CapturePlayerCommandArgs *a2);
    BOOL ExecCircleCommand(union CapturePlayerCommandArgs *a1);
    struct CapturePartyAssist *GetActiveAssist();
    BOOL ExecAssistCommand(Unkov003_020eb170B *a1);
    BOOL ExecPichuSupportCommand(Unkov003_020e433c *a1);
    CCapturePlayer();
    virtual ~CCapturePlayer();
    virtual void Load(s32 a1);
    virtual void Update(s32 a1);
    virtual void Setup(s32 a1, s32 a2);
    virtual s32 AddAssist(s32 a1, s32 a2);
    virtual void OnPokemonCaptured(CCapturePokemon *a1);
    virtual s32 CheckGaugeButtons();
    virtual s32 CheckAssistButton();
    void CheckPichuSupportHits();
    CCapturePlayer *FindLineToJoin(s32 a1);
    void StartGaugeEmpty();
    void StopPichuSupportTwin();
    void DisablePichuSupport();
    void UpdatePichuSupportWrapper(s32 a1);
    s32 UpdateDrawing(s32 a1, class CCaptureCommandManage *a2, u8 *a3);
    struct CapturePlayerEntry *GetEntry();
    BOOL IsPichuIconTapped();
    s32 InitMultiPlayValues();
    s32 UpdatePichuSupport(s32 a1);
    s32 TryStartLine();
    void UpdateCharge();
    s32 HitPokemonInSharedCircle();
    void StartSeqArcIfOwn(s32 a1);
    BOOL CanDrawLine();
    void UpdateParts(s32 a1);
    void UpdateDeltaJoin(s32 a1);
    BOOL IsTouchReleased();
    void Release();
    void LoadActors();
    void CopyEntryValues();
    void Reset();
    s32 UpdateAssistChoice(s32 a1);
    void UpdateGaugeEmpty(s32 a1);
    void Draw();
    void DrawDamageNumber();
    void DrawPartyMenu();
    void RecoverGauge(s32 a1, s32 a2, s32 a3);
    void SetGaugeValueAndShow(s32 a1);
    void StartLine(s32 a1, s32 a2);
    void StopPichuSupport();
    void ResumePichuSupport();
    s32 UpdateSkyPokeAssist(s32 a1);
    s32 UpdatePartyAssist(s32 a1);
    s32 CheckRunawayButton();
    void StartChargeEnvEffect();
    s32 HitPokemonInCircle();
    s32 CheckBodyHit();
    s32 JoinDelta(s32 a1);
    s32 HitPokemonInDelta();
    void PlayLinkEffect();
    s32 ComputePartnerAssistDamage(struct Unkov003_020eb170B *a1);
    void StartPitchedSeqArcIfOwn(s32 a1);
    void StartStreamIfOwn(s32 a1);
    void SetLineSoundPitch(s32 a1);
    void InitResultValues();
    void LeaveDelta();
    s32 SetComboCount(s32 a1);
    void ResetCombo();
    void ReadPlayerRecord(struct CapturePlayerRecord *a1);
    void UpdateAndDrawChargeAnim();
    s32 ComputeMultiPlayDamage(struct Unkov003_020eb170B *a1);
    s32 ComputeCircleDamage(class CCapturePokemon *a1, s32 a2, s32 a3);
    void SkipPointCount();
    s32 UpdatePointCount();

    /* 0010 */ u16 mLineLength;
    /* 0012 */ u16 mChargeUpgrade;
    /* 0014 */ u8 mMaxChargeLevel;
    /* 0015 */ u8 mDamageCutUpgrade;
    /* 0016 */ u8 mAssistTimeUpgrade;
    /* 0017 */ u8 mCaptureRecovery;
    /* 0018 */ u8 mLowGaugeUpgrade;
    /* 0019 */ u8 mPowerBonus;
    /* 001a */ u8 mBoostBits;
    /* 001b */ u8 mCommandSerial;
    /* 001c */ u8 mLineSerial;
    /* 001d */ u8 mAssistCommandSerial;
    /* 001e */ u8 mPartyCount;
    /* 001f */ s8 mPartyIndex;
    /* 0020 */ struct CapturePartyEntry mParty[7];
    /* 0082 */ u8 pad_82[0x2];
    /* 0084 */ s32 mSelectX;
    /* 0088 */ s32 mSelectY;
    /* 008c */ u8 mIsUndamaged;
    /* 008d */ u8 pad_8d[0x1];
    /* 008e */ u16 mChargeFrames;
    /* 0090 */ u16 mLoopFrames;
    /* 0092 */ u16 mComboCount;
    /* 0094 */ u16 mLineBits;
    /* 0096 */ u16 mStrokeState;
    /* 0098 */ struct CapturePlayerStats mStats;
    /* 00ec */ s32 mEarnedPoints;
    /* 00f0 */ BOOL mIsSkipRequested;
    /* 00f4 */ BOOL mIsResultDone;
    /* 00f8 */ BOOL mIsLevelUp;
    /* 00fc */ s32 mResultPoints;
    /* 0100 */ s32 mNewLevelPoints;
    /* 0104 */ s32 mNewPointsNeeded;
    /* 0108 */ u16 mPowerGain;
    /* 010a */ u16 mGaugeMaxGain;
    /* 010c */ u8 mNewLevel;
    /* 010d */ u8 pad_10d[0x1];
    /* 010e */ u16 mShownLevelUps;
    /* 0110 */ s32 mShownPoints;
    /* 0114 */ s32 mShownPointsNeeded;
    /* 0118 */ u16 mShownPowerGain;
    /* 011a */ u16 mShownGaugeMaxGain;
    /* 011c */ s32 mPointsBarRate;
    /* 0120 */ s32 mBarPointsFx;
    /* 0124 */ s32 mCountedPointsFx;
    /* 0128 */ s32 mPointsPerFrameFx;
    /* 012c */ s32 mOverflowPoints;
    /* 0130 */ u8 mGaugeMaxBonus;
    /* 0131 */ u8 pad_131[0x3];
    /* 134 */ struct Vec2 mTouchPos;
    /* 013c */ s32 mPrevTouchX;
    /* 0140 */ s32 mPrevTouchY;
    /* 0144 */ u32 mTouchStateFrames;
    /* 0148 */ s32 mLastMoveX;
    /* 014c */ s32 mLastMoveY;
    /* 150 */ struct Vec2 mMoveDelta;
    /* 0158 */ u8 mPlayerIndex;
    /* 0159 */ u8 mKind;
    /* 015a */ u8 mCircleTimer;
    /* 015b */ u8 mLinkEffectTimer;
    /* 015c */ u8 mUnused15c;
    /* 015d */ u8 mJoinPlayerIndex;
    /* 015e */ u8 pad_15e[0x2];
    /* 0160 */ CCapturePlayer *mLinkedPlayer;
    /* 0164 */ CaptureTouchPoint mTouchPoints;
    /* 016c */ u8 mTouchPointCount;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ CCaptureStylerLine mStylerLine;
    /* 01d4 */ CCaptureCircle mCircle;
    /* 0210 */ CCaptureDeltaLine mDeltaLine;
    /* 023c */ u8 mDeltaState;
    /* 023d */ u8 mPrevDeltaState;
    /* 023e */ u8 mUnused23e;
    /* 023f */ u8 mParticleTimer;
    /* 0240 */ CCaptureLineParticle mLineParticles[20];
    /* 2720 */ u8 mHasChargeEnvEffect;
    /* 2721 */ u8 pad_2721[0x3];
    /* 2724 */ s32 mChargeEnvEffectId;
    /* 2728 */ s32 mChargeEnvEffectSlot;
    /* 272c */ s32 mAssistState;
    /* 2730 */ BOOL mIsGaugeEmpty;
    /* 2734 */ s32 mGaugeEmptyFrames;
    /* 2738 */ s32 mLineSoundPitch;
    /* 273c */ struct CapturePokeAssistManage mPokeAssist;
    /* 33a8 */ struct CaptureComboCounter *mComboCounter;
    /* 33ac */ struct CapturePartyAssistManage *mAssistManage;
    /* 33b0 */ struct CapturePichuSupportControl *mPichuSupport;
    /* 33b4 */ struct ActorData *mChargeEffectData;
    /* 33b8 */ u8 pad_33b8[0x4];
    /* 33bc */ CActor mStylerTip;
    /* 3590 */ CActor mChargeEffect;
    /* 3764 */ CActor mChargeMarker;
    /* 3938 */ CActor mDamageEffect;
    /* 3b0c */ CActor mLinkEffect;
    /* 3ce0 */ CActor mDamageSign;
    /* 3eb4 */ CActor mChargeUpActor;
    /* 4088 */ CaptureStylerPoint mLineStartPoint;
    /* 428c */ CaptureStylerPoint mPenPoint;
    /* 4490 */ CCaptureDeltaChargePoint mDeltaChargePoint;
    /* 44b0 */ struct NumberActors *mDamageNumber;
    /* 44b4 */ struct LevelRow *mLevelRow;
    /* 44b8 */ u8 mDamageTimer;
    /* 44b9 */ u8 mChargeAnimStep;
    /* 44ba */ u8 mChargeAnimFrames;
    /* 44bb */ u8 mUnused44bb;
    /* 44bc */ struct CPlayerGauge *mGauge;
    /* 44c0 */ struct CapturePlayerManage *mPlayerManage;
    /* 44c4 */ class CCaptureCommandManage *mCommandManage;
    /* 44c8 */ CCaptureContext *mContext;
};

class CSkyCapturePlayer : public CCapturePlayer {
public:
    CSkyCapturePlayer() {}
    virtual ~CSkyCapturePlayer() {}
    virtual void Load(s32 a1);
    virtual s32 AddAssist(s32 a1, s32 a2);
    virtual s32 CheckGaugeButtons();
    virtual s32 CheckAssistButton();
    void EndPokeAssist();
};

struct PokeAssistData {
    /* 0 */ s32 pad_00[3];
    /* c */ u8 mDurationSeconds;
};

struct Unk020b617c;
