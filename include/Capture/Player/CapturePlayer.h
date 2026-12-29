#pragma once

#include "Actor/Mover.h"
#include "System/unk_plain_types.h"
#include "Actor/PokemonSkill.h"
#include "Capture/CaptureCommandManage.h"
#include "Capture/CaptureBuffers.h"
#include "Capture/Assist/CapturePichuSupportBigIcon.h"
#include "Capture/Assist/PokeAssistTable.h"
#include "Capture/Assist/PartyAssistMenu.h"
#include "System/types.h"

// The members of CCapturePlayer that the level up screen reads.
struct CaptureLevelUpValues {
    /* 00 */ BOOL mIsSkipRequested;
    /* 04 */ BOOL mIsResultDone;
    /* 08 */ BOOL mIsLevelUp;
    /* 0c */ s32 mResultPoints;
    /* 10 */ s32 mNewLevelPoints;
    /* 14 */ s32 mNewPointsNeeded;
    /* 18 */ u16 mPowerGain;
    /* 1a */ u16 mGaugeMaxGain;
    /* 1c */ u8 mNewLevel;
    /* 1d */ u8 pad_1d[0x1];
    /* 1e */ u16 mShownLevelUps;
    /* 20 */ s32 mShownPoints;
    /* 24 */ s32 mShownPointsNeeded;
    /* 28 */ u16 mShownPowerGain;
    /* 2a */ u16 mShownGaugeMaxGain;
    /* 2c */ s32 mPointsBarRate;
};

class CCaptureContext;
class CCapturePokemon;
struct ActorData;
struct NumberActors;
struct CaptureComboCounter;
class CCapturePlayer;
class CCaptureStylerLine;
class CCaptureCircle;
union CaptureCommandArgs;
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

struct CaptureSupportHitArgs;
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
// CCapturePlayer.mLevel and mComboCount go no higher
#define CAPTURE_PLAYER_MAX_LEVEL 99
#define CAPTURE_PLAYER_MAX_COMBO 99
// CCapturePlayer.mLoopFrames and CapturePlayerStats.mShortestLoopFrames stop counting here
#define CAPTURE_PLAYER_MAX_LOOP_FRAMES 3599
// CCapturePlayer.mTouchPos.mY and mPrevTouchY: from here down the pen is not on the touch screen
#define CAPTURE_TOUCH_OFF_Y 0xc0
// CCapturePlayer.mTouchPos.mY and mPrevTouchY while the pen is up
#define CAPTURE_TOUCH_NONE_Y 0xff
// CCapturePlayer.mLineBits: a line is drawn
#define CAPTURE_PLAYER_LINE_DRAWN 1
#define CAPTURE_PLAYER_LINE_CHARGING 2
#define CAPTURE_PLAYER_LINE_IN_DELTA 4
// CCapturePlayer.mBoostBits: stronger lines
#define CAPTURE_PLAYER_BOOST_POWER 1
#define CAPTURE_PLAYER_BOOST_DAMAGE_CUT 2
#define CAPTURE_PLAYER_BOOST_ASSIST 4
// CCapturePlayer.mDeltaState: no line
#define CAPTURE_PLAYER_DELTA_NONE 0
#define CAPTURE_PLAYER_DELTA_LINE 1
#define CAPTURE_PLAYER_DELTA_CHARGED_LINE 2
#define CAPTURE_PLAYER_DELTA_IN_DELTA 3
// CCapturePlayer.mKind, CaptureParentPlayer.mKind: no player
#define CAPTURE_PLAYER_KIND_NONE 0
#define CAPTURE_PLAYER_KIND_OWN 1
#define CAPTURE_PLAYER_KIND_OTHER 2
// CCapturePlayer::AddAssist partnerKind: a plain party member
#define CAPTURE_PARTNER_KIND_NONE 0
#define CAPTURE_PARTNER_KIND_MULTI 1
#define CAPTURE_PARTNER_KIND_SIGN 2
// CCapturePlayer.mChargeAnimStep: no charge marker animation
#define CAPTURE_CHARGE_ANIM_NONE 0
#define CAPTURE_CHARGE_ANIM_APPEAR 1
#define CAPTURE_CHARGE_ANIM_PLAY 2
#define CAPTURE_CHARGE_ANIM_DISAPPEAR 3
#define CAPTURE_POINT_COUNT_DONE 2
class CCapturePlayer : public CCapturePlayerData {
public:
    s32 ComputePartyAssistDamage(struct CaptureAssistHitArgs *hit);
    BOOL HasGauge();
    void Init(s32 isFullInit);
    void UpdateGaugeButtons();
    void UpdateTouchHistory();
    s32 UpdateBoostBits();
    s32 UpdateAssistPlacement(s32 frames);
    void UpdateGaugeEmptyIfSet(s32 frames);
    void SetStylerTipData(s32 tipKind);
    void ShowDamage(s32 damage, s32 hitX, s32 hitY);
    s32 AddMultiPlayPokemon(s32 pokemonId);
    s32 CheckEffectiveAssist();
    BOOL IsTouching();
    BOOL IsTouchPressed();
    s32 TryEndLine();
    BOOL CanCharge();
    BOOL IsPenInCircle(struct Vec3 *circle);
    BOOL IsPenNearSegment(void *segment, s32 radius);
    s32 CheckSkillHit();
    void StartParticlesToPoint(class Vec2 *target, s32 unused, s32 scale, s32 unused4, u8 unused5);
    void StartParticlesFromGivenCircle(struct Vec2 *target, CCaptureCircle *circle, s32 unused, u16 scaleRaw,
                                       s32 unused5, u8 unused6);
    void StartRisingParticles();
    BOOL IsInDelta();
    s32 ReduceDamage(s32 damage, s32 cutLevel);
    void AddEarnedPoints(s32 points);
    s32 WritePlayerRecord();
    BOOL ExecCommand(s32 command, union CaptureCommandArgs *args);
    BOOL ExecCircleCommand(union CaptureCommandArgs *command);
    struct CapturePartyAssist *GetActiveAssist();
    BOOL ExecAssistCommand(CaptureAssistHitArgs *command);
    BOOL ExecPichuSupportCommand(CaptureSupportHitArgs *command);
    CCapturePlayer();
    virtual ~CCapturePlayer();
    virtual void Load(s32 playerIndex);
    virtual void Update(s32 frames);
    virtual void Setup(s32 playerIndex, s32 kind);
    virtual s32 AddAssist(s32 pokemonId, s32 partnerKind);
    virtual void OnPokemonCaptured(CCapturePokemon *pokemon);
    virtual s32 CheckGaugeButtons();
    virtual s32 CheckAssistButton();
    void CheckPichuSupportHits();
    CCapturePlayer *FindLineToJoin(s32 skipBits);
    void StartGaugeEmpty();
    void StopPichuSupportTwin();
    void DisablePichuSupport();
    void UpdatePichuSupportWrapper(s32 frames);
    s32 UpdateDrawing(s32 frames, class CCaptureCommandManage *commandManage, u8 *scratch);
    struct CapturePlayerEntry *GetEntry();
    BOOL IsPichuIconTapped();
    s32 InitMultiPlayValues();
    s32 UpdatePichuSupport(s32 frames);
    s32 TryStartLine();
    void UpdateCharge();
    s32 HitPokemonInSharedCircle();
    void StartSeqArcIfOwn(s32 seqId);
    BOOL CanDrawLine();
    void UpdateParts(s32 frames);
    void UpdateDeltaJoin(s32 frames);
    BOOL IsTouchReleased();
    void Release();
    void LoadActors();
    void CopyEntryValues();
    void Reset();
    s32 UpdateAssistChoice(s32 frames);
    void UpdateGaugeEmpty(s32 frames);
    void Draw();
    void DrawDamageNumber();
    void DrawPartyMenu();
    void RecoverGauge(s32 amount, BOOL isInstant, s32 effectArg);
    void SetGaugeValueAndShow(s32 value);
    void StartLine(s32 x, s32 y);
    void StopPichuSupport();
    void ResumePichuSupport();
    s32 UpdateSkyPokeAssist(s32 frames);
    s32 UpdatePartyAssist(s32 frames);
    s32 CheckRunawayButton();
    void StartChargeEnvEffect();
    s32 HitPokemonInCircle();
    s32 CheckBodyHit();
    s32 JoinDelta(s32 joinIndex);
    s32 HitPokemonInDelta();
    void PlayLinkEffect();
    s32 ComputePartnerAssistDamage(struct CaptureAssistHitArgs *hit);
    void StartPitchedSeqArcIfOwn(s32 seqId);
    void StartStreamIfOwn(s32 streamId);
    void SetLineSoundPitch(s32 pitch);
    void InitResultValues();
    void LeaveDelta();
    s32 SetComboCount(s32 count);
    void ResetCombo();
    void ReadPlayerRecord(struct CapturePlayerRecord *record);
    void UpdateAndDrawChargeAnim();
    s32 ComputeMultiPlayDamage(struct CaptureAssistHitArgs *hit);
    s32 ComputeCircleDamage(class CCapturePokemon *pokemon, s32 hitKind, s32 otherIndex);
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
    /* 00f0 */ struct CaptureLevelUpValues mLevelUpValues;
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
    virtual void Load(s32 playerIndex);
    virtual s32 AddAssist(s32 pokemonId, s32 partnerKind);
    virtual s32 CheckGaugeButtons();
    virtual s32 CheckAssistButton();
    void EndPokeAssist();
};

struct PokeAssistData {
// set, never read
    /* 0 */ s32 mUnused00[3];
    /* c */ u8 mDurationSeconds;
};

extern s32 gComboDamageRates[];

struct PartyAssistMenu;

extern struct PartyAssistMenu gPartyAssistMenu;

void ClearCaptureLine(CCapturePlayer *player);
struct PartyAssistMenu *GetPartyMenu(void *unused);

BOOL IsPartyAssistAttacking(CCapturePlayer *player);

struct CaptureDeltaManage;

BOOL IsHitCheckSkipped(void);

extern struct CapturePlayerManage *gCapturePlayerManage;

struct CapturePlayerManage;

CCapturePlayer **NopPlayers(CCapturePlayer **players);
void SetTouchPoint(struct CCapturePlayer **players, s32 index, struct PointU8 *point, s32 pointCount);
