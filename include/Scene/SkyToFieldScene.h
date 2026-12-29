#pragma once

#include "System/types.h"
#include "Scene/SceneIdMethods.h"

struct CapturePokemonEntry;
struct CaptureData;
struct CaptureOutcome;

struct CapturePokemonEntry {
    /* 0 */ s32 mObjectId;
    /* 4 */ u16 mPokemonId;
    /* 6 */ u16 mGuardState;
    /* 8 */ u16 mUnused08;
    /* a */ u8 pad_0a[0x2];
};

void InitCaptureData(struct CaptureData *data);
// CaptureSetup.mSeqKind, the battle music (CCaptureContext::StartCaptureSeq)
#define CAPTURE_SEQ_KIND_NORMAL 0
#define CAPTURE_SEQ_KIND_NAPPERS 1
#define CAPTURE_SEQ_KIND_NAPPERS_LEADER 2
#define CAPTURE_SEQ_KIND_EDWARD 3
#define CAPTURE_SEQ_KIND_TEAPARTY 4
#define CAPTURE_SEQ_KIND_EDWARD02 5
#define CAPTURE_SEQ_KIND_LEGENDPOKE 6
#define CAPTURE_SEQ_KIND_YOROI 7
#define CAPTURE_SEQ_KIND_NET_BOSS_01 8
#define CAPTURE_SEQ_KIND_NET_BOSS_02 9
#define CAPTURE_SEQ_KIND_NET_BOSS_03 0xa
// CaptureSetup.mFlags
#define CAPTURE_SETUP_BOSS 1
#define CAPTURE_SETUP_NO_LEFT_BUTTON 2
#define CAPTURE_SETUP_SMALL_ROLL_RANGE 4

// CaptureSetup.mCaptureBgIndex: no background chosen yet
#define CAPTURE_BG_INDEX_NONE 0xffff

struct CaptureSetup {
    /* 00 */ u16 mSeqKind;
    /* 02 */ u16 mCaptureBgIndex;
    /* 04 */ u16 mWeather;
    /* 06 */ u16 mFlags;
    /* 08 */ s32 mReturnSceneId;
    /* 0c */ BOOL mUsesPartner;
    /* 10 */ u8 mMapKind;
    /* 11 */ u8 pad_11[0x3];
    /* 14 */ s32 mTutorialIndex;
    /* 18 */ u16 mMessageIndex;
    /* 1a */ u16 mUnused1A;
};

struct CaptureRecordUpdate {
    /* 00 */ s32 mLevelPoints;
    /* 04 */ u8 mLevel;
    /* 05 */ u8 mGaugeValue;
    /* 06 */ u8 mGaugeMax;
    /* 07 */ u8 mSecondGaugeValue;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mBrowserState;
    /* 0a */ u8 mIsUndamaged;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u16 mPartyCount;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ BOOL mIsPartyRemoved[7];
};
// CaptureOutcome.mResult
#define CAPTURE_OUTCOME_WIN 1
#define CAPTURE_OUTCOME_LOSE 2
#define CAPTURE_OUTCOME_RUNAWAY 3
#define CAPTURE_OUTCOME_NONE 4

struct CaptureOutcome {
    /* 00 */ s32 mResult;
    /* 04 */ BOOL mAddsToParty;
    /* 08 */ u8 pad_08[0x20];
    /* 28 */ struct CaptureRecordUpdate mRecordUpdate;
};

// mMultiPartnerIndex and mSignPartnerIndex of a capture player: no party slot holds that partner
#define CAPTURE_PARTY_INDEX_NONE 0xff

/* one player of a capture */
struct CapturePlayerEntry {
    /* 00 */ s32 mLevelPoints;
    /* 04 */ u16 mPower;
    /* 06 */ u16 mLineLength;
    /* 08 */ u8 mLevel;
    /* 09 */ u8 mGaugeValue;
    /* 0a */ u8 mGaugeMax;
    /* 0b */ u8 mSecondGaugeValue;
    /* 0c */ u8 mSecondGaugeMax;
    /* 0d */ u8 mMaxChargeLevel;
    /* 0e */ u8 pad_0e[0x3];
    /* 11 */ u8 mCustomUpgradeLevels[7];
// set, never read
    /* 18 */ u8 mIsUndamaged;
    /* 19 */ u8 mPichuSkillCount;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mMultiPartnerIndex;
    /* 1c */ u8 mSignPartnerIndex;
    /* 1d */ u8 mHasFullSignScore;
    /* 1e */ u16 mPartyCount;
    /* 20 */ u16 mPartyPokemonIds[10];
};

struct CaptureData {
    CaptureData() {
        InitCaptureData(this);
    }
    void AddPokemonWrapper(s32 pokemonId, s32 value);
    void AddPokemon(s32 pokemonId, s32 flagIndex, s32 value, u16 extraValue);

    /* 000 */ u32 mPokemonCount;
    /* 004 */ s32 mPlayerCount;
    /* 008 */ u8 mOwnAid;
    /* 009 */ u8 pad_09[0x3];
    /* 00c */ struct CapturePokemonEntry mPokemon[8];
    /* 06c */ struct CapturePlayerEntry mPlayers[4];
    /* 13c */ struct CaptureSetup mSetup;
    /* 158 */ u8 pad_158[0x4];
    /* 15c */ struct CaptureOutcome mOutcome;
};

class CCaptureToFieldSceneP : public CCaptureToFieldScene {
public:
    virtual s32 Update();
};

struct SkyToFieldEntry {
    /* 0 */ s32 mMapId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ const char *mScriptFunction;
};

extern const struct SkyToFieldEntry gSkyToFieldTable[59];
extern s32 gSubMapMarkerPositions[];
extern struct CaptureData gCaptureData;
extern s32 gSkyToFieldIndex;
