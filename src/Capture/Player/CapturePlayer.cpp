#include "Capture/Assist/CapturePartyAssist.h"
#include "Capture/Assist/CapturePichuSupportBigIcon.h"
#include "Capture/Upper/CaptureUpperPartyScreen.h"
#include "Script/MessageSyscalls.h"
#include "Capture/Player/CapturePlayer.h"
#include "Capture/Player/CaptureCircle.h"
#include "Actor/PlayerGauge.h"
#include "Save/SaveData.h"
#include "Param/ParamRows.h"
#include "Commu/Capture/CommuCapture.h"
#include "Capture/Assist/PartyAssistMenu.h"
#include "Capture/Player/CaptureStyler.h"
#include "Capture/CaptureActorDataManage.h"
#include "System/VectorMath.h"
#include "Capture/Player/CaptureDelta.h"
#include "EnvEffect/EnvEfParamPrim.h"
#include "Commu/CommuMenu.h"
#include "fx.h"
#include "System/KeyInput.h"
#include "sound_ids.h"
#include "game_files.h"
#include "env_effect_ids.h"
#include "actor_load_flags.h"
#include "actor_anims.h"

struct CapturePokemonParam;

CCapturePlayer::CCapturePlayer() : mLinkedPlayer(NULL) {
    mKind = CAPTURE_PLAYER_KIND_NONE;
    mAssistManage = NULL;
    mComboCounter = NULL;
    mLevelRow = NULL;
    mDamageNumber = NULL;
}

CCapturePlayer::~CCapturePlayer() {
    Release();
}

void CCapturePlayer::Init(s32 isFullInit) {
    CCaptureStylerLine *line;
    s32 index;
    BOOL isLocal;
    struct NumberActors *number;
    CapturePartyAssistManage *assist;
    CapturePichuSupportControl *support;
    struct CaptureComboCounter *counter;
    CapturePartyAssistManage *otherAssist;
    struct CaptureComboCounter *otherCounter;

    mGaugeValue = 0;
    mGaugeMax = 0;
    mSecondGaugeValue = 0;
    mSecondGaugeMax = 0;
    mTouchPos.mY = mPrevTouchY = CAPTURE_TOUCH_NONE_Y;
    mComboCount = 0;
    mLineBits = 0;
    mPower = 0xf;
    mPartyCount = 0;
    mPartyIndex = -1;
    mBoostBits = 0;
    mContext = gCurrentCaptureContext;
    if (isFullInit == 0) {
        return;
    }
    line = &mStylerLine;
    line->Init(0x100);
    mCircle.Alloc(0x100);
    InitCaptureDeltaLine(&mDeltaLine);
    mCircleTimer = 0;
    mParticleTimer = 0;
    mChargeFrames = 0;
    mHasChargeEnvEffect = FALSE;
    mPokeAssist.Init(this);
    mCommandSerial = 0;
    mLineSerial = 0;
    mAssistCommandSerial = 0;
    mLineLength = 0x1c0;
    mStats.mTookDamage = FALSE;
    mStats.mHighestCombo = 0;
    mStats.mShortestLoopFrames = 0;
    mStats.mHitLoopCount = 0;
    mStats.mUnused44 = 0;
    mStats.mHighestCaptureCharge = 0;
    mStats.mUsedEffectiveAssist = 0;
    mStats.mAssistBonusState = CAPTURE_ASSIST_BONUS_NONE;
    mStats.mHasFullTimeBonus = 0;
    for (index = 0; index < 8; index++) {
        mStats.mCapturedPokemon[index].mX = 0;
        mStats.mCapturedPokemon[index].mY = 0;
    }
    mLevelUpValues.mShownLevelUps = 0;
    mLevelUpValues.mShownPointsNeeded = 0;
    mLevelUpValues.mShownPowerGain = 0;
    mLevelUpValues.mShownGaugeMaxGain = 0;
    mEarnedPoints = mLevelUpValues.mIsSkipRequested = mLevelUpValues.mIsResultDone = FALSE;
    mGauge = gPlayerGauge;
    mAssistState = CAPTURE_ASSIST_NONE;
    mIsGaugeEmpty = FALSE;
    mPlayerManage = gCapturePlayerManage;
    mCommandManage = gCaptureCommandManage;
    number = new NumberActors;
    mDamageNumber = number;
    number->Init(2);
    if (mContext->IsSkyCapture() == 0) {
        if (mContext->IsSinglePlay() != 0) {
            GetPartyMenu(this)->Init();
            isLocal = mContext->IsCaptureUndersea() == 0;
            assist = new CapturePartyAssistManage();
            mAssistManage = assist;
            mAssistManage->Init(7, this, isLocal);
            support = new CapturePichuSupportControl;
            mPichuSupport = support;
            support->Init();
            counter = new CaptureComboCounter;
            mComboCounter = counter;
        } else {
            otherAssist = new CapturePartyAssistManage();
            mAssistManage = otherAssist;
            mAssistManage->Init(1, this, 1);
        }
    } else {
        otherCounter = new CaptureComboCounter;
        mComboCounter = otherCounter;
        otherCounter->Init();
    }
    if (mContext->IsSinglePlay() == 0) {
        mDeltaState = CAPTURE_PLAYER_DELTA_NONE;
        mPrevDeltaState = CAPTURE_PLAYER_DELTA_NONE;
    }
}

void CCapturePlayer::Release() {
    CCaptureStylerLine *line;
    CCaptureContext *context;
    BOOL isOwn;
    struct CaptureComboCounter *counter;
    struct CapturePichuSupportControl *support;
    struct CapturePartyAssistManage *assist;
    struct NumberActors *number;

    mLinkedPlayer = NULL;
    mDeltaLine.Clear();
    mCircle.Release();
    line = &mStylerLine;
    line->Release();
    context = mContext;
    if (context != NULL && context->IsSkyCapture() == 0) {
        isOwn = mKind == CAPTURE_PLAYER_KIND_OWN;
        if (isOwn != FALSE) {
            GetPartyMenu(this)->Release();
        }
    }
    counter = mComboCounter;
    if (counter != NULL) {
        delete counter;
        mComboCounter = NULL;
    }
    support = mPichuSupport;
    if (support != NULL) {
        delete support;
        mPichuSupport = NULL;
    }
    assist = mAssistManage;
    if (assist != NULL) {
        delete assist;
        mAssistManage = NULL;
    }
    number = mDamageNumber;
    if (number != NULL) {
        delete number;
        mDamageNumber = NULL;
    }
    mPokeAssist.Release();
}

void CCapturePlayer::Load(s32 playerIndex) {
    struct CapturePlayerEntry *entry;
    s32 scriptedIndex;
    s32 index;
    u16 *scriptedParty;
    CCaptureContext *context;
    s32 scriptedCount;

    mPlayerIndex = playerIndex;
    entry = GetEntry();
    if (mContext->IsSinglePlay()) {
        context = mContext;
        if ((context->mScriptedMode & 1) == 0) {
            for (index = 0; index < entry->mPartyCount; index++) {
                if (index == entry->mMultiPartnerIndex) {
                    AddAssist(entry->mPartyPokemonIds[index], CAPTURE_PARTNER_KIND_MULTI);
                } else if (index == entry->mSignPartnerIndex) {
                    AddAssist(entry->mPartyPokemonIds[index], CAPTURE_PARTNER_KIND_SIGN);
                } else {
                    AddAssist(entry->mPartyPokemonIds[index], CAPTURE_PARTNER_KIND_NONE);
                }
            }
        } else {
            scriptedParty = &context->mScriptedPartyCount;
            scriptedIndex = 0;
            scriptedCount = context->mScriptedPartyCount;
            if (scriptedCount > 0) {
                do {
                    AddAssist(scriptedParty[scriptedIndex + 1], CAPTURE_PARTNER_KIND_NONE);
                    scriptedIndex++;
                } while (scriptedIndex < *scriptedParty);
            }
        }
    } else {
        AddMultiPlayPokemon(entry->mPartyPokemonIds[0]);
    }
    LoadActors();
}

void CCapturePlayer::LoadActors() {
    CCaptureActorDataManage *dataManage;
    ActorData *lineData;
    s32 playerIndex;
    ActorData *chargeData;
    s32 index;
    CCaptureLineParticle *particle;
    CCaptureLineParticle *particleAlias;
    CActor *sign;
    struct CapturePichuSupportControl *support;
    struct CaptureComboCounter *counter;
    CActor *linkActor;

    dataManage = &gCaptureActorDataManage;
    SetStylerTipData(0);
    lineData = dataManage->FindData(FILE_STYLER_LINE_ACTOR, 0xff,
                                    ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE |
                                        ACTOR_LOAD_NO_PLAIN_CELLS);
    mLineStartPoint.SetActorData(lineData);
    mPenPoint.SetActorData(lineData);
    playerIndex = mPlayerIndex;
    mLineStartPoint.SetPaletteNumber(playerIndex);
    mPenPoint.SetPaletteNumber(playerIndex);
    mStylerLine.SetActorData(lineData);
    mStylerLine.mColor = COLOR15_WHITE;
    mStylerLine.SetPaletteNumber(playerIndex);
    if (!mContext->IsSinglePlay()) {
        mChargeMarker.SetData(lineData, NULL);
        mChargeMarker.mDrawImp.mPaletteNumber = playerIndex;
        mChargeMarker.mUsesFixedSortKey = TRUE;
        mChargeMarker.mFixedSortKey = 0x845;
    } else {
        chargeData = dataManage->FindData(FILE_CAPTURE_LINE_CHARGE_ACTOR, 7,
                                          ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
        mChargeMarker.SetData(chargeData, NULL);
        mChargeMarker.mUsesFixedSortKey = TRUE;
        mChargeMarker.mFixedSortKey = 0x845;
        mChargeUpActor.SetData(chargeData, NULL);
        mChargeUpActor.mSortOffsetY = -1;
    }
    ActorData *particleData = dataManage->FindData(
        FILE_CAPTURE_LINE_PARTICLE_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
    particle = mLineParticles;
    for (index = 0; index < 0x14; index++) {
        particle->SetData(particleData, NULL);
        particleAlias = particle;
        particleAlias->SetAnim(1, 0);
        particle++;
    }
    mDamageEffect.mUsesFixedSortKey = TRUE;
    mDamageEffect.mFixedSortKey = 0x841;
    mDamageNumber->TryFinishLoad(FILE_CAPTURE_DAMAGE_NUMBER_ACTOR, &gCaptureActorDataManage, 0);
    mDamageNumber->SetSortKey(0x8a8);
    mDamageSign.SetData(dataManage->FindData(FILE_CAPTURE_DAMAGE_NUMBER_ACTOR, 0x3ff,
                                             ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS),
                        NULL);
    mDamageSign.mUsesFixedSortKey = TRUE;
    mDamageSign.mFixedSortKey = 0x841;
    sign = &mDamageSign;
    sign->SetAnim(NUMBER_ANIM_SYMBOL, 1);
    support = mPichuSupport;
    if (support != NULL) {
        LoadPichuSupport(support);
    }
    counter = mComboCounter;
    if (counter != NULL) {
        counter->Init();
    }
    if (!mContext->IsSinglePlay()) {
        mChargeEffectData =
            dataManage->FindData(FILE_CAPTURE_CHARGE_EFFECT_ACTOR, 1,
                                 ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
        mLinkEffect.SetData(
            dataManage->FindData(FILE_CAPTURE_LINK_EFFECT_ACTOR, 1,
                                 ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS),
            NULL);
        linkActor = &mLinkEffect;
        linkActor->SetAnim(1, 1);
        mLinkEffect.mUsesFixedSortKey = TRUE;
        mLinkEffect.mFixedSortKey = 0x841;
        return;
    }
    mChargeEffectData = dataManage->FindData(FILE_CAPTURE_LINE_CHARGE_ACTOR, 7,
                                             ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
}

static inline BOOL IsPartyMenuLoadStarted(struct PartyAssistMenu *menu) {
    return menu->mState >= PARTY_MENU_STATE_LOADING;
}

static inline BOOL IsOwnPlayer(CCapturePlayer *player) {
    return player->mKind == CAPTURE_PLAYER_KIND_OWN;
}

static inline class CCapturePlayer *FindOwnPlayerIn(struct CapturePlayerManage *manage) {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *player = manage->mPlayers[i];
        if (player && player->mKind == CAPTURE_PLAYER_KIND_OWN) {
            return player;
        }
    }
    return NULL;
}

static inline struct CaptureOutcome *GetCaptureOutcome() {
    struct CaptureData &capture = gCaptureData;
    return &capture.mOutcome;
}

void CCapturePlayer::Setup(s32 playerIndex, s32 kind) {
    CPlayerGauge *gauge;
    s32 gaugeMax;

    mPlayerIndex = playerIndex;
    mJoinPlayerIndex = CAPTURE_PLAYER_INDEX_NONE;
    mUnused15c = 0xff;
    mKind = kind;
    switch (kind & 0xff) {
        case CAPTURE_PLAYER_KIND_NONE:
            break;
        case 3:
            break;
        case CAPTURE_PLAYER_KIND_OWN:
            mStylerLine.mColor = COLOR15_WHITE;
            mStylerLine.mIsOwnLine = TRUE;
            mCircle.mColor = COLOR15_WHITE;
            if (mContext->IsSinglePlay() != 0) {
                CopyEntryValues();
                mCommandSerial = 0;
                mLineSerial = 0;
                mAssistCommandSerial = 0;
                mCircleTimer = 0;
                mParticleTimer = 0;
                mChargeFrames = 0;
                mIsGaugeEmpty = FALSE;
                gCaptureCommandManage->ClearPlayerRecord(mPlayerIndex);
                if (mComboCounter != NULL) {
                    mComboCounter->Hide();
                }
                mComboCount = 0;
            } else {
                InitMultiPlayValues();
            }
            mGauge->mSecondGaugeMax = GetSecondGaugeMax();
            gaugeMax = GetGaugeMax();
            gauge = mGauge;
            gauge->SetGaugeMax(gaugeMax);
            mGauge->SetGaugeValue(GetGaugeValue(), FALSE);
            SetSecondGaugeValue(mGauge, GetSecondGaugeValue());
            if (mContext->IsSinglePlay() == 0) {
                if (!IsPartyMenuLoadStarted(GetPartyMenu(this))) {
                    if (IsOwnPlayer(this)) {
                        GetPartyMenu(this)->AddItem(mParty[0].mPokemonId, FALSE);
                        GetPartyMenu(this)->LoadFiles();
                    }
                }
            }
            {
                CaptureData *capture = &gCaptureData;
                struct CaptureOutcome *outcome = GetCaptureOutcome();
                class CCapturePlayer *ownPlayer = FindOwnPlayerIn(mPlayerManage);
                outcome->mRecordUpdate.mUnk_0b = capture->mPlayers[ownPlayer->mPlayerIndex].mUnk_1a;
            }
            break;
        case CAPTURE_PLAYER_KIND_OTHER:
            InitMultiPlayValues();
            break;
    }
}

void CCapturePlayer::CopyEntryValues() {
    struct CapturePlayerEntry *entry;
    CCaptureContext *context;
    s32 scriptedMaxLevel;

    entry = GetEntry();
    mLevel = entry->mLevel;
    mLevelPoints = entry->mLevelPoints;
    SetGaugeValue(entry->mGaugeValue);
    SetGaugeMax(entry->mGaugeMax);
    StoreSecondGaugeValue(entry->mSecondGaugeValue);
    SetSecondGaugeMax(entry->mSecondGaugeMax);
    mPower = entry->mPower;
    mMaxChargeLevel = entry->mMaxChargeLevel;
    context = gCurrentCaptureContext;
    if ((context->mScriptedMode & 1) != 0) {
        scriptedMaxLevel = context->mAllowsScriptedCharge != 0;
        mMaxChargeLevel = scriptedMaxLevel;
    }
    mIsUndamaged = TRUE;
    mLineLength = entry->mLineLength;
    mChargeUpgrade = entry->mCustomUpgradeLevels[4];
    mDamageCutUpgrade = entry->mCustomUpgradeLevels[3];
    mLowGaugeUpgrade = entry->mCustomUpgradeLevels[6];
    mCaptureRecovery = entry->mCustomUpgradeLevels[5];
    if (entry->mPartyCount != 0) {
        mStats.mAssistBonusState = CAPTURE_ASSIST_BONUS_POSSIBLE;
    }
    if ((gCaptureData.mSetup.mFlags & CAPTURE_SETUP_BOSS) != 0) {
        mStats.mHasFullTimeBonus = 1;
    }
    mLevelRow = gLevelTable.GetEntry(mLevel);
}

void CCapturePlayerData::SetGaugeValue(s32 value) {
    mGaugeValue = value;
}

void CCapturePlayerData::SetGaugeMax(s32 value) {
    mGaugeMax = value;
}

void CCapturePlayerData::StoreSecondGaugeValue(s32 value) {
    mSecondGaugeValue = value;
}

void CCapturePlayerData::SetSecondGaugeMax(s32 value) {
    mSecondGaugeMax = value;
}

s32 CCapturePlayer::InitMultiPlayValues() {
    s32 rank;
    s32 kind;
    s32 boost;

    GetEntry();
    mLevel = 1;
    mLevelRow = gLevelTable.GetEntry(1);
    mMaxChargeLevel = 1;
    GetCommuDataManagerOtherTwin(gCurrentCaptureContext);
    rank = gCommuData.mPlayerPartners[mPlayerIndex].mMultiPlayLevel;
    mPower = gMultiPlayLevelTable.GetPower(rank);
    mDamageCutUpgrade = gMultiPlayLevelTable.GetDamageCutUpgrade(rank);
    mChargeUpgrade = gMultiPlayLevelTable.GetChargeUpgrade(rank);
    mLowGaugeUpgrade = gMultiPlayLevelTable.GetLowGaugeUpgrade(rank);
    mLineLength = gMultiPlayLevelTable.GetLineLength(rank);
    mPowerBonus = gMultiPlayLevelTable.GetPowerBonus(rank);
    kind = mKind;
    if (kind != CAPTURE_PLAYER_KIND_OWN) {
        return kind;
    }
    boost = (gCommuData.mIconBits & COMMU_ICON_BIT_BOOST) != 0;
    if (boost != 0) {
        boost = CAPTURE_PLAYER_BOOST_ASSIST;
        mBoostBits = boost;
    }
    return boost;
}

void CCapturePlayer::Reset() {
    CCaptureStylerLine *line;
    CActor *stylerTip;

    mCommandSerial = 0;
    mLineSerial = 0;
    mAssistCommandSerial = 0;
    if (mKind == CAPTURE_PLAYER_KIND_OWN) {
        gCaptureCommandManage->ClearPlayerRecord(mPlayerIndex);
    }
    line = &mStylerLine;
    line->Clear();
    mStylerLine.mChargeLevel = 0;
    mStylerLine.mLevelFrames = 0;
    mChargeFrames = 0;
    mLinkEffectTimer = 0;
    mCircleTimer = 0;
    SetComboCount(0);
    mLinkedPlayer = NULL;
    stylerTip = &mStylerTip;
    stylerTip->SetAnim(1 << mPlayerIndex, 0);
    mPokeAssist.EndAssist();
    mAssistState = CAPTURE_ASSIST_NONE;
    if (mKind == CAPTURE_PLAYER_KIND_OWN) {
        GetPartyMenu(this)->CloseIfOpen();
    }
    if (mAssistManage) {
        mPartyIndex = -1;
        mAssistManage->CancelCurrentAssist();
    }
    if (!mContext->IsSinglePlay()) {
        mDeltaState = CAPTURE_PLAYER_DELTA_NONE;
        mPrevDeltaState = CAPTURE_PLAYER_DELTA_NONE;
    }
}

void CCapturePlayer::Update(s32 frames) {
    CCaptureCommandManage *commandManage;
    s32 assistState;
    u8 scratch[12];

    commandManage = gCaptureCommandManage;
    UpdateGaugeButtons();
    UpdateTouchHistory();
    UpdateGaugeEmptyIfSet(frames);
    UpdatePichuSupportWrapper(frames);
    UpdateBoostBits();
    assistState = mAssistState;
    switch (assistState) {
        case CAPTURE_ASSIST_NONE:
            UpdateDrawing(frames, commandManage, scratch);
            break;
        case CAPTURE_ASSIST_CHOOSING:
            (void) UpdateAssistChoice(frames);
            break;
        case CAPTURE_ASSIST_PLACING:
            UpdateAssistPlacement(frames);
            break;
    }
    UpdateParts(frames);
    if (mContext->IsSinglePlay() == 0) {
        UpdateDeltaJoin(frames);
    }
    WritePlayerRecord();
}

static inline BOOL IsAssistStateNone(u8 state) {
    return state == ASSIST_MANAGE_STATE_NONE;
}
static inline BOOL IsPartyMenuStateLoaded(u8 state) {
    return state >= PARTY_MENU_STATE_CLOSED;
}
void CCapturePlayer::UpdateGaugeButtons() {
    CCapturePlayer *player = this;
    BOOL hasUsable;
    s32 index;
    s32 entryBase;
    BOOL isUsedUp;
    s32 unused6;
    s32 unused7;

    if (player->mContext->IsSkyCapture() != 0) {
        return;
    }
    s32 partyCount = player->mPartyCount;
    hasUsable = FALSE;
    index = 0;
    if (partyCount > 0) {
        entryBase = (s32) this;
        do {
            isUsedUp = ((CCapturePlayer *) entryBase)->mParty[0].mUsesLeft == 0;
            if (isUsedUp == FALSE) {
                hasUsable = TRUE;
                break;
            }
            index++;
            entryBase += 0xe;
        } while (index < partyCount);
    }
    if (player->mKind == CAPTURE_PLAYER_KIND_OWN) {
        if (hasUsable == FALSE || !IsAssistStateNone(player->mAssistManage->mState) ||
            !IsPartyMenuStateLoaded((GetPartyMenu(this))->mState)) {
            if (gPlayerGauge->IsButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT) != 0) {
                gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT, FALSE);
            }
        } else if (gPlayerGauge->IsButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT) == 0) {
            gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT, TRUE);
        }
    }
    if (player->mContext->IsSinglePlay() == 0) {
        return;
    }
    if ((gCaptureData.mSetup.mFlags & CAPTURE_SETUP_NO_LEFT_BUTTON) != 0) {
        return;
    }
    if (gCaptureData.mPokemon[0].mPokemonId == POKEMON_ID_RAIKOU) {
        return;
    }
    if (gCapturePokemonManage->IsAnyGuarding() != FALSE) {
        if (gPlayerGauge->IsButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT) == 0) {
            return;
        }
        gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
        return;
    }
    if (gPlayerGauge->IsButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT) != 0) {
        return;
    }
    gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, TRUE);
}

void CCapturePlayer::UpdateTouchHistory() {
    s32 diffX;
    s32 diffY;
    u32 heldFrames;
    u32 idleFrames;

    mPrevTouchX = mTouchPos.mX;
    mPrevTouchY = mTouchPos.mY;
    if (mTouchPointCount == 0) {
        return;
    }
    mTouchPos.mX = mTouchPoints.mX;
    mTouchPos.mY = mTouchPoints.mY;
    if (IsTouching() != FALSE) {
        if (IsTouchPressed() == FALSE) {
            diffX = mTouchPos.mX - mPrevTouchX;
            diffY = mTouchPos.mY - mPrevTouchY;
            if (diffX != 0 || diffY != 0) {
                mLastMoveX = diffX << 0xc;
                mLastMoveY = diffY << 0xc;
            }
            heldFrames = mTouchStateFrames;
            if (heldFrames < 0x400) {
                mTouchStateFrames = heldFrames + 1;
            }
            return;
        }
        mLastMoveX = 0;
        mLastMoveY = -FIXED12_UNIT;
        mTouchStateFrames = 0;
        return;
    }
    if (IsTouchReleased() != FALSE) {
        mTouchStateFrames = 0;
        return;
    }
    idleFrames = mTouchStateFrames;
    if (idleFrames < 0x400) {
        mTouchStateFrames = idleFrames + 1;
    }
}

static inline void ExpandGauge(CPlayerGauge *gauge) {
    if (gauge->mState == PLAYER_GAUGE_STATE_SMALL) {
        gauge->mStateFrames = 0;
        gauge->SetState(PLAYER_GAUGE_STATE_SHOWING);
    }
}

s32 CCapturePlayer::CheckGaugeButtons() {
    if (mKind == CAPTURE_PLAYER_KIND_OWN && mAssistState == CAPTURE_ASSIST_NONE && mTouchPointCount != 0) {
        if (!IsTouching()) {
            if (mTouchStateFrames >= 0xa) {
                CPlayerGauge *gauge = mGauge;
                if (gauge->mState == PLAYER_GAUGE_STATE_SMALL) {
                    ExpandGauge(gauge);
                } else if (gauge->mState == PLAYER_GAUGE_STATE_HIDDEN) {
                    gauge->mStateFrames = 0;
                    gauge->SetState(PLAYER_GAUGE_STATE_SHOWING);
                }
            }
        } else if (IsTouchPressed()) {
            if (CheckRunawayButton()) {
                return 1;
            }
            if (CheckAssistButton()) {
                return 1;
            }
            if (IsPichuIconTapped()) {
                return 1;
            }
            CPlayerGauge *gauge = mGauge;
            if (gauge->mState != PLAYER_GAUGE_STATE_SMALL && gauge->mState != PLAYER_GAUGE_STATE_HIDDEN &&
                mContext->mState == CAPTURE_STATE_NORMAL) {
                gauge->mStateFrames = 0;
                gauge->SetState(PLAYER_GAUGE_STATE_HIDING);
                gauge->mSwapsWithSmall = TRUE;
            }
        }
    }
    return 0;
}

s32 CCapturePlayer::UpdateBoostBits() {
    s32 isSinglePlay __attribute__((aligned(4)));
    s32 bits;
    s32 iconBits;
    BOOL hasCut;
    BOOL hasPower;
    s32 oldBits;

    isSinglePlay = mContext->IsSinglePlay();
    if (isSinglePlay) {
        return isSinglePlay;
    }
    GetCommuDataManagerOtherTwin(gCurrentCaptureContext);
    bits = 0;
    iconBits = gCommuData.mIconBits;
    hasCut = (iconBits & COMMU_ICON_BIT_DAMAGE_CUT) != 0;
    if (hasCut != FALSE) {
        bits = (bits | CAPTURE_PLAYER_BOOST_DAMAGE_CUT) & 0xff;
    }
    hasPower = (iconBits & COMMU_ICON_BIT_POWER_UP) != 0;
    if (hasPower != FALSE) {
        bits = (bits | CAPTURE_PLAYER_BOOST_POWER) & 0xff;
    }
    oldBits = mBoostBits;
    if ((oldBits & CAPTURE_PLAYER_BOOST_ASSIST) != 0) {
        oldBits = bits | CAPTURE_PLAYER_BOOST_ASSIST;
        bits = oldBits & 0xff;
    }
    mBoostBits = bits;
    return oldBits;
}

void CCapturePlayer::UpdatePichuSupportWrapper(s32 frames) {
    UpdatePichuSupport(frames);
}

void CCapturePlayer::UpdateParts(s32 frames) {
    CActor *stylerTip;
    CActor *chargeEffect;
    CActor *marker;
    CActor *chargeUpActor;
    CActor *linkEffect;
    CActor *damageEffect;
    s32 damageFrames;
    CActor *sign;
    struct CaptureComboCounter *counter;
    s32 touchY;
    s32 circleFrames;
    s32 particleFrames;
    s32 index;
    CCaptureLineParticle *particle;
    CCaptureLineParticle *particleAlias;
    s32 linkFrames;
    struct Vec2 pos;

    mStylerLine.UpdateColorAndLevelFrames();
    stylerTip = &mStylerTip;
    stylerTip->Update(frames);
    chargeEffect = &mChargeEffect;
    chargeEffect->Update(frames);
    mLineStartPoint.Update(frames);
    mPenPoint.Update(frames);
    marker = &mChargeMarker;
    marker->Update(frames);
    chargeUpActor = &mChargeUpActor;
    chargeUpActor->Update(frames);
    linkEffect = &mLinkEffect;
    linkEffect->Update(frames);
    if (mDamageEffect.mEnabled) {
        damageEffect = &mDamageEffect;
        damageEffect->Update(frames);
    }
    damageFrames = mDamageTimer;
    if (damageFrames != 0) {
        mDamageTimer = damageFrames - 1;
        mDamageNumber->Update(frames);
        sign = &mDamageSign;
        sign->Update(frames);
    }
    mLineBits = 0;
    if (mContext->IsSkyCapture() != 0) {
        UpdateSkyPokeAssist(frames);
    } else {
        UpdatePartyAssist(frames);
    }
    CheckPichuSupportHits();
    counter = mComboCounter;
    if (counter != NULL) {
        counter->UpdateWrapper(frames);
    }
    if (mStylerLine.CLineBase::mPointCount != 0) {
        mLineBits = mLineBits | CAPTURE_PLAYER_LINE_DRAWN;
    }
    if (mStylerLine.mChargeLevel < CAPTURE_STYLER_MAX_CHARGE_LEVEL && mChargeFrames != 0) {
        mLineBits = mLineBits | CAPTURE_PLAYER_LINE_CHARGING;
        if (mHasChargeEnvEffect != FALSE) {
            touchY = mTouchPos.mY << 0xc;
            pos.mX = mTouchPos.mX << 0xc;
            pos.mY = touchY;
            gEnvEffectManage.SetSlotPosition(mChargeEnvEffectId, mChargeEnvEffectSlot, &pos);
        }
    } else if (mHasChargeEnvEffect != FALSE) {
        gEnvEffectManage.StopEffect(mChargeEnvEffectId, mChargeEnvEffectSlot);
        mHasChargeEnvEffect = FALSE;
    }
    circleFrames = mCircleTimer;
    if (circleFrames != 0) {
        mCircleTimer = circleFrames - 1;
    }
    if (mKind == CAPTURE_PLAYER_KIND_OWN && (particleFrames = mParticleTimer) != 0) {
        mParticleTimer = particleFrames - 1;
        particle = &mLineParticles[0];
        index = 0;
        do {
            particleAlias = particle;
            particleAlias->Update(frames);
            index++;
            particle++;
        } while (index < 0x14);
    }
    linkFrames = mLinkEffectTimer;
    if (linkFrames != 0) {
        mLinkEffectTimer = linkFrames - 1;
    }
}

void CCapturePlayer::UpdateDeltaJoin(s32 frames) {
    CaptureDeltaManage *delta;
    CaptureDeltaManage *linkedDelta;
    Vec2 firstPoint;

    if (mDeltaState == CAPTURE_PLAYER_DELTA_IN_DELTA && IsInDelta() != FALSE) {
        mLineBits = mLineBits | CAPTURE_PLAYER_LINE_IN_DELTA;
    }
    if (mDeltaState == CAPTURE_PLAYER_DELTA_CHARGED_LINE && (delta = mPlayerManage->mDeltaManage) != NULL) {
        mStylerLine.GetFirstPoint(&firstPoint);
        delta->CheckPrevLink(mPlayerIndex, &firstPoint);
    }
    if (!mLinkedPlayer) {
        return;
    }
    linkedDelta = mPlayerManage->mDeltaManage;
    if (linkedDelta == NULL) {
        return;
    }
    linkedDelta->UnlinkPlayer(mPlayerIndex);
}

s32 CCapturePlayer::UpdateDrawing(s32 frames, CCaptureCommandManage *commandManage, u8 *scratch) {
    CCapturePlayer *self = this;
    s32 isHit;
    s32 joinIndex;
    s32 index;
    s32 penY;
    struct Vec2 penPos;
    s32 isLoopMade;

    isHit = 0;
    if (self->GetGaugeValue() == 0) {
        return isHit;
    }
    self->mStrokeState = self->mStylerLine.CLineBase::mPointCount != 0 ? CAPTURE_STROKE_DRAWING : CAPTURE_STROKE_NONE;
    if (IsAnyGaugeEmpty(self->mPlayerManage->mPlayers) != FALSE) {
        if (self->mStrokeState == CAPTURE_STROKE_DRAWING) {
            self->mStrokeState = CAPTURE_STROKE_ENDED;
            ClearCaptureLine(self);
        }
        return 0;
    }
    if (self->mContext->mIsInputBlocked != FALSE) {
        return 0;
    }
    switch (self->mContext->mState) {
        case CAPTURE_STATE_RESULT:
        case CAPTURE_STATE_ADD_BROWSER:
        case CAPTURE_STATE_CHECK_RELEASE:
            return 0;
    }
    if (self->mTouchPointCount != 0) {
        if (self->CheckGaugeButtons() != 0) {
            if (!self->mContext->IsSinglePlay()) {
                self->LeaveDelta();
            }
            return 1;
        }
        if (self->mKind == CAPTURE_PLAYER_KIND_OWN && self->IsTouching() != FALSE &&
            self->mStylerLine.CLineBase::mPointCount != 0) {
            isHit = self->CheckSkillHit();
        }
        if (isHit == 0 && self->mKind == CAPTURE_PLAYER_KIND_OWN && self->mContext->IsSkyCapture() == 0 &&
            self->IsTouching() != FALSE && self->mStylerLine.CLineBase::mPointCount != 0) {
            isHit = self->CheckBodyHit();
        }
        if (self->mLinkedPlayer != NULL && self->mStylerLine.mLinkedLine == NULL) {
            self->mStylerTip.SetAnim(1 << self->mPlayerIndex, 0);
            self->mStylerLine.mMaxLength = 0x1c0000;
            ClearCaptureLine(self);
            isHit = 1;
        }
        if (isHit == 0) {
            if (self->TryEndLine() != 0) {
                return 0;
            }
            if (self->mStylerLine.CLineBase::mPointCount == 0) {
                return self->TryStartLine();
            }
            if (!self->mContext->IsSinglePlay()) {
                penY = self->mTouchPos.mY << 0xc;
                penPos.mX = self->mTouchPos.mX << 0xc;
                penPos.mY = penY;
                if (self->mKind == CAPTURE_PLAYER_KIND_OWN && self->mDeltaState == CAPTURE_PLAYER_DELTA_CHARGED_LINE) {
                    joinIndex = self->mPlayerManage->mDeltaManage->FindJoinTarget(self->mPlayerIndex, &penPos);
                    if (joinIndex != 0xff) {
                        self->JoinDelta(joinIndex);
                        return 1;
                    }
                }
            }
            self->mMoveDelta.mX = self->mTouchPos.mX - self->mPrevTouchX << 0xc;
            self->mMoveDelta.mY = self->mTouchPos.mY - self->mPrevTouchY << 0xc;
            self->UpdateCharge();
            for (index = self->mTouchPointCount - 1; index >= 0; index--) {
                isLoopMade = 0;
                (&self->mStylerLine)
                    ->ExtendTo((&self->mTouchPoints)[index].mX << 0xc, (&self->mTouchPoints)[index].mY << 0xc,
                               &self->mCircle, &isLoopMade);
                if (self->mLinkedPlayer != NULL && self->mStylerLine.mLinkedLine == NULL) {
                    ClearCaptureLine(self);
                    return 1;
                }
                if (isLoopMade != 0) {
                    self->mCircleTimer = 0xf;
                    if (self->mKind == CAPTURE_PLAYER_KIND_OWN) {
                        if (self->mCircle.mLinkKind == CAPTURE_LOOP_LINK_SHARED && self->mLinkedPlayer != NULL) {
                            self->HitPokemonInSharedCircle();
                        } else {
                            self->HitPokemonInCircle();
                        }
                    } else if (self->mCircle.mLinkKind == CAPTURE_LOOP_LINK_SHARED && self->mLinkedPlayer != NULL &&
                               self->mLinkedPlayer->mKind == CAPTURE_PLAYER_KIND_OWN) {
                        self->HitPokemonInSharedCircle();
                    }
                }
            }
            if (self->mLoopFrames < CAPTURE_PLAYER_MAX_LOOP_FRAMES) {
                self->mLoopFrames++;
            }
            if (self->mMoveDelta.LengthSquared() >= 0x40000) {
                self->mLineSoundPitch += 0xc;
                if (self->mLineSoundPitch >= 0x3ff) {
                    self->mLineSoundPitch = 0x3ff;
                }
            } else {
                self->mLineSoundPitch -= 0xc;
                if (self->mLineSoundPitch < 0) {
                    self->mLineSoundPitch = 0;
                }
            }
            self->SetLineSoundPitch(self->mLineSoundPitch);
        }
    }
    return isHit;
}

s32 CCapturePlayer::UpdateAssistChoice(s32 frames) {
    s32 selectX;
    s32 diffX;
    CPlayerGauge *gauge;
    s32 touchY;
    BOOL isMenuOpen;
    CPlayerGauge *hiddenGauge;
    s32 diffY;
    s32 touchX;
    s32 choice;
    CPlayerGauge *draggedGauge;

    if (IsTouchPressed() != FALSE) {
        isMenuOpen = GetPartyMenu(this)->mState == PARTY_MENU_STATE_OPEN;
        if (isMenuOpen == FALSE) {
            return 0;
        }
        choice = GetPartyMenu(this)->GetTouchedItem(mTouchPos.mX, mTouchPos.mY);
        if (choice == -1) {
            mAssistState = CAPTURE_ASSIST_NONE;
            StartSeqArcIfOwn(SE_CAP_NO_01);
            GetPartyMenu(this)->Close();
            hiddenGauge = mGauge;
            hiddenGauge->mStateFrames = 0;
            hiddenGauge->SetState(PLAYER_GAUGE_STATE_HIDING);
            hiddenGauge->mSwapsWithSmall = TRUE;
            return 1;
        }
        if (choice >= PARTY_MENU_ITEM_RECHARGING) {
            return 1;
        }
        mPartyIndex = choice;
        mSelectX = mTouchPos.mX;
        mSelectY = mTouchPos.mY;
        mAssistState = CAPTURE_ASSIST_PLACING;
        gauge = mGauge;
        if (gauge->mState == PLAYER_GAUGE_STATE_HIDDEN) {
            gauge->mStateFrames = 0;
            gauge->SetState(PLAYER_GAUGE_STATE_SHOWING);
        }
        GetPartyMenu(this)->Close();
        mAssistManage->SetCurrentAssist(mPartyIndex);
        mAssistManage->SetPlacePosition(mTouchPos.mX, mTouchPos.mY);
        StartSeqArcIfOwn(SE_CAP_DRAG);
        return 1;
    }
    if (mPartyIndex != -1 && IsTouching() != FALSE) {
        touchY = mTouchPos.mY;
        selectX = mSelectX;
        diffY = mSelectY - touchY;
        touchX = mTouchPos.mX;
        if (diffY < 0) {
            diffY = -diffY;
        }
        diffX = selectX - touchX;
        if (diffX < 0) {
            diffX = -diffX;
        }
        if (diffX + diffY > 8 && touchY > 0x18) {
            mAssistState = CAPTURE_ASSIST_PLACING;
            draggedGauge = mGauge;
            if (draggedGauge->mState == PLAYER_GAUGE_STATE_HIDDEN) {
                draggedGauge->mStateFrames = 0;
                draggedGauge->SetState(PLAYER_GAUGE_STATE_SHOWING);
            }
            GetPartyMenu(this)->Close();
            mAssistManage->SetCurrentAssist(mPartyIndex);
            mAssistManage->SetPlacePosition(mTouchPos.mX, mTouchPos.mY);
            StartSeqArcIfOwn(SE_CAP_DRAG);
        }
    } else {
        mPartyIndex = -1;
    }
    return 0;
}

s32 CCapturePlayer::UpdateAssistPlacement(s32 frames) {
    s32 prevX;
    s32 prevY;
    CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    if (IsTouching() == FALSE) {
        prevX = mPrevTouchX;
        if (prevX >= 0xe8) {
            prevY = mPrevTouchY;
            if (prevY >= 0xa8) {
                StartSeqArcIfOwn(SE_CAP_NO_01);
                mAssistManage->CancelPlacement();
                mPartyIndex = -1;
                mAssistState = CAPTURE_ASSIST_NONE;
                return 0;
            }
        }
        command.mTarget = mPlayerIndex;
        command.mCommand = CAPTURE_PLAYER_COMMAND_PARTY_ASSIST;
        commandManage = gCaptureCommandManage;
        command.mArgs.mHalves[0] = mPartyIndex;
        command.mArgs.mHalves[1] = mAssistManage->mPlaceX >> 0xc;
        command.mArgs.mHalves[2] = mAssistManage->mPlaceY >> 0xc;
        command.mArgs.mHalves[3] = mAssistManage->mPlaceAngle;
        commandManage->StoreCommand(&command, 1);
        mAssistState = CAPTURE_ASSIST_NONE;
        StartSeqArcIfOwn(SE_CAP_DROP);
    } else {
        mAssistManage->SetPlacePosition(mTouchPos.mX, mTouchPos.mY);
    }
    return 0;
}

void CCapturePlayer::UpdateGaugeEmptyIfSet(s32 frames) {
    if (mIsGaugeEmpty != TRUE) {
        return;
    }
    UpdateGaugeEmpty(frames);
}

void CCapturePlayer::UpdateGaugeEmpty(s32 frames) {
    CActor *stylerTip;
    s32 emptyFrames;

    if (mStylerTip.mAnimId == STYLER_TIP_EMPTY_ANIM_START) {
        if (mGaugeEmptyFrames = 60) {
            stylerTip = &mStylerTip;
            stylerTip->SetAnim(STYLER_TIP_EMPTY_ANIM_GAME_OVER, 1);
            mGaugeEmptyFrames = 0;
        }
    }
    if (mStylerTip.mAnimId != STYLER_TIP_EMPTY_ANIM_GAME_OVER) {
        return;
    }
    emptyFrames = mGaugeEmptyFrames + 1;
    mGaugeEmptyFrames = emptyFrames;
    if (emptyFrames != 0x4e) {
        return;
    }
    StartStreamIfOwn(STRM_CAP_GAMEOVER_01);
}

void CCapturePlayer::Draw() {
    struct CapturePlayerManage *playerManage;
    s32 playerSlot;
    s32 colorIndex;
    s32 penY;
    struct Vec2 *joinPoint;
    s32 index;
    struct Vec2 firstPoint;

    playerManage = mPlayerManage;
    for (playerSlot = 0; playerSlot < 4; playerSlot++) {
        if (playerManage->mPlayers[playerSlot] != NULL &&
            playerManage->mPlayers[playerSlot]->mKind == CAPTURE_PLAYER_KIND_OWN) {
            break;
        }
    }
    colorIndex = mPlayerIndex;
    if (mLinkedPlayer != NULL) {
        colorIndex = 4;
    }
    mLineStartPoint.SetPaletteNumber(colorIndex);
    mPenPoint.SetPaletteNumber(colorIndex);
    mStylerLine.SetPaletteNumber(colorIndex);
    if (mStylerLine.CLineBase::mPointCount != 0) {
        if (mKind == CAPTURE_PLAYER_KIND_OWN) {
            gTouchInput.GetTouchPanel();
        } else {
            mStylerTip.mDrawImp.mScaleX = 0x800;
            mStylerTip.mDrawImp.mScaleY = 0x800;
            mPenPoint.mScale = 0x800;
            mChargeEffect.mDrawImp.mScaleX = 0x800;
            mChargeEffect.mDrawImp.mScaleY = 0x800;
            if (mLinkedPlayer != NULL && mLinkedPlayer->mKind == CAPTURE_PLAYER_KIND_OWN) {
                mLineStartPoint.mScale = FIXED12_UNIT;
            } else {
                mLineStartPoint.mScale = 0x800;
            }
        }
        mStylerTip.SetPositionXY(mTouchPos.mX << 0xc, mTouchPos.mY << 0xc);
        if (mIsGaugeEmpty != TRUE) {
            mStylerTip.Draw();
        }
        mStylerLine.GetFirstPoint(&firstPoint);
        mLinkEffect.SetPositionXY(firstPoint.mX, firstPoint.mY);
        mLineStartPoint.SetPosition(firstPoint.mX, firstPoint.mY);
        mPenPoint.SetPosition(mTouchPos.mX << 0xc, mTouchPos.mY - 1 << 0xc);
        mChargeUpActor.SetPositionXY(mTouchPos.mX << 0xc, mTouchPos.mY << 0xc);
        if (mContext->IsSinglePlay()) {
            mLineStartPoint.Draw(mStylerLine.mChargeLevel);
            mPenPoint.Draw(mStylerLine.mChargeLevel);
            if (mStylerLine.mChargeLevel != 0 && mChargeAnimStep != CAPTURE_CHARGE_ANIM_NONE) {
                UpdateAndDrawChargeAnim();
            }
        } else {
            penY = mTouchPos.mY - 1 << 0xc;
            mDeltaChargePoint.mX = mTouchPos.mX << 0xc;
            mDeltaChargePoint.mY = penY;
            if (mLinkedPlayer != NULL) {
                mChargeEffect.SetPositionXY(mTouchPos.mX << 0xc, mTouchPos.mY << 0xc);
                mChargeEffect.mAlpha = 0x1f;
                mChargeEffect.Draw();
                if (mLinkedPlayer->mPlayerIndex > mPlayerIndex) {
                    mLineStartPoint.Draw(0);
                }
            } else {
                mLineStartPoint.Draw(0);
                if (mKind == CAPTURE_PLAYER_KIND_OWN && mChargeFrames >= 5) {
                    mDeltaChargePoint.DrawSpinning();
                }
                if (mKind != CAPTURE_PLAYER_KIND_OWN && mContext->mState == CAPTURE_STATE_NORMAL) {
                    mChargeMarker.SetPositionXY(firstPoint.mX, firstPoint.mY);
                    mChargeMarker.mDrawImp.mPaletteNumber = colorIndex;
                    mChargeMarker.Draw();
                }
            }
            mPenPoint.Draw(0);
        }
    }
    if (!mContext->IsSinglePlay()) {
        if (mLineBits & CAPTURE_PLAYER_LINE_IN_DELTA) {
            if (mPlayerManage->mDeltaManage != NULL) {
                joinPoint = mPlayerManage->mDeltaManage->GetLineStart(mPlayerIndex);
                if (joinPoint != NULL) {
                    mLineStartPoint.SetPosition(joinPoint->mX, joinPoint->mY);
                    mLineStartPoint.Draw(2);
                }
            }
        } else {
            AddStylerLineToRenderer(&mStylerLine);
        }
    } else {
        AddStylerLineToRenderer(&mStylerLine);
    }
    if (mCircleTimer != 0) {
        if (mKind == CAPTURE_PLAYER_KIND_OWN) {
            penY = mCircleTimer * 0x1f / 0xf;
            mCircle.mPolygonId = mPlayerIndex + 5;
            mCircle.mAlpha = penY;
            mCircle.AddToRenderer();
        } else {
            penY = mCircleTimer * 0xf / 0xf;
            mCircle.mPolygonId = mPlayerIndex + 5;
            mCircle.mAlpha = penY;
        }
    }
    if (mParticleTimer != 0 && mKind == CAPTURE_PLAYER_KIND_OWN) {
        for (index = 0; index < 0x14; index++) {
            mLineParticles[index].Draw();
        }
    }
    if (mLinkEffectTimer != 0) {
        mLinkEffect.Draw();
    }
    mPokeAssist.Draw();
    if (mContext->IsSkyCapture() == 0) {
        penY = mKind == CAPTURE_PLAYER_KIND_OWN;
        if (penY != 0) {
            GetPartyMenu(this)->Draw();
        }
        if (mAssistManage != NULL) {
            mAssistManage->Draw();
        }
    }
    if (mPichuSupport != NULL) {
        mPichuSupport->Draw();
    }
    if (mComboCounter != NULL) {
        mComboCounter->Draw();
    }
    if (mDamageEffect.mEnabled) {
        mDamageEffect.Draw();
    }
    DrawDamageNumber();
    if (mIsGaugeEmpty == TRUE) {
        mStylerTip.Draw();
    }
}

void CCapturePlayer::DrawDamageNumber() {
    u32 framesLeft;
    NumberActors *number;
    s32 unused3;
    s32 unused4;
    s32 unused5;

    framesLeft = mDamageTimer;
    if (framesLeft == 0) {
        return;
    }
    number = mDamageNumber;
    if (framesLeft >= 0x10) {
        number->SetAlpha(0x1f);
        mDamageSign.mAlpha = 0x1f;
    } else {
        number->SetAlpha(framesLeft << 1);
        mDamageSign.mAlpha = mDamageTimer << 1;
    }
    mDamageNumber->Draw();
    mDamageSign.Draw();
}

void CCapturePlayer::DrawPartyMenu() {
    BOOL isSky;
    BOOL isOwn;

    isSky = mContext->IsSkyCapture();
    if (isSky != FALSE) {
        return;
    }
    isOwn = mKind == CAPTURE_PLAYER_KIND_OWN;
    if (isOwn == FALSE) {
        return;
    }
    GetPartyMenu(this);
    NopPartyAssistMenu();
}

void CCapturePlayer::RecoverGauge(s32 amount, BOOL isInstant, s32 effectArg) {
    if (mKind != CAPTURE_PLAYER_KIND_OWN) {
        return;
    }
    if (GetGaugeValue() == 0) {
        return;
    }
    s32 value = amount + GetGaugeValue();
    if (value > GetGaugeMax()) {
        SetGaugeValue(GetGaugeMax());
    } else {
        SetGaugeValue((u8) value);
    }
    if (isInstant == 0) {
        mGauge->SetGaugeValueWithEffect(effectArg, GetGaugeValue());
    } else {
        mGauge->SetGaugeValue(GetGaugeValue(), FALSE);
    }
}

void CCapturePlayer::SetGaugeValueAndShow(s32 value) {
    SetGaugeValue(value);
    mGauge->SetGaugeValue(value, FALSE);
}

struct CapturePlayerEntry *CCapturePlayer::GetEntry() {
    return &gCaptureData.mPlayers[mPlayerIndex];
}

void CCapturePlayer::SetStylerTipData(s32 tipKind) {
    CCaptureActorDataManage *dataManage;
    ActorData *tipData;
    CActor *stylerTip;

    dataManage = (&gCaptureActorDataManage);
    tipData = NULL;
    switch (tipKind) {
        case 0:
            tipData = dataManage->FindData(FILE_CAPTURE_STYLER_TIP_ACTOR, 0x1f,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
            break;
        case 1:
            tipData = dataManage->FindData(FILE_CAPTURE_STYLER_TIP_CHARGED_ACTOR, 0x1f,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
            break;
    }
    mStylerTip.SetData(tipData, NULL);
    stylerTip = &mStylerTip;
    stylerTip->SetAnim(1 << mPlayerIndex, 1);
    mStylerTip.mUsesFixedSortKey = TRUE;
    mStylerTip.mFixedSortKey = 0x845;
}

void CCapturePlayer::StartLine(s32 x, s32 y) {
    CActor *stylerTip;
    s32 *loopFlagPtr;
    CCaptureStylerLine *line;
    CActor *marker;
    s32 loopFlag;

    mStrokeState = CAPTURE_STROKE_STARTED;
    stylerTip = &mStylerTip;
    stylerTip->SetAnim(1 << mPlayerIndex, 1);
    StartPitchedSeqArcIfOwn(SE_CAP_LINE_01);
    mLineSoundPitch = 0;
    SetLineSoundPitch(0);
    loopFlagPtr = &loopFlag;
    line = &mStylerLine;
    line->ExtendTo(x << 0xc, y << 0xc, &mCircle, loopFlagPtr);
    mStylerLine.mMaxLength = mLineLength << 0xc;
    mLoopFrames = 0;
    LeaveDelta();
    SetStylerTipData(0);
    mMoveDelta.mX = 0;
    mMoveDelta.mY = 0;
    if (mKind == CAPTURE_PLAYER_KIND_OWN) {
        return;
    }
    marker = &mChargeMarker;
    marker->SetAnim(STYLER_LINE_ANIM_MARKER_IDLE, 1);
}

void ClearCaptureLine(CCapturePlayer *player) {
    CCaptureStylerLine *line;

    line = &player->mStylerLine;
    line->Clear();
    player->mStylerLine.mChargeLevel = 0;
    player->mStylerLine.mLevelFrames = 0;
    player->mChargeFrames = 0;
    player->mLinkEffectTimer = 0;
    if (player->mContext->IsSinglePlay()) {
        if (player->mComboCount >= 2) {
            player->mComboCounter->StartHide(0xb4);
        }
        player->SetComboCount(0);
    }
    if (!player->mContext->IsSinglePlay()) {
        if (player->mLinkedPlayer) {
            player->mLinkedPlayer = NULL;
        }
        if ((player->mLineBits & CAPTURE_PLAYER_LINE_IN_DELTA) == 0) {
            player->LeaveDelta();
        }
    }
    if (player->mKind != CAPTURE_PLAYER_KIND_OWN) {
        return;
    }
    gSoundManager.SetSeqTempoRatio(0x100);
}

void CCapturePlayer::ShowDamage(s32 damage, s32 hitX, s32 hitY) {
    s32 drawX;
    s32 drawY;
    s32 effectId;
    struct ActorData *effectData;
    CActor *effectActor;
    CActor *effectAlias;
    CActor *enabledEffect;
    struct NumberActors *number;
    CActor *sign;

    drawX = hitX;
    drawY = hitY;
    effectId = damage == 0    ? FILE_DAMAGE_BLOCKED_EFFECT_ACTOR
               : damage < 0xa ? FILE_DAMAGE_WEAK_EFFECT_ACTOR
                              : FILE_DAMAGE_STRONG_EFFECT_ACTOR;
    effectData = gCaptureActorDataManage.FindData(
        effectId, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
    if (effectData) {
        mDamageEffect.SetData(effectData, NULL);
        effectActor = &mDamageEffect;
        effectActor->SetAnim(1, 1);
        effectAlias = &mDamageEffect;
        effectAlias->SetPositionXY(drawX, drawY);
        enabledEffect = &mDamageEffect;
        enabledEffect->Enable();
    }
    if (mKind != CAPTURE_PLAYER_KIND_OWN) {
        return;
    }
    if (drawY < 0x10000) {
        drawY = 0x10000;
    }
    if (drawY > 0xb0000) {
        drawY = 0xb0000;
    }
    if (drawX < 0x10000) {
        drawX = 0x10000;
    }
    mDamageTimer = 0x1e;
    number = mDamageNumber;
    if (drawX > 0xf0000) {
        drawX = 0xf0000;
    }
    number->SetNumber(damage, FALSE);
    if (damage < 0xa) {
        mDamageNumber->SetPosition(drawX - 0xc000, drawY - 0x8000, 0xc);
    } else {
        mDamageNumber->SetPosition(drawX - 0x6000, drawY - 0x8000, 0xc);
    }
    sign = &mDamageSign;
    sign->SetPositionXY(drawX, drawY + 0x6000);
}

void CCapturePlayer::StartGaugeEmpty() {
    CActor *stylerTip;
    CActor *tipAlias;

    StartSeqArcIfOwn(SE_CAP_DAMAGE_03);
    mStylerTip.SetData(
        gCaptureActorDataManage.FindData(FILE_CAPTURE_STYLER_TIP_EMPTY_ACTOR, 0xf,
                                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS),
        NULL);
    stylerTip = &mStylerTip;
    stylerTip->SetAnim(STYLER_TIP_EMPTY_ANIM_START, 1);
    mStylerTip.mMover.HoldPosition();
    tipAlias = &mStylerTip;
    tipAlias->Update(1);
    mIsGaugeEmpty = TRUE;
    mGaugeEmptyFrames = 0;
}

void CCapturePlayer::StopPichuSupport() {
    CCaptureContext *context;
    CapturePichuSupportControl *support;

    context = mContext;
    if (context == NULL) {
        return;
    }
    if (!context->IsSinglePlay() || !((support = (mPichuSupport)))) {
        return;
    }
    support->Stop();
}

void CCapturePlayer::StopPichuSupportTwin() {
    CCaptureContext *context;
    CapturePichuSupportControl *support;

    context = mContext;
    if (context == NULL) {
        return;
    }
    if (!context->IsSinglePlay() || !((support = (mPichuSupport)))) {
        return;
    }
    support->Stop();
}

void CCapturePlayer::DisablePichuSupport() {
    CCaptureContext *context;
    CapturePichuSupportControl *support;

    context = mContext;
    if (context == NULL) {
        return;
    }
    if (!context->IsSinglePlay() || !((support = (mPichuSupport)))) {
        return;
    }
    support->Disable();
}

void CCapturePlayer::ResumePichuSupport() {
    CCaptureContext *context;
    CapturePichuSupportControl *support;

    context = mContext;
    if (context == NULL) {
        return;
    }
    if (!context->IsSinglePlay() || !((support = (mPichuSupport)))) {
        return;
    }
    support->Resume();
}

static inline struct CapturePartyAssist *GetPartyAssist(struct CapturePartyAssistManage *manage, s32 i) {
    if (i >= manage->mAssistCount) {
        return NULL;
    }
    return &manage->mAssists[i];
}

s32 CCapturePlayer::AddAssist(s32 pokemonId, s32 partnerKind) {
    if (mContext == NULL) {
        return 0;
    }
    if (mContext->IsSkyCapture() != 0) {
        return 0;
    }
    gPokeParamTable.GetEntry(pokemonId);
    struct CapturePokemonParam *capturePokemon = gCapturePokemonTable.GetEntry(pokemonId & 0xffff);
    mParty[mPartyCount].mPokemonId = pokemonId;
    mParty[mPartyCount].mUsesLeft = capturePokemon->mAssistUses;
    mParty[mPartyCount].mMaxUses = capturePokemon->mAssistUses;
    mParty[mPartyCount].mRechargeLeft = 0;
    mParty[mPartyCount].mIsRefilling = FALSE;
    if (partnerKind != CAPTURE_PARTNER_KIND_MULTI) {
        mParty[mPartyCount].mBaseRechargeFrames = capturePokemon->mAssistRechargeFrameCount;
        mParty[mPartyCount].mRechargeLength = capturePokemon->mAssistRechargeFrameCount;
        if (partnerKind == CAPTURE_PARTNER_KIND_SIGN) {
            mAssistManage->AddPartyAssist(mParty[mPartyCount].mPokemonId, GetEntry()->mHasFullSignScore != 0);
        } else {
            mAssistManage->AddPartyAssist(mParty[mPartyCount].mPokemonId, 0);
        }
    } else {
        s32 partnerIndex = gSaveData.GetMultiPartnerIndex();
        struct MultiPartnerState &partner = gSaveData.GetBlock()->mMultiPartners[partnerIndex];
        u32 firstLevel = partner.mFirstLevel;
        u32 secondLevel = partner.mSecondLevel;
        u32 thirdLevel = partner.mThirdLevel;
        s32 rowCount = gMultiPartnerTable.mFile.GetRowCount();
        for (long row = 0; row < rowCount; row++) {
            struct MultiPartnerParam *partnerRow = gMultiPartnerTable.GetEntry(row);
            if (partnerRow->mPokemonId == pokemonId) {
                u16 skillNumber = firstLevel;
                if (GetEntry()->mHasFullSignScore != 0) {
                    skillNumber++;
                }
                u16 frames = (partnerRow->mSecondFrames - 1)[secondLevel];
                mParty[mPartyCount].mBaseRechargeFrames = frames;
                mParty[mPartyCount].mRechargeLength = frames;
                mAssistManage->AddPartnerAssist(mParty[mPartyCount].mPokemonId, thirdLevel & 0xff, skillNumber);
                break;
            }
        }
    }
    mParty[mPartyCount].mAssistKind =
        (gPokemonSkillTable.GetEntry(GetPartyAssist(mAssistManage, mPartyCount)->mSkillIndex))->mAssistKind;
    if (mContext->IsSinglePlay() != 0) {
        GetPartyMenu(this)->AddItem((u16) pokemonId, partnerKind ? 1 : 0);
    }
    mPartyCount++;
    return 1;
}
s32 CCapturePlayer::AddMultiPlayPokemon(s32 pokemonId) {
    struct CapturePartyAssist *assist;
    void *record;
    s32 assistCount;
    s32 slot;
    struct CapturePartyAssistManage *assistManage;
    s32 power;
    s32 frames;
    s32 secondLevel;
    s32 skillNumber;
    struct MultiPartnerParam *row;
    s32 rowIndex;
    struct CapturePokemonParam *capturePokemon;
    s32 rowCount;

    gPokeParamTable.GetEntry(pokemonId);
    capturePokemon = gCapturePokemonTable.GetEntry((u16) pokemonId);
    mParty[mPartyCount].mPokemonId = pokemonId;
    mParty[mPartyCount].mUsesLeft = capturePokemon->mAssistUses;
    mParty[mPartyCount].mMaxUses = capturePokemon->mAssistUses;
    mParty[mPartyCount].mRechargeLeft = 0;
    mParty[mPartyCount].mIsRefilling = FALSE;
    record = GetCommuDataManagerOtherTwin(gCurrentCaptureContext);
    rowCount = gMultiPartnerTable.mFile.GetRowCount();
    for (rowIndex = 0; rowIndex < rowCount; rowIndex++) {
        row = gMultiPartnerTable.GetEntry(rowIndex);
        if (row->mPokemonId != pokemonId) {
            continue;
        }
        skillNumber = GetPlayerFirstLevel(record, mPlayerIndex);
        secondLevel = GetPlayerSecondLevel(record, mPlayerIndex);
        power = ((u16 *) row->mThirdValues - 1)[GetPlayerThirdLevel(record, mPlayerIndex)];
        frames = (row->mSecondFrames - 1)[secondLevel];
        mParty[mPartyCount].mBaseRechargeFrames = frames;
        mParty[mPartyCount].mRechargeLength = frames;
        mAssistManage->AddMultiPlayAssist(mParty[mPartyCount].mPokemonId, power, (u16) skillNumber);
        assistManage = mAssistManage;
        slot = mPartyCount;
        assistCount = assistManage->mAssistCount;
        assist = slot >= assistCount ? NULL : &assistManage->mAssists[slot];
        mParty[mPartyCount].mAssistKind = (gPokemonSkillTable.GetEntry(assist->mSkillIndex))->mAssistKind;
        mPartyCount = mPartyCount + 1;
        return 1;
    }
    return 0;
}

static inline struct PartyAssistMenuItem *GetMenuItem(struct PartyAssistMenu *menu, s32 i) {
    return i < menu->mItemCount ? &menu->mItems[i] : NULL;
}

static inline BOOL IsAssistManageIdle(struct CapturePartyAssistManage *manage) {
    return manage->mState == ASSIST_MANAGE_STATE_NONE;
}

static inline BOOL IsPartyMenuLoaded(struct PartyAssistMenu *menu) {
    return menu->mState >= PARTY_MENU_STATE_CLOSED;
}

s32 CCapturePlayer::CheckAssistButton() {
    class CCaptureCommandManage *commandManage;
    s32 button;
    s32 index;
    struct PartyAssistMenu *menu;
    struct PartyAssistMenuItem *menuItem;
    CPlayerGauge *gauge;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    if (gCapturePokemonManage->HasPokemonLeft() == FALSE) {
        return 0;
    }
    if (gCurrentCaptureContext->mState != CAPTURE_STATE_NORMAL) {
        return 0;
    }
    if (mContext->mIsInputEnabled == FALSE) {
        return 0;
    }
    button = mGauge->CheckButtonTouch(&mTouchPos, FALSE);
    if (button == PLAYER_GAUGE_BUTTON_RIGHT) {
        if (mContext->IsSkyCapture() == 0) {
            if (!IsAssistManageIdle(mAssistManage)) {
                return 0;
            }
            if (!IsPartyMenuLoaded(GetPartyMenu(this))) {
                return 1;
            }
            for (index = 0; index < mPartyCount; index++) {
                menu = GetPartyMenu(this);
                menuItem = GetMenuItem(menu, index);
                menuItem->mIsUsable = mParty[index].mUsesLeft != 0;
            }
            mPartyIndex = -1;
            mGauge->PressButton(PLAYER_GAUGE_BUTTON_RIGHT);
            StartSeqArcIfOwn(SE_CAP_TOUCH_01);
            GetPartyMenu(this)->Open();
            gauge = mGauge;
            gauge->HideIfNoValueEffect();
            mAssistState = CAPTURE_ASSIST_CHOOSING;
        } else {
            mGauge->PressButton(PLAYER_GAUGE_BUTTON_RIGHT);
            StartSeqArcIfOwn(SE_CAP_TOUCH_01);
            command.mTarget = mPlayerIndex;
            command.mCommand = CAPTURE_PLAYER_COMMAND_PARTY_ASSIST;
            command.mArgs.mBytes[0] = 0;
            command.mArgs.mBytes[1] = 0;
            command.mArgs.mBytes[2] = 0;
            commandManage->StoreCommand(&command, 1);
        }
        return 1;
    }
    if (button != PLAYER_GAUGE_BUTTON_DISABLED) {
        return 0;
    }
    StartSeqArcIfOwn(SE_CAP_TAP_NG_01);
    return 1;
}

struct PartyAssistMenu *GetPartyMenu(void *unused) {
    return &gPartyAssistMenu;
}

s32 CCapturePlayer::UpdateSkyPokeAssist(s32 frames) {
    class CCaptureCommandManage *commandManage;
    CCapturePokemonManage *pokemonManage;
    s32 playerIndex;
    s32 endedAssistPlayerIndex;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    pokemonManage = gCapturePokemonManage;
    if (mPokeAssist.GetActiveKind() != 0) {
        if (pokemonManage->HasPokemonLeft() == FALSE) {
            playerIndex = mPlayerIndex;
            command.mCommand = CAPTURE_PLAYER_COMMAND_POKE_ASSIST;
            command.mArgs.mBytes[0] = CAPTURE_POKE_ASSIST_INDEX_END;
            command.mArgs.mBytes[2] = 0;
            command.mTarget = playerIndex;
            commandManage->StoreCommand(&command, 1);
            return 1;
        }
        if (mPokeAssist.Update(frames) == 0) {
            endedAssistPlayerIndex = mPlayerIndex;
            command.mCommand = CAPTURE_PLAYER_COMMAND_POKE_ASSIST;
            command.mArgs.mBytes[0] = CAPTURE_POKE_ASSIST_INDEX_END;
            command.mArgs.mBytes[2] = 0;
            command.mTarget = endedAssistPlayerIndex;
            commandManage->StoreCommand(&command, 1);
            return 1;
        }
    } else {
        mPokeAssist.Update(frames);
    }
    return 0;
}

static inline BOOL IsOwnPlayerTwin(CCapturePlayer *player) {
    return player->mKind == CAPTURE_PLAYER_KIND_OWN;
}

static inline BOOL IsAssistManageIdleTwin(struct CapturePartyAssistManage *assistManage) {
    return assistManage->mState == ASSIST_MANAGE_STATE_NONE;
}

static inline BOOL IsAssistManageDone(struct CapturePartyAssistManage *assistManage) {
    return assistManage->mState == ASSIST_MANAGE_STATE_DONE;
}

static inline void ClearMenuItemRecharge(CCapturePlayer *player, s32 index) {
    PartyAssistMenu *menu;

    menu = GetPartyMenu(player);
    menu->mItems[index].mRechargeRatio = 0;
    menu->mItems[index].mIsRefilling = 0;
}

static inline void StartPartyRefill(CCapturePlayer *player, s32 rechargeLength) {
    player->mParty[player->mPartyIndex].mIsRefilling = TRUE;
    player->mParty[player->mPartyIndex].mUsesLeft = player->mParty[player->mPartyIndex].mMaxUses;
    player->mParty[player->mPartyIndex].mRechargeLength = rechargeLength;
    player->mParty[player->mPartyIndex].mRechargeLeft = player->mParty[player->mPartyIndex].mRechargeLength;
}

s32 CCapturePlayer::UpdatePartyAssist(s32 frames) {
    s32 i;
    s32 rechargeRatio;
    s32 isRefilling;
    CCapturePokemonManage *pokemonManage;
    s32 effectiveness;
    CCaptureContext *context;
    struct CapturePartyAssistManage *assistManage;
    PartyAssistMenu *menu;

    pokemonManage = GetPokemonManageTwin();
    if (IsOwnPlayerTwin(this)) {
        for (i = 0; i < mPartyCount; i++) {
            rechargeRatio = FIXED12_UNIT;
            if (i != mPartyIndex && mParty[i].mRechargeLeft != 0) {
                context = mContext;
                if ((context->mScriptedMode & 1) == 0 || context->mScriptedRechargeStop == 0) {
                    mParty[i].mRechargeLeft--;
                    if (mParty[i].mRechargeLeft == 0) {
                        mParty[i].mIsRefilling = FALSE;
                    }
                }
                rechargeRatio =
                    ((mParty[i].mRechargeLength - mParty[i].mRechargeLeft) << 12) / mParty[i].mRechargeLength;
            }
            isRefilling = mParty[i].mIsRefilling;
            menu = GetPartyMenu(this);
            menu->mItems[i].mRechargeRatio = rechargeRatio;
            menu->mItems[i].mIsRefilling = isRefilling;
            effectiveness = pokemonManage->GetEffectivenessBits(mParty[i].mAssistKind);
            GetPartyMenu(this)->mItems[i].mEffectivenessBits = effectiveness;
        }
    }
    if (IsOwnPlayerTwin(this)) {
        GetPartyMenu(this)->Update(frames);
    }
    mAssistManage->Update(frames);
    if (mAssistState != CAPTURE_ASSIST_NONE) {
        return 0;
    }
    assistManage = mAssistManage;
    if (!IsAssistManageIdleTwin(assistManage)) {
        if (!IsAssistManageDone(assistManage)) {
            assistManage->CheckAssistSkillHits();
            if (mAssistManage->CheckAssistHitsTaken() != FALSE && mContext->IsSinglePlay() != 0) {
                mParty[mPartyIndex].mUsesLeft = 0;
            }
            if (pokemonManage->HasPokemonLeft() == FALSE) {
                mAssistManage->CancelCurrentAssist();
                mPartyIndex = -1;
            }
        } else {
            if (mKind == CAPTURE_PLAYER_KIND_OWN) {
                mParty[mPartyIndex].mUsesLeft = assistManage->mCurrentAssist->mHitsLeft;
                if (mParty[mPartyIndex].mUsesLeft != 0) {
                    mParty[mPartyIndex].mRechargeLength = mParty[mPartyIndex].mBaseRechargeFrames;
                    mParty[mPartyIndex].mRechargeLeft = mParty[mPartyIndex].mRechargeLength;
                    ClearMenuItemRecharge(this, mPartyIndex);
                } else {
                    if (mContext->IsSinglePlay() == 0) {
                        StartPartyRefill(this, mParty[mPartyIndex].mBaseRechargeFrames + 900);
                        mAssistManage->mCurrentAssist->mHitsLeft = mAssistManage->mCurrentAssist->mMaxHits;
                    }
                    ClearMenuItemRecharge(this, mPartyIndex);
                }
            }
            mAssistManage->DismissCurrentAssist();
            mPartyIndex = -1;
        }
    }
    return 0;
}

BOOL IsPartyAssistAttacking(CCapturePlayer *player) {
    CapturePartyAssistManage *assistManage;
    CapturePartyAssist *assist;
    BOOL isAttacking;

    assistManage = player->mAssistManage;
    if (assistManage && (assist = assistManage->mCurrentAssist)) {
        isAttacking = FALSE;
        if (assist->mState >= CAPTURE_PARTY_ASSIST_STATE_ACTING && assist->mState < CAPTURE_PARTY_ASSIST_STATE_DONE) {
            isAttacking = TRUE;
        }
        if (isAttacking != FALSE) {
            return TRUE;
        }
    }
    return FALSE;
}

CapturePartyAssist *CCapturePlayer::GetActiveAssist() {
    struct CapturePartyAssistManage *assistManage;

    assistManage = mAssistManage;
    return assistManage ? assistManage->mCurrentAssist : NULL;
}

s32 CCapturePlayer::CheckEffectiveAssist() {
    CCapturePokemon *pokemon;
    struct CapturePartyAssistManage *assistManage;
    s32 assistKind;
    struct CapturePartyAssist *assist;
    ActorIterator iterator;

    assistManage = mAssistManage;
    if (assistManage) {
        assist = assistManage->mCurrentAssist;
        if (assist) {
            assistKind = assist->mSkillParam->mAssistKind;
            iterator.Init(gCapturePokemonManage);
            pokemon = CCapturePokemonManage::Next(&iterator);
            if (pokemon) {
                do {
                    if (GetEffectivenessLevel(assistKind, pokemon->mPokeParam->mAssistRateIndex) >= 2) {
                        mStats.mUsedEffectiveAssist = 1;
                        return 1;
                    }
                    pokemon = CCapturePokemonManage::Next(&iterator);
                } while (pokemon);
            }
        }
    }
    return 0;
}

BOOL CCapturePlayer::IsPichuIconTapped() {
    struct CapturePichuSupportControl *support;

    support = mPichuSupport;
    if (support == NULL) {
        return FALSE;
    }
    return support->IsIconTapped();
}

s32 CCapturePlayer::UpdatePichuSupport(s32 frames) {
    struct CapturePichuSupportControl *support;

    support = mPichuSupport;
    if (support != NULL) {
        support->Update(frames);
    }
    return 1;
}

void CCapturePlayer::CheckPichuSupportHits() {
    if (mPichuSupport == NULL) {
        return;
    }
    if (gCaptureCommandManage->IsPlayerCommandTaken(mPlayerIndex) == 0) {
        return;
    }
    mPichuSupport->CheckSkillHits();
}

s32 CCapturePlayer::CheckRunawayButton() {
    s32 button;

    if (gCapturePokemonManage->HasPokemonLeft() == FALSE) {
        return 0;
    }
    if (gCurrentCaptureContext->mState != CAPTURE_STATE_NORMAL) {
        return 0;
    }
    if (mContext->mIsInputEnabled == FALSE) {
        return 0;
    }
    button = mGauge->CheckButtonTouch(&mTouchPos, FALSE);
    if (button == PLAYER_GAUGE_BUTTON_LEFT) {
        if (mContext->IsSinglePlay() != 0) {
            mGauge->PressButton(PLAYER_GAUGE_BUTTON_LEFT);
            StartSeqArcIfOwn(SE_CAP_TOUCH_01);
            mContext->RequestRunawayTwin();
        }
        return 1;
    }
    if (button != PLAYER_GAUGE_BUTTON_DISABLED) {
        return 0;
    }
    StartSeqArcIfOwn(SE_CAP_TAP_NG_01);
    return 1;
}

BOOL CCapturePlayer::IsTouchPressed() {
    if (mTouchPos.mY < CAPTURE_TOUCH_OFF_Y && mPrevTouchY >= CAPTURE_TOUCH_OFF_Y) {
        return TRUE;
    }
    return FALSE;
}

BOOL CCapturePlayer::IsTouching() {
    return mTouchPos.mY < CAPTURE_TOUCH_OFF_Y;
}

BOOL CCapturePlayer::IsTouchReleased() {
    if (mTouchPos.mY >= CAPTURE_TOUCH_OFF_Y && mPrevTouchY < CAPTURE_TOUCH_OFF_Y) {
        return TRUE;
    }
    return FALSE;
}

CCapturePlayer *CCapturePlayer::FindLineToJoin(s32 skipBits) {
    s32 index;
    CCapturePlayer *other;
    s32 otherIndex;
    s32 otherChargeLevel;
    struct Vec2 firstPoint;

    if (mStrokeState != CAPTURE_STROKE_STARTED) {
        return NULL;
    }
    mStylerLine.GetFirstPoint(&firstPoint);
    for (index = 0; index < 4; index++) {
        other = mPlayerManage->mPlayers[index];
        if (other && other != this) {
            otherIndex = other->mPlayerIndex;
            if ((skipBits & (1 << otherIndex)) == 0) {
                otherChargeLevel = other->mStylerLine.mChargeLevel;
                if (otherChargeLevel == 0 && other->mStylerLine.IsNearLineStart(&firstPoint) != FALSE) {
                    return other;
                }
            }
        }
    }
    return NULL;
}

BOOL CCapturePlayer::CanDrawLine() {
    CCaptureContext *context;

    context = mContext;
    if (!context) {
        return FALSE;
    }
    if (mKind == CAPTURE_PLAYER_KIND_OWN) {
        if (context->mIsInputEnabled == FALSE) {
            return FALSE;
        }
        if (mPlayerManage->IsLineAllowed() == FALSE) {
            return FALSE;
        }
    }
    return mContext->IsCaptureActive();
}

s32 CCapturePlayer::TryStartLine() {
    u8 lineSerial;
    struct CapturePlayerRecord *record = &gCaptureCommandManage->mPlayerRecords[mPlayerIndex];

    if (CanDrawLine() == FALSE) {
        return 0;
    }
    lineSerial = (record->mSerialBits >> 3) & CAPTURE_RECORD_SERIAL_MASK;
    if (mKind != CAPTURE_PLAYER_KIND_OWN) {
        if ((record->mDeltaStateBits & CAPTURE_RECORD_DELTA_STATE_MASK) != CAPTURE_PLAYER_DELTA_LINE) {
            return 0;
        }
        if (mLineSerial == lineSerial) {
            return 0;
        }
    } else if (IsTouchPressed() == FALSE) {
        return 0;
    }
    if (mKind == CAPTURE_PLAYER_KIND_OWN) {
        mLineSerial++;
        if (mLineSerial == CAPTURE_RECORD_SERIAL_END) {
            mLineSerial = 1;
        }
    } else {
        mLineSerial = lineSerial;
    }
    StartLine(mTouchPos.mX, mTouchPos.mY);
    return 1;
}

s32 CCapturePlayer::TryEndLine() {
    BOOL isOver;
    class CCaptureCommandManage *commandManage;
    s32 otherState;

    isOver = FALSE;
    commandManage = gCaptureCommandManage;
    if (IsTouching() == FALSE) {
        isOver = TRUE;
    }
    if (isOver == FALSE && mKind != CAPTURE_PLAYER_KIND_OWN &&
        (otherState = commandManage->mPlayerRecords[mPlayerIndex].mDeltaStateBits & CAPTURE_RECORD_DELTA_STATE_MASK) !=
            CAPTURE_PLAYER_DELTA_LINE &&
        otherState != CAPTURE_PLAYER_DELTA_CHARGED_LINE && otherState != CAPTURE_PLAYER_DELTA_IN_DELTA) {
        isOver = TRUE;
    }
    if (isOver == FALSE && CanDrawLine() == FALSE) {
        isOver = TRUE;
    }
    if (isOver == TRUE) {
        if (mStrokeState == CAPTURE_STROKE_DRAWING) {
            mStrokeState = CAPTURE_STROKE_ENDED;
            ClearCaptureLine(this);
        }
        return 1;
    }
    return 0;
}

BOOL CCapturePlayer::CanCharge() {
    u32 level;
    u32 maxLevel;

    if (mContext->IsSinglePlay() != 0) {
        level = mStylerLine.mChargeLevel;
        if (level < 2) {
            maxLevel = mMaxChargeLevel;
            if (level < maxLevel) {
                return TRUE;
            }
        }
    } else {
        if (mPlayerManage->IsChargeAllowed() == FALSE) {
            return FALSE;
        }
        if (mStylerLine.mChargeLevel < 1) {
            return TRUE;
        }
    }
    return FALSE;
}

void CCapturePlayer::UpdateCharge() {
    CCapturePlayer *self = this;
    s32 moveX;
    s32 moveY;
    s32 penYFx;
    struct Vec2 penPos;

    self->mContext->mScene->GetSceneId();
    moveX = self->mMoveDelta.mX >> 0xc;
    moveY = self->mMoveDelta.mY >> 0xc;
    if (!self->mContext->IsSinglePlay()) {
        if (self->mLinkedPlayer != NULL) {
            self->mChargeFrames = 0;
            return;
        }
        penYFx = self->mTouchPos.mY << 0xc;
        penPos.mX = self->mTouchPos.mX << 0xc;
        penPos.mY = penYFx;
        if (self->mStylerLine.IsStillAtStart(&penPos) == FALSE) {
            if (self->mStylerLine.mChargeLevel == 0 && self->mKind != CAPTURE_PLAYER_KIND_OWN &&
                self->mChargeMarker.mAnimId != STYLER_LINE_ANIM_MARKER_IDLE) {
                self->mChargeMarker.SetAnim(STYLER_LINE_ANIM_MARKER_IDLE, 1);
            }
            self->mChargeFrames = 0;
            return;
        }
    }
    if (moveX * moveX + moveY * moveY < 7) {
        if (self->CanCharge() == FALSE) {
            return;
        }
        if (self->mChargeFrames == 0x14) {
            self->StartSeqArcIfOwn(SE_CAP_CHARGE_01);
            self->StartChargeEnvEffect();
        }
        self->mChargeFrames++;
        if (self->mContext->IsSinglePlay()) {
            if (self->mStylerLine.mChargeLevel == 0 && self->mChargeFrames == 0x64 - self->mChargeUpgrade * 0x14) {
                self->mChargeFrames = 0;
                self->mStylerLine.mChargeLevel = 1;
                self->mStylerLine.mLevelFrames = 0;
                self->StartStreamIfOwn(STRM_CAP_CHARGE_02);
                self->mChargeEffect.SetData(self->mChargeEffectData, NULL);
                self->mChargeEffect.RestartAnim();
                self->mChargeEffect.SetAnim(CHARGE_EFFECT_ANIM_BURST, 1);
                self->mChargeEffect.mUsesFixedSortKey = TRUE;
                self->mChargeEffect.mFixedSortKey = 0x846;
                self->mChargeMarker.SetAnim(CHARGE_EFFECT_ANIM_MARK, 1);
                self->mChargeUpActor.SetAnim(CHARGE_EFFECT_ANIM_UP, 1);
                self->mChargeAnimStep = CAPTURE_CHARGE_ANIM_APPEAR;
                self->mChargeAnimFrames = 0;
                self->StartPitchedSeqArcIfOwn(SE_CAP_LINE_01);
            }
            if (self->mStylerLine.mChargeLevel == 1 && self->mChargeFrames == 0x78 - self->mChargeUpgrade * 0x14) {
                self->mChargeFrames = 0;
                self->mStylerLine.mChargeLevel = 2;
                self->mStylerLine.mLevelFrames = 0;
                self->StartStreamIfOwn(STRM_CAP_CHARGE_02);
                self->mChargeEffect.SetData(self->mChargeEffectData, NULL);
                self->mChargeEffect.RestartAnim();
                self->mChargeEffect.SetAnim(CHARGE_EFFECT_ANIM_BURST, 1);
                self->mChargeEffect.mUsesFixedSortKey = TRUE;
                self->mChargeEffect.mFixedSortKey = 0x846;
                self->mChargeMarker.SetAnim(CHARGE_EFFECT_ANIM_MARK, 1);
                self->mChargeUpActor.SetAnim(CHARGE_EFFECT_ANIM_UP, 1);
                self->mChargeAnimStep = CAPTURE_CHARGE_ANIM_APPEAR;
                self->mChargeAnimFrames = 0;
                self->StartPitchedSeqArcIfOwn(SE_CAP_LINE_01);
            }
        } else if (self->mStylerLine.mChargeLevel == 0) {
            penYFx = self->mChargeUpgrade;
            if (self->mKind != CAPTURE_PLAYER_KIND_OWN && self->mChargeFrames == 5) {
                self->mChargeMarker.SetAnim(STYLER_LINE_ANIM_MARKER_CHARGING, 1);
            }
            if (self->mKind == CAPTURE_PLAYER_KIND_OWN && self->mChargeFrames == penYFx) {
                self->mChargeFrames = 0;
                self->mStylerLine.mChargeLevel = 1;
                self->mStylerLine.mLevelFrames = 0;
                self->StartStreamIfOwn(STRM_CAP_CHARGE_02);
                SetStylerTipData(1);
            }
        }
    } else {
        if (self->mStylerLine.mChargeLevel == 0 && !self->mContext->IsSinglePlay() &&
            self->mKind != CAPTURE_PLAYER_KIND_OWN && self->mChargeMarker.mAnimId == STYLER_LINE_ANIM_MARKER_CHARGING) {
            self->mChargeMarker.SetAnim(STYLER_LINE_ANIM_MARKER_IDLE, 1);
        }
        self->mChargeFrames = 0;
    }
}

void CCapturePlayer::StartChargeEnvEffect() {
    s32 touchX;
    s32 effectId;
    Vec2 pos;

    if (!mContext->IsSinglePlay()) {
        return;
    }
    if (mHasChargeEnvEffect != FALSE) {
        gEnvEffectManage.StopEffect(mChargeEnvEffectId, mChargeEnvEffectSlot);
        mHasChargeEnvEffect = FALSE;
    }
    if (mHasChargeEnvEffect != FALSE) {
        return;
    }
    touchX = mTouchPos.mX;
    pos.mY = mTouchPos.mY << 0xc;
    pos.mX = (touchX << 0xc);
    effectId = mStylerLine.mChargeLevel == 0 ? ENV_EFFECT_CAPTURE_CHARGE : ENV_EFFECT_CAPTURE_CHARGE_HIGH;
    mChargeEnvEffectId = effectId;
    mChargeEnvEffectSlot = gEnvEffectManage.AddEffect(effectId);
    gEnvEffectManage.SetSlotPosition(mChargeEnvEffectId, mChargeEnvEffectSlot, &pos);
    gEnvEffectManage.SetSlotDrawOrder(mChargeEnvEffectId, mChargeEnvEffectSlot, 0x845);
    mHasChargeEnvEffect = TRUE;
}

s32 CCapturePlayer::HitPokemonInCircle() {
    CCapturePokemonManage *pokemonManage = gCapturePokemonManage;
    class CCaptureCommandManage *commandManage = gCaptureCommandManage;
    u8 hitCount = 0;
    u8 hitBits = 0;
    BOOL isAllImmune = TRUE;
    struct CaptureCommand command;
    ActorIterator iterator;
    CCapturePokemon *pokemon;

    iterator.Init(pokemonManage);
    while ((pokemon = CCapturePokemonManage::Next(&iterator)) != NULL) {
        if (pokemon->HasPoints() && pokemon->mIsHittable != FALSE) {
            struct CaptureHitCircle pos = pokemon->mHitCircle;
            struct Vec2 circlePos = pos;

            if (mCircle.ContainsPoint(&circlePos)) {
                if (pokemon->mGuardState != CAPTURE_GUARD_STATE_GUARD) {
                    isAllImmune = FALSE;
                }
                hitBits |= 1 << (u8) pokemon->mObjectId;
                if (mKind == CAPTURE_PLAYER_KIND_OWN) {
                    u32 combo = mComboCount;
                    s32 particleKind = 1;

                    if (combo > 5) {
                        particleKind = 2;
                    }
                    if (combo > 10) {
                        particleKind = 3;
                    }
                    if (combo > 15) {
                        particleKind = 4;
                    }
                    StartParticlesToPoint(&circlePos, 0, particleKind, 0x7fff, 0);
                }
                hitCount++;
            }
        }
    }
    if (mKind == CAPTURE_PLAYER_KIND_OWN) {
        if (commandManage->IsPlayerCommandTaken(mPlayerIndex) != 0) {
            command.mTarget = mPlayerIndex;
            command.mArgs.mBytes[2] = hitBits;
            command.mCommand = CAPTURE_PLAYER_COMMAND_LOOP;
            command.mArgs.mBytes[1] = (mBoostBits & CAPTURE_PLAYER_BOOST_POWER) != 0;
            command.mArgs.mBytes[0] = mCircle.mLinkKind;
            if (!mContext->IsSinglePlay() && (u8) (mCircle.mLinkKind + 0xff) <= 1 && mLinkedPlayer != NULL) {
                command.mArgs.mBytes[0] |= 1 << (mLinkedPlayer->mPlayerIndex + 4);
            }
            commandManage->StoreCommand(&command, 1);
        }
        if (hitBits != 0) {
            if (mStats.mShortestLoopFrames == 0 || mStats.mShortestLoopFrames > mLoopFrames) {
                mStats.mShortestLoopFrames = mLoopFrames;
                if (mStats.mShortestLoopFrames > CAPTURE_PLAYER_MAX_LOOP_FRAMES) {
                    mStats.mShortestLoopFrames = CAPTURE_PLAYER_MAX_LOOP_FRAMES;
                }
            }
            if (mStats.mHitLoopCount < 50) {
                mStats.mHitLoopCount++;
            }
            mLoopFrames = 0;
            if (isAllImmune) {
                StartSeqArcIfOwn(SE_CAP_NODAMAGE);
            } else if (mCircle.mLinkKind == CAPTURE_LOOP_LINK_SHARED) {
                PlayLinkEffect();
            } else {
                s32 i = mComboCount;

                if (i > 5) {
                    i = 5;
                }
                StartSeqArcIfOwn(i + SE_CAP_KAKOMI_01);
            }
        } else {
            StartSeqArcIfOwn(SE_CAP_NGCAPTURE_01);
            for (s32 i = 0; i < 20; i++) {
                mLineParticles[i].SetPositionXY(-0x14000, 0xe2000);
            }
        }
        return hitCount;
    }
    return hitCount;
}

s32 CCapturePlayer::HitPokemonInSharedCircle() {
    CCapturePlayer *self = this;
    CCapturePokemonManage *pokemonManage = gCapturePokemonManage;
    class CCaptureCommandManage *commandManage = gCaptureCommandManage;

    if (self->mCircle.mLinkKind != CAPTURE_LOOP_LINK_SHARED || self->mLinkedPlayer == NULL) {
        return 0;
    }

    u8 hitCount = 0;
    u8 hitBits = 0;
    BOOL isAllImmune = TRUE;
    struct CaptureCommand command;
    ActorIterator iterator;
    CCapturePokemon *pokemon;

    iterator.Init(pokemonManage);
    while ((pokemon = CCapturePokemonManage::Next(&iterator)) != NULL) {
        if (pokemon->HasPoints() && pokemon->mIsHittable != FALSE) {
            struct CaptureHitCircle pos = pokemon->mHitCircle;
            struct Vec2 circlePos = pos;

            if (self->mCircle.ContainsPoint(&circlePos)) {
                if (pokemon->mGuardState != CAPTURE_GUARD_STATE_GUARD) {
                    isAllImmune = FALSE;
                }
                hitBits |= 1 << (u8) pokemon->mObjectId;
                if (self->mKind == CAPTURE_PLAYER_KIND_OWN) {
                    self->StartParticlesToPoint(&circlePos, 0, 1, 0x7fff, 0);
                } else {
                    self->mLinkedPlayer->StartParticlesFromGivenCircle(&circlePos, &self->mCircle, 0, 1, 0x7fff, 0);
                }
                hitCount++;
            }
        }
    }

    u8 ownIndex = self->mPlayerIndex;
    u8 linkedIndex = self->mLinkedPlayer->mPlayerIndex;
    u8 senderIndex;
    u8 otherIndex;

    if (self->mKind == CAPTURE_PLAYER_KIND_OWN) {
        senderIndex = ownIndex;
        otherIndex = linkedIndex;
    } else {
        senderIndex = linkedIndex;
        otherIndex = ownIndex;
    }
    if (self->mKind == CAPTURE_PLAYER_KIND_OWN) {
        command.mTarget = senderIndex;
        command.mArgs.mBytes[2] = hitBits;
        command.mCommand = CAPTURE_PLAYER_COMMAND_LOOP;
        command.mArgs.mBytes[1] = (self->mBoostBits & CAPTURE_PLAYER_BOOST_POWER) != 0;
        command.mArgs.mBytes[0] = self->mCircle.mLinkKind | 1 << (otherIndex + 4);
        commandManage->StoreCommand(&command, 1);
        if (hitBits != 0) {
            if (self->mStats.mShortestLoopFrames == 0 || self->mStats.mShortestLoopFrames > self->mLoopFrames) {
                self->mStats.mShortestLoopFrames = self->mLoopFrames;
                if (self->mStats.mShortestLoopFrames > CAPTURE_PLAYER_MAX_LOOP_FRAMES) {
                    self->mStats.mShortestLoopFrames = CAPTURE_PLAYER_MAX_LOOP_FRAMES;
                }
            }
            if (isAllImmune) {
                self->StartSeqArcIfOwn(SE_CAP_NODAMAGE);
            } else if (self->mCircle.mLinkKind == CAPTURE_LOOP_LINK_SHARED) {
                self->PlayLinkEffect();
            } else {
                s32 i = self->mComboCount;

                if (i > 5) {
                    i = 5;
                }
                self->StartSeqArcIfOwn(i + SE_CAP_KAKOMI_01);
            }
        } else {
            self->StartSeqArcIfOwn(SE_CAP_NGCAPTURE_01);
            for (s32 i = 0; i < 20; i++) {
                self->mLineParticles[i].SetPositionXY(-0x14000, 0xe2000);
            }
        }
        return hitCount;
    } else {
        command.mTarget = senderIndex;
        command.mArgs.mBytes[2] = hitBits;
        command.mCommand = CAPTURE_PLAYER_COMMAND_LOOP;
        command.mArgs.mBytes[1] = (self->mBoostBits & CAPTURE_PLAYER_BOOST_POWER) != 0;
        command.mArgs.mBytes[0] = self->mCircle.mLinkKind | 1 << (otherIndex + 4);
        commandManage->StoreCommand(&command, 1);
        if (hitBits != 0) {
            if (isAllImmune) {
                self->StartSeqArcIfOwn(SE_CAP_NODAMAGE);
            } else if (self->mCircle.mLinkKind == CAPTURE_LOOP_LINK_SHARED) {
                self->PlayLinkEffect();
            } else {
                s32 i = self->mComboCount;

                if (i > 5) {
                    i = 5;
                }
                self->StartSeqArcIfOwn(i + SE_CAP_KAKOMI_01);
            }
        } else {
            self->StartSeqArcIfOwn(SE_CAP_NGCAPTURE_01);
            for (s32 i = 0; i < 20; i++) {
                self->mLineParticles[i].SetPositionXY(-0x14000, 0xe2000);
            }
        }
    }
    return hitCount;
}

BOOL CCapturePlayer::IsPenInCircle(Vec3 *circle) {
    s32 diffX;
    s32 diffY;
    s32 reach;
    BOOL isInside;
    Vec2 diff;

    diffX = (mTouchPos.mX << 0xc) - circle->x;
    if (diffX < 0) {
        diffX = -diffX;
    }
    diff.mX = diffX;
    diffY = (mTouchPos.mY << 0xc) - circle->y;
    if (diffY < 0) {
        diffY = -diffY;
    }
    diff.mY = diffY;
    reach = circle->z + 0x4000;
    if (diff.mX > reach || diffY > reach) {
        return FALSE;
    }
    isInside = FALSE;
    isInside = diff.LengthSquared() <= FX_Mul(reach, reach) ? 1 : isInside;
    return isInside;
}

BOOL CCapturePlayer::IsPenNearSegment(void *segment, s32 radius) {
    Vec3 pen;

    pen.x = mTouchPos.mX << 0xc;
    pen.y = mTouchPos.mY << 0xc;
    pen.z = radius + 0x4000;
    return DoesCircleOverlapSegment(segment, (Circle *) &pen);
}

s32 CCapturePlayer::CheckBodyHit() {
    BOOL isHit;
    CCaptureCommandManage *commandManage;
    CActorManage *pokemonManage;
    CCapturePokemon *pokemon;
    s32 unused7;
    s32 playerIndex;
    s32 hitY;
    struct CaptureCommand command;
    ActorIterator iterator;

    if (IsHitCheckSkipped() != 0) {
        return 0;
    }
    isHit = FALSE;
    pokemonManage = gCapturePokemonManage;
    commandManage = gCaptureCommandManage;
    if (mStylerLine.mChargeLevel == CAPTURE_STYLER_MAX_CHARGE_LEVEL) {
        return isHit;
    }
    iterator.Init(pokemonManage);
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (pokemon) {
        do {
            if (pokemon->mCaptureStatus == CAPTURE_POKEMON_CAPTURE_STATUS_ACTIVE && pokemon->mIsHittable != FALSE) {
                CaptureHitCircle pos = pokemon->mHitCircle;
                if (IsPenInCircle((Vec3 *) &pos) != FALSE ||
                    (mLinkedPlayer == NULL && mStylerLine.FindSegmentInCircle((Vec3 *) &pos))) {
                    playerIndex = mPlayerIndex;
                    hitY = pos.mY >> 0xc;
                    command.mTarget = playerIndex;
                    command.mCommand = CAPTURE_PLAYER_COMMAND_BODY_HIT;
                    command.mArgs.mHalves[0] = 0;
                    command.mArgs.mHalves[1] = pos.mX >> 0xc;
                    command.mArgs.mHalves[2] = hitY;
                    commandManage->StoreCommand(&command, 1);
                    isHit = TRUE;
                    break;
                }
            }
            pokemon = CCapturePokemonManage::Next(&iterator);
        } while (pokemon);
    }
    return isHit;
}

s32 CCapturePlayer::CheckSkillHit() {
    BOOL isHit;
    s32 cutLevel;
    s32 skillSlot;
    CCaptureCommandManage *commandManage;
    CCapturePokemon *pokemon;
    CPokemonSkill *skill;
    Segment *rayPtr;
    struct Vec3 *circlePtr;
    s32 effectIndex;
    s32 effectCount;
    CActorEffectPokemonSkill *effect;
    struct LineSegment *hitSegment;
    BOOL isLive;
    s32 value;
    s32 hitY;
    CCapturePokemonManage *pokemonManage;
    ActorIterator iterator;
    struct CaptureCommand command;
    struct Vec3 circle;
    Segment ray;

    if (IsHitCheckSkipped() != 0) {
        return 0;
    }
    cutLevel = mDamageCutUpgrade;
    pokemonManage = gCapturePokemonManage;
    commandManage = gCaptureCommandManage;
    isHit = FALSE;
    if (cutLevel > 3) {
        cutLevel = 3;
    }
    iterator.Init(pokemonManage);
    while ((pokemon = CCapturePokemonManage::Next(&iterator)) != NULL) {
        if (pokemon->mSpecialKind == CAPTURE_SPECIAL_KIND_HURTS_TOUCH) {
            value = ReduceDamage((s16) pokemon->mSkillSet->mSkillDamage[2], cutLevel);
            command.mTarget = mPlayerIndex;
            command.mCommand = CAPTURE_PLAYER_COMMAND_SPECIAL_HIT;
            command.mArgs.mHalves[0] = value;
            command.mArgs.mHalves[1] = mTouchPos.mX;
            command.mArgs.mHalves[2] = mTouchPos.mY;
            commandManage->StoreCommand(&command, 1);
            return 1;
        }
        for (skillSlot = 0; skillSlot < 6; skillSlot++) {
            skill = pokemon->mSkillSet ? pokemon->mSkillSet->mSlotSkills[skillSlot] : NULL;
            if (skill != NULL && skill->mIsRunning != FALSE) {
                command.mArgs.mHalves[0] = ReduceDamage((s16) pokemon->mSkillSet->mSkillDamage[skillSlot], cutLevel);
                effectCount = skill->mEffectCount;
                for (effectIndex = 0; effectIndex < effectCount; effectIndex++) {
                    effect = effectIndex < skill->mEffectCount ? &skill->mEffects[effectIndex] : NULL;
                    isLive = FALSE;
                    if (effect->mEffectState != EFFECT_STATE_NONE && effect->mEffectState != EFFECT_STATE_DONE) {
                        isLive = TRUE;
                    }
                    if (isLive != FALSE && effect->IsHitActive(0) != 0) {
                        rayPtr = &ray;
                        circlePtr = &circle;
                        if (effect->mMotionKind != EFFECT_MOTION_RAY) {
                            value = effect->mHitCircle.mX;
                            hitY = effect->mHitCircle.mY;
                            circle.x = value;
                            circle.y = hitY;
                            value = effect->mHitCircle.mRadius;
                            circle.z = value;
                            if (value != 0) {
                                if (value < 0x14000) {
                                    if (IsPenInCircle(circlePtr) != FALSE ||
                                        (mLinkedPlayer == NULL && mStylerLine.FindSegmentInCircle(circlePtr) != NULL)) {
                                        command.mTarget = mPlayerIndex;
                                        command.mCommand = CAPTURE_PLAYER_COMMAND_SKILL_HIT;
                                        command.mArgs.mHalves[1] = circle.x >> 0xc;
                                        command.mArgs.mHalves[2] = circle.y >> 0xc;
                                        commandManage->StoreCommand(&command, 1);
                                        isHit = TRUE;
                                        break;
                                    }
                                } else {
                                    if (IsPenInCircle(circlePtr) != FALSE) {
                                        command.mTarget = mPlayerIndex;
                                        command.mCommand = CAPTURE_PLAYER_COMMAND_SKILL_HIT;
                                        command.mArgs.mHalves[1] = mTouchPos.mX;
                                        command.mArgs.mHalves[2] = mTouchPos.mY;
                                        commandManage->StoreCommand(&command, 1);
                                        isHit = TRUE;
                                        break;
                                    }
                                    if (mLinkedPlayer == NULL) {
                                        hitSegment = mStylerLine.FindSegmentInCircle(circlePtr);
                                        if (hitSegment != NULL) {
                                            command.mTarget = mPlayerIndex;
                                            command.mCommand = CAPTURE_PLAYER_COMMAND_SKILL_HIT;
                                            command.mArgs.mHalves[1] = hitSegment->mStart.mX >> 0xc;
                                            command.mArgs.mHalves[2] = hitSegment->mStart.mY >> 0xc;
                                            commandManage->StoreCommand(&command, 1);
                                            isHit = TRUE;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            value = effect->mRayStart.mX;
                            hitY = effect->mRayStart.mY;
                            ray.mStart.mX = value;
                            ray.mStart.mY = hitY;
                            value = effect->mRayEnd.mX;
                            hitY = effect->mRayEnd.mY;
                            ray.mEnd.mX = value;
                            ray.mEnd.mY = hitY;
                            value = effect->GetMainHitRadius();
                            if (IsPenNearSegment(rayPtr, value) != 0) {
                                command.mTarget = mPlayerIndex;
                                command.mCommand = CAPTURE_PLAYER_COMMAND_SKILL_HIT;
                                command.mArgs.mHalves[1] = mTouchPos.mX;
                                command.mArgs.mHalves[2] = mTouchPos.mY;
                                commandManage->StoreCommand(&command, 1);
                                isHit = TRUE;
                                break;
                            }
                            if (mLinkedPlayer == NULL) {
                                hitSegment = mStylerLine.FindRayHit(rayPtr, value);
                                if (hitSegment != NULL) {
                                    command.mTarget = mPlayerIndex;
                                    command.mCommand = CAPTURE_PLAYER_COMMAND_SKILL_HIT;
                                    command.mArgs.mHalves[1] = hitSegment->mStart.mX >> 0xc;
                                    command.mArgs.mHalves[2] = hitSegment->mStart.mY >> 0xc;
                                    commandManage->StoreCommand(&command, 1);
                                    isHit = TRUE;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return isHit;
}

BOOL IsHitCheckSkipped(void) {
    return FALSE;
}

void CCapturePlayer::StartParticlesToPoint(Vec2 *target, s32 unused, s32 scale, s32 unused4, u8 unused5) {
    CCapturePlayer *player = this;

    player->mUnused23e = unused5;
    struct LineSegment *points = player->mCircle.mSegments;
    u32 pointCount = player->mCircle.mSegmentCount;
    s32 scaleFx = scale << 0xc;
    for (s32 i = 0; i < 0x14; i++) {
        player->mLineParticles[i].mDrawImp.mScaleX = scaleFx;
        player->mLineParticles[i].mDrawImp.mScaleY = scaleFx;
        CActor *particle = &player->mLineParticles[i];
        struct LineSegment *segment = &points[i * pointCount / 0x14];
        particle->SetPositionXY(segment->mStart.mX, segment->mStart.mY);
        Vec2 pos = *target;
        Vec2 *position = particle->GetPosition();
        pos.mX -= position->mX;
        pos.mY -= position->mY;
        u16 angle = FX_Atan2Idx(pos.mY, pos.mX);
        s32 speed = ComputeApproxLength(pos.mX, pos.mY) / 0xf;
        particle->mMover.StartAngleMove(angle, speed);
    }
    player->mParticleTimer = 0xf;
}

void CCapturePlayer::StartParticlesFromGivenCircle(Vec2 *target, CCaptureCircle *circle, s32 unused, u16 scaleRaw,
                                                   s32 unused5, u8 unused6) {
    mUnused23e = unused6;
    struct LineSegment *points = circle->mSegments;
    u32 count = circle->mSegmentCount;
    s32 scale = scaleRaw << 0xc;
    CCaptureLineParticle *actors = mLineParticles;
    for (s32 i = 0; i < 0x14; i++) {
        struct LineSegment *point = &points[i * count / 0x14];
        mLineParticles[i].mDrawImp.mScaleX = scale;
        mLineParticles[i].mDrawImp.mScaleY = scale;
        actors[i].SetPositionXY(point->mStart.mX, point->mStart.mY);
        Vec2 diff = *target;
        Vec2 *pos = actors[i].GetPosition();
        diff.mX -= pos->mX;
        diff.mY -= pos->mY;
        u16 angle = FX_Atan2Idx(diff.mY, diff.mX);
        s32 length = ComputeApproxLength(diff.mX, diff.mY) / 0xf;
        actors[i].mMover.StartAngleMove(angle, length);
    }
    mParticleTimer = 0xf;
}

void CCapturePlayer::StartRisingParticles() {
    CCapturePlayer *player = this;
    s32 pointCount __attribute__((aligned(4)));
    s32 index;
    u32 pointProduct;
    CCaptureLineParticle *particle;
    CCapturePlayer *playerStep;
    Vec2 pos;

    pointCount = player->mStylerLine.CLineBase::mPointCount;
    playerStep = player;
    particle = player->mLineParticles;
    index = 0;
    do {
        pointProduct = index * pointCount;
        if (player->mStylerLine.GetPoint(&pos, pointProduct / 0x14) != FALSE) {
            particle->SetPositionXY(pos.mX, pos.mY);
            pos.mY -= 0x40000;
            playerStep->mLineParticles[0].mDrawImp.mScaleX = FIXED12_UNIT;
            playerStep->mLineParticles[0].mDrawImp.mScaleY = FIXED12_UNIT;
            particle->mMover.StartMoveByFrames(&pos, 0xf);
        }
        index++;
        particle++;
        playerStep = (CCapturePlayer *) ((u8 *) playerStep + sizeof(CCaptureLineParticle));
    } while (index < 0x14);
    player->mParticleTimer = 0xf;
}

BOOL CCapturePlayer::IsInDelta() {
    struct CaptureDeltaManage *delta;

    delta = mPlayerManage->mDeltaManage;
    if (delta != NULL && delta->CheckLinks(mPlayerIndex) != FALSE) {
        return TRUE;
    }
    return FALSE;
}

void CCapturePlayer::LeaveDelta() {
    if (mContext->IsSinglePlay() != 0) {
        return;
    }
    mJoinPlayerIndex = CAPTURE_PLAYER_INDEX_NONE;
    mPlayerManage->mDeltaManage->UnlinkPlayer(mPlayerIndex);
}

s32 CCapturePlayer::JoinDelta(s32 joinIndex) {
    CapturePlayerManage *playerManage;
    BOOL isBusy;
    s32 otherState;
    s32 joinResult;
    CCaptureStylerLine *line;
    CapturePlayerManage *ownManage;
    CCapturePlayer *ownPlayer;
    s32 index;
    s32 ownIndex;

    playerManage = mPlayerManage;
    CaptureDeltaManage *delta = playerManage->mDeltaManage;
    if (!delta) {
        return 0;
    }
    isBusy = delta->mStatus != CAPTURE_DELTA_STATUS_OPEN;
    if (isBusy != FALSE) {
        return 0;
    }
    otherState = playerManage->mPlayers[joinIndex]->mDeltaState;
    if (otherState == CAPTURE_PLAYER_DELTA_NONE) {
        ((s32(*)(...)) ClearCaptureLine)(this, ownPlayer);
        return 0;
    }
    if (otherState == CAPTURE_PLAYER_DELTA_LINE) {
        ClearCaptureLine(this);
        return 0;
    }
    joinResult = delta->LinkPlayers(mPlayerIndex, joinIndex);
    if (joinResult == CAPTURE_DELTA_LINK_REFUSED) {
        ClearCaptureLine(this);
        mDeltaState = CAPTURE_PLAYER_DELTA_NONE;
        return 0;
    }
    mJoinPlayerIndex = joinIndex;
    line = &mStylerLine;
    mLineBits = mLineBits | CAPTURE_PLAYER_LINE_IN_DELTA;
    mDeltaState = CAPTURE_PLAYER_DELTA_IN_DELTA;
    line->Clear();
    mStylerLine.mChargeLevel = 0;
    mStylerLine.mLevelFrames = 0;
    mChargeFrames = 0;
    mLinkEffectTimer = 0;
    if (mKind == CAPTURE_PLAYER_KIND_OWN) {
        gSoundManager.SetSeqTempoRatio(0x100);
    }
    if (joinResult == CAPTURE_DELTA_LINK_ADDED) {
        gSoundManager.StartSeqArc(SE_CAP_GATTAI);
    }
    if (joinResult == CAPTURE_DELTA_LINK_CLOSED) {
        if (mKind == CAPTURE_PLAYER_KIND_OWN) {
            mPlayerManage->CloseDeltaAndHit();
            HitPokemonInDelta();
            LeaveDelta();
        } else {
            ownManage = mPlayerManage;
            index = 0;
            while (TRUE) {
                ownPlayer = ownManage->mPlayers[index];
                if (!ownPlayer || ownPlayer->mKind != CAPTURE_PLAYER_KIND_OWN) {
                    index++;
                    if (index < 4) {
                        continue;
                    }
                    ownPlayer = NULL;
                    break;
                }
                break;
            }
            ownIndex = ownPlayer->mPlayerIndex;
            if (ownIndex == 0) {
                if (delta->GetNextPlayer(ownIndex) != CAPTURE_PLAYER_INDEX_NONE) {
                    mPlayerManage->CloseDeltaAndHit();
                }
            } else if (ownIndex == 1 && delta->GetNextPlayer(0) == CAPTURE_PLAYER_INDEX_NONE) {
                mPlayerManage->CloseDeltaAndHit();
            }
            LeaveDelta();
        }
    }
    return 1;
}

s32 CCapturePlayer::HitPokemonInDelta() {
    s32 hitCount;
    s32 hitBits;
    class CCaptureCommandManage *commandManage;
    CCapturePokemon *pokemon;
    BOOL isInside;
    CCapturePokemon *pokemonAlias;
    s32 playerIndex;
    class CCaptureCommandManage *sendManage;
    ActorIterator iterator;
    struct CaptureCommand command;

    hitCount = 0;
    hitBits = 0;
    commandManage = gCaptureCommandManage;
    iterator.Init(gCapturePokemonManage);
    for (pokemon = CCapturePokemonManage::Next(&iterator); pokemon; pokemon = CCapturePokemonManage::Next(&iterator)) {
        isInside = pokemon->mPoints != 0;
        if (isInside != FALSE) {
            pokemonAlias = pokemon;
            if (mPlayerManage->IsPointInDelta(pokemonAlias->GetPosition()) != 0) {
                hitBits = (hitBits | (1 << (pokemon->mObjectId & 0xff))) & 0xff;
                hitCount = (hitCount + 1) & 0xff;
            }
        }
    }
    playerIndex = mPlayerIndex;
    command.mTarget = playerIndex;
    command.mArgs.mBytes[2] = hitBits;
    command.mCommand = CAPTURE_PLAYER_COMMAND_DELTA;
    command.mArgs.mBytes[0] = 3;
    sendManage = commandManage;
    command.mArgs.mBytes[3] = mPlayerManage->mDeltaManage->mPlayerOrder;
    sendManage->StoreCommand(&command, 1);
    return hitCount;
}

s32 CCapturePlayer::SetComboCount(s32 count) {
    s32 comboCount;
    s32 maxCombo;

    mStylerLine.mColor = COLOR15_WHITE;
    if (mContext->IsSinglePlay() != 0 && (mComboCount = count) > CAPTURE_PLAYER_MAX_COMBO) {
        mComboCount = CAPTURE_PLAYER_MAX_COMBO;
    }
    comboCount = mComboCount;
    if ((u32) comboCount >= 5) {
        if (comboCount % 5 == 0) {
            StartSeqArcIfOwn(SE_CAP_CHAIN_02);
        }
    }
    maxCombo = mStats.mHighestCombo;
    if (maxCombo >= count) {
        return maxCombo;
    }
    if ((u32) maxCombo < CAPTURE_PLAYER_MAX_COMBO) {
        mStats.mHighestCombo = count;
    }
    return maxCombo;
}

void CCapturePlayer::PlayLinkEffect() {
    CActor *linkEffect;

    StartSeqArcIfOwn(SE_CAP_GATTAI);
    mLinkEffectTimer = 0x20;
    linkEffect = &mLinkEffect;
    linkEffect->SetAnim(1, 1);
}

s32 CCapturePlayer::ComputePartyAssistDamage(CaptureAssistHitArgs *hit) {
    return (u16) ((u16) mPower * ((gPokemonSkillTable.GetEntry(hit->mSkillIndex))->mDamageRate << 8) >> 0x10);
}

s32 CCapturePlayer::ComputePartnerAssistDamage(CaptureAssistHitArgs *hit) {
    u32 power;
    s32 skillLevel;
    CapturePlayerEntry *entry;
    PokemonSkillParam *baseSkill;
    s32 chargeStep;
    PokemonSkillParam *skill;
    u32 baseRate;
    s32 rate;
    s32 rateRange;
    s32 skillRate;

    skill = gPokemonSkillTable.GetEntry(hit->mSkillIndex);
    entry = GetEntry();
    skillLevel = skill->mLevel;
    baseSkill = gPokemonSkillTable.FindEntry(skill->mAssistKind, skillLevel / 0xa * 0xa + 1);
    s32 powerBonus[7] = {0, 8, 15, 25, 40, 70, 70};
    chargeStep = hit->mPower;
    power = (u16) (powerBonus[chargeStep] + (mPower * 0xccd >> 0xc));
    if (entry->mHasFullSignScore != 0) {
        power = power + 0x14 << 0x10;
        power = power >> 0x10;
    }
    skillRate = skill->mDamageRate;
    baseRate = baseSkill->mDamageRate;
    if (skillRate <= baseRate) {
        rate = skillRate * chargeStep / 3;
    } else {
        rateRange = skillRate - baseRate;
        rate = baseRate + chargeStep * rateRange / 3;
    }
    return (u16) (power * rate >> 8);
}

s32 gComboDamageRates[100] = {
    0,      FIXED12_UNIT, FIXED12_UNIT, FIXED12_UNIT, FIXED12_UNIT, FIXED12_UNIT, 0x1400, 0x1400, 0x1400, 0x1400,
    0x1400, 0x1800,       0x1800,       0x1800,       0x1800,       0x1800,       0x1c00, 0x1c00, 0x1c00, 0x1c00,
    0x1c00, 0x2000,       0x2000,       0x2000,       0x2000,       0x2000,       0x2400, 0x2400, 0x2400, 0x2400,
    0x2400, 0x2800,       0x2800,       0x2800,       0x2800,       0x2800,       0x2c00, 0x2c00, 0x2c00, 0x2c00,
    0x2c00, 0x3000,       0x3000,       0x3000,       0x3000,       0x3000,       0x3400, 0x3400, 0x3400, 0x3400,
    0x3400, 0x3800,       0x3800,       0x3800,       0x3800,       0x3800,       0x3c00, 0x3c00, 0x3c00, 0x3c00,
    0x3c00, 0x4000,       0x4000,       0x4000,       0x4000,       0x4000,       0x4400, 0x4400, 0x4400, 0x4400,
    0x4400, 0x4800,       0x4800,       0x4800,       0x4800,       0x4800,       0x4c00, 0x4c00, 0x4c00, 0x4c00,
    0x4c00, 0x5000,       0x5000,       0x5000,       0x5000,       0x5000,       0x5400, 0x5400, 0x5400, 0x5400,
    0x5400, 0x5800,       0x5800,       0x5800,       0x5800,       0x5800,       0x5c00, 0x5c00, 0x5c00, 0x5c00};

s32 CCapturePlayer::ComputeMultiPlayDamage(struct CaptureAssistHitArgs *hit) {
    PokemonSkillParam *skill;
    s32 skillLevel;
    PokemonSkillParam *classSkill;
    s32 level;
    s32 skillClass;
    u16 damage;

    skill = gPokemonSkillTable.GetEntry(hit->mSkillIndex);
    skillLevel = skill->mLevel;
    classSkill = gPokemonSkillTable.FindEntry(skill->mAssistKind, skillLevel / 0xa * 0xa + 7);
    level = skill->mLevel;
    if (level == 0x38) {
        skillClass = skill->mAssistKind;
        if (skillClass == 0) {
            classSkill = skill;
        }
    }
    damage = classSkill->mDamageRate * hit->mPower << 3 >> 0x10;
    if (hit->mIsPartnerOrBoosted == 0) {
        return damage;
    }
    return (u16) (damage * 0x1334 >> 0xc);
}

s32 CCapturePlayer::ReduceDamage(s32 damage, s32 cutLevel) {
    if ((this->mContext)->IsSinglePlay() != 0) {
        s32 cutTenths = damage;
        s32 cutRates[4] = {0, 20, 40, 50};
        if (cutLevel > 3) {
            cutLevel = 3;
        }
        if (cutLevel < 0) {
            cutLevel = 0;
        }
        cutTenths = cutTenths * cutRates[cutLevel];
        cutTenths = cutTenths / 0xa;
        s32 remainder = cutTenths % 0xa;
        if (remainder > 0) {
            cutTenths = cutTenths - remainder + 0xa;
        }
        damage -= cutTenths / 0xa;
        if (damage < 1) {
            damage = 1;
        }
    } else if ((mBoostBits & CAPTURE_PLAYER_BOOST_DAMAGE_CUT) != 0) {
        s32 cutTenths = damage * 0x19 / 0xa;
        s32 remainder = cutTenths % 0xa;
        if (remainder > 0) {
            cutTenths = cutTenths - remainder + 0xa;
        }
        damage -= cutTenths / 0xa;
        if (damage < 1) {
            damage = 1;
        }
    }
    return damage;
}

BOOL CCapturePlayer::HasGauge() {
    if (mKind != CAPTURE_PLAYER_KIND_NONE && GetGaugeValue() != 0) {
        return TRUE;
    }
    return FALSE;
}

s32 CCapturePlayer::ComputeCircleDamage(CCapturePokemon *pokemon, s32 hitKind, s32 otherIndex) {
    s32 damage;
    CCaptureContext *context;
    s32 power;
    s32 basePower;
    s32 gauge;
    s32 boostLevel;
    s32 product;
    s32 product2;
    s32 ownPower;
    s32 gaugeNow;
    CCapturePlayer *other;
    s32 otherKind;
    s32 otherPower;
    CCapturePlayer *second;
    s32 secondKind;
    s32 secondPower;

    damage = 0;
    if (mContext->IsSinglePlay()) {
        context = mContext;
        if ((context->mScriptedMode & 1) == 0) {
            switch (mStylerLine.mChargeLevel) {
                case 0:
                    power = mPower;
                    break;
                case 1:
                    power = mPower << 1;
                    break;
                case 2:
                    basePower = mPower;
                    power = basePower + (basePower << 1);
                    break;
                case CAPTURE_STYLER_MAX_CHARGE_LEVEL:
                    power = mPower << 1;
                    break;
                default:
                    power = mPower;
                    break;
            }
            gauge = GetGaugeValue();
            if (gauge * 0x64 / GetGaugeMax() <= 0xf) {
                boostLevel = mLowGaugeUpgrade;
                if (boostLevel == 1) {
                    product = power * 0x78;
                    power = product / 0x64;
                }
                if (boostLevel == 2) {
                    product2 = power * 0x8c;
                    power = product2 / 0x64;
                }
            }
        } else {
            power = context->mScriptedLinePower;
            if (mStylerLine.mChargeLevel == 1) {
                power <<= 1;
            }
        }
        damage = power * gComboDamageRates[mComboCount] >> 0xc;
    } else {
        ownPower = mPower;
        switch (hitKind) {
            case CAPTURE_LOOP_LINK_NONE:
                damage = ownPower;
                gaugeNow = GetGaugeValue();
                if (gaugeNow * 0x64 / GetGaugeMax() <= 0xf) {
                    damage += mLowGaugeUpgrade;
                }
                break;
            case CAPTURE_LOOP_LINK_LINKED:
                if (otherIndex != -1) {
                    while (TRUE) {
                        other = mPlayerManage->mPlayers[damage];
                        if (other) {
                            otherKind = other->mKind;
                            if (otherKind != CAPTURE_PLAYER_KIND_NONE && otherIndex == other->mPlayerIndex) {
                                break;
                            }
                        }
                        damage++;
                        if (damage >= 4) {
                            other = NULL;
                            break;
                        }
                    }
                    if (other) {
                        otherPower = other->mPower;
                        if (ownPower < otherPower) {
                            ownPower = otherPower;
                        }
                    }
                }
                damage = (ownPower + mPowerBonus) * 0x119a >> 0xc;
                break;
            case CAPTURE_LOOP_LINK_SHARED:
                if (otherIndex != -1) {
                    while (TRUE) {
                        second = mPlayerManage->mPlayers[damage];
                        if (second) {
                            secondKind = second->mKind;
                            if (secondKind != CAPTURE_PLAYER_KIND_NONE && otherIndex == second->mPlayerIndex) {
                                break;
                            }
                        }
                        damage++;
                        if (damage >= 4) {
                            second = NULL;
                            break;
                        }
                    }
                    if (second) {
                        secondPower = second->mPower;
                        if (ownPower < secondPower) {
                            ownPower = secondPower;
                        }
                    }
                }
                damage = (ownPower + mPowerBonus) * 0x99a >> 0xc;
                break;
        }
    }
    return (s16) damage;
}

void CCapturePlayer::StartSeqArcIfOwn(s32 seqId) {
    CCapturePlayer *linked;
    SoundManager *sound = &gSoundManager;

    if (mKind != CAPTURE_PLAYER_KIND_OWN) {
        linked = mLinkedPlayer;
        if (!linked) {
            return;
        }
        if (linked->mKind != CAPTURE_PLAYER_KIND_OWN) {
            return;
        }
    }
    sound->StartSeqArc(seqId);
}

void CCapturePlayer::StartPitchedSeqArcIfOwn(s32 seqId) {
    CCapturePlayer *linked;
    SoundManager *sound = &gSoundManager;

    if (mKind != CAPTURE_PLAYER_KIND_OWN) {
        linked = mLinkedPlayer;
        if (!linked) {
            return;
        }
        if (linked->mKind != CAPTURE_PLAYER_KIND_OWN) {
            return;
        }
    }
    sound->StartPitchedSeqArc(seqId);
}

void CCapturePlayer::StartStreamIfOwn(s32 streamId) {
    CCapturePlayer *linked;
    SoundManager *sound = &gSoundManager;

    if (mKind != CAPTURE_PLAYER_KIND_OWN) {
        linked = mLinkedPlayer;
        if (!linked) {
            return;
        }
        if (linked->mKind != CAPTURE_PLAYER_KIND_OWN) {
            return;
        }
    }
    sound->StartStreamTwin(streamId, 0x40);
}

void CCapturePlayer::SetLineSoundPitch(s32 pitch) {
    SoundManager *sound = &gSoundManager;

    if (mKind != CAPTURE_PLAYER_KIND_OWN) {
        return;
    }
    sound->SetPitchedSeqArcPitch(pitch);
}

void CCapturePlayer::ResetCombo() {
    mComboCounter->StartHide(0);
    SetComboCount(0);
}
