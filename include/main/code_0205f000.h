#pragma once

#include "unk_plain_types.h"
#include "main/code_02022000.h"
#include "types.h"

struct PokemonSkillEffectData;

struct CommuAreaObjectEntry;
struct TargetObjectParam;

struct BrowserNameOrderRow;
// PokeParam.mAssistKind of the assist that recovers the gauge
#define POKE_ASSIST_RECOVER 0x11
struct PokeParam {
    /* 00 */ s32 mActorNumber;
    /* 04 */ s32 mMoveSpeed;
    /* 08 */ s32 mTargetClearSpeed;
    /* 0c */ u16 mNearRange;
    /* 0e */ u16 mNearAngle;
    /* 10 */ u16 mSightRange;
    /* 12 */ u16 mSightAngle;
    /* 14 */ u16 mRoamRadius;
    /* 16 */ u16 mTargetRadius;
    /* 18 */ u8 pad_18[0x1];
    /* 19 */ u8 mCollisionRadius;
    /* 1a */ u8 mSecondBehavior;
    /* 1b */ u8 mThirdBehavior;
    /* 1c */ s32 mAttackSpeed;
    /* 20 */ u16 mOtherSightRange;
    /* 22 */ u8 mHitRadius;
    /* 23 */ s8 mStartAnim;
    /* 24 */ s8 mMainAnim;
    /* 25 */ s8 mEndAnim;
    /* 26 */ s16 mStartFrameCount;
    /* 28 */ s16 mMainFrameCount;
    /* 2a */ s16 mEndFrameCount;
    /* 2c */ u16 mAfterFrameCount;
    /* 2e */ u16 mBrowserNumber;
    /* 30 */ u8 mFieldMoveKind;
    /* 31 */ u8 mFieldMoveLevel;
    /* 32 */ u8 mAssistKind;
    /* 33 */ u8 mSkillNumber;
    /* 34 */ s32 mFleeSpeed;
    /* 38 */ s32 mGravity;
    /* 3c */ u16 mIconNumber;
    /* 3e */ u8 mAssistRateIndex;
    /* 3f */ u8 mFieldActorKind;
    /* 40 */ u16 mImageIndex;
    /* 42 */ u16 mSkillId;
    /* 44 */ u16 mAttackDamage;
    /* 46 */ u16 mWaitFrameCount;
    /* 48 */ u16 mWaitRandomFrameCount;
    /* 4a */ s8 mBodyX;
    /* 4b */ s8 mBodyY;
    /* 4c */ u8 mBodyWidth;
    /* 4d */ u8 mBodyHeight;
    /* 4e */ u8 mShadowScale;
    /* 4f */ u8 mFirstBehavior;
    /* 50 */ u8 mFirstBehaviorWeight;
    /* 51 */ u8 mSecondBehaviorWeight;
    /* 52 */ u8 mThirdBehaviorWeight;
    /* 53 */ u8 mBaseHeight;
    /* 54 */ u8 mSkillHoldFrameCount;
    /* 55 */ u8 mArrivalSpotDigits;
    /* 56 */ u16 mFieldMoveSkillId;
};

struct PartyNpcParam {
    /* 00 */ s32 mActorNumber;
};

struct PokePortRow {
    /* 00 */ u16 mActorNumber;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mPokemonId;
    /* 06 */ s16 mEnemyScriptNumber;
    /* 08 */ s16 mEnemyX;
    /* 0a */ s16 mEnemyZ;
};

struct BrowserRow {
    /* 00 */ u16 mShownNumber;
    /* 02 */ u16 mPokemonId;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u64 mMapBits;
};

class PokeParamTable {
public:
    ~PokeParamTable() {}
    PokeParam *GetEntry(s32 pokemonId);
    void Load(s32 fileId);
    void NopPokeParamTable();

    /* 00 */ CCsv2BinData mFile;
};

class TargetObjectParamTable {
public:
    ~TargetObjectParamTable() {}
    TargetObjectParam *GetEntry(s32 index);
    void Load(s32 fileId);
    void NopTargetObjectParamTable();

    /* 00 */ CCsv2BinData mFile;
};

class PartyNpcParamTable {
public:
    ~PartyNpcParamTable() {}
    PartyNpcParam *GetEntry(s32 partyNpcId);
    void Load(s32 fileId);
    void NopPartyNpcParamTable();

    /* 00 */ CCsv2BinData mFile;
};

class BrowserTable {
public:
    ~BrowserTable() {}
    void NopBrowserTable();
    void Load(s32 fileId);
    BrowserRow *GetEntry(s32 index);
    void Unload();

    /* 00 */ CCsv2BinData mFile;
};

class BrowserNameOrderTable {
public:
    ~BrowserNameOrderTable() {}
    void Load(s32 fileId);
    void Unload();
    struct BrowserNameOrderRow *GetEntry(s32 index);

    /* 00 */ CCsv2BinData mFile;
};

// One multiplayer partner: Pokemon id, upgrade values per level and level point costs.
struct MultiPartnerParam {
    s32 GetThirdValue(s32 level);
    s32 GetSecondFrames(s32 level);

    /* 00 */ s32 mPokemonId;
    /* 04 */ s16 mThirdValueLevel1;
    /* 06 */ s16 mThirdValueLevel2;
    /* 08 */ s16 mThirdValueLevel3;
    /* 0a */ s16 mThirdValueLevel4;
    /* 0c */ s16 mThirdValueLevel5;
    /* 0e */ u16 mSecondFramesLevel1;
    /* 10 */ u16 mSecondFramesLevel2;
    /* 12 */ u16 mSecondFramesLevel3;
    /* 14 */ u16 mSecondFramesLevel4;
    /* 16 */ u16 mSecondFramesLevel5;
    /* 18 */ u16 mFirstCostLevel1;
    /* 1a */ u16 mFirstCostLevel2;
    /* 1c */ u16 mFirstCostLevel3;
    /* 1e */ u16 mFirstCostLevel4;
    /* 20 */ u16 mThirdCostLevel1;
    /* 22 */ u16 mThirdCostLevel2;
    /* 24 */ u16 mThirdCostLevel3;
    /* 26 */ u16 mThirdCostLevel4;
    /* 28 */ u16 mSecondCostLevel1;
    /* 2a */ u16 mSecondCostLevel2;
    /* 2c */ u16 mSecondCostLevel3;
    /* 2e */ u16 mSecondCostLevel4;
};

class MultiPartnerTable {
public:
    ~MultiPartnerTable() {}
    struct MultiPartnerParam *GetEntry(s32 index);
    void Load(s32 fileId);
    s32 FindIndex(s32 pokemonId);
    void NopMultiPartnerTable();

    /* 00 */ CCsv2BinData mFile;
};

class PokePortTable {
public:
    ~PokePortTable() {}
    struct PokePortRow *GetEntry(u16 pokePortId);
    void Unload();
    void Load();

    /* 00 */ s32 mUnk_00;
    /* 04 */ CCsv2BinData mFile;
};

class ChapterStartTable {
public:
    ~ChapterStartTable() {}
    void NopChapterStartTable();
    void Load(s32 fileId);
    struct ChapterStartRow *GetEntry(s32 index);

    /* 00 */ CCsv2BinData mFile;
};

class LevelTable {
public:
    ~LevelTable();
    void Unload();
    void Load(s32 fileId);
    struct LevelRow *GetEntry(s32 level);

    /* 00 */ CCsv2BinData mFile;
};

struct MultiPlayLevelRow {
    /* 0 */ s32 mLevelPointsNeeded;
    /* 4 */ u16 mGaugeMax;
    /* 6 */ u16 mPower;
};

class MultiPlayLevelTable {
public:
    ~MultiPlayLevelTable() {}
    void NopMultiPlayLevelTable();
    void Unload();
    void Load(s32 fileId);
    struct MultiPlayLevelRow *GetEntry(s32 level);
    s32 GetGaugeMax(s32 level);
    s32 GetLineLength(s32 level);
    s32 GetPower(s32 level);
    s32 GetDamageCutUpgrade(s32 level);
    s32 GetChargeUpgrade(s32 level);
    s32 GetPowerBonus(s32 level);
    s32 GetLowGaugeUpgrade(s32 level);
    s32 GetLevelPointsNeeded(s32 level);

    /* 00 */ CCsv2BinData mFile;
};

class PokemonSkillTable {
public:
    ~PokemonSkillTable() {}
    void NopPokemonSkillTable();
    void Unload();
    void Load();
    struct PokemonSkillParam *GetEntry(s32 index);
    struct PokemonSkillParam *FindEntry(s32 group, s32 key);

    /* 00 */ CCsv2BinData mFile;
};

class CommuAreaChoiceTable {
public:
    ~CommuAreaChoiceTable() {}
    void NopCommuAreaChoiceTable();
    void Unload();
    void Load(s32 fileId);
    s32 *GetRow(s32 row);
    s32 GetRowCount();

    /* 00 */ CCsv2BinData mFile;
};

struct CommuRankWeights {
    /* 00 */ u16 mWeights[8];
};

struct CommuQuest {
    /* 00 */ u16 mSeqGroup;
    /* 02 */ u16 mSeqIndex;
    /* 04 */ u16 mFinalPokemonId;
    /* 06 */ u16 mTimeLimit;
    /* 08 */ u16 mTargetPokemonId;
    /* 0a */ u16 mTargetCount;
    /* 0c */ u8 mRating;
    /* 0d */ u8 pad_0d;
    /* 0e */ u16 mRankPoints[4];
    /* 16 */ u8 mTargetKind;
    /* 17 */ u8 mAreaVariantCount;
    /* 18 */ s16 mRankPokemonIds[8];
    /* 28 */ struct CommuRankWeights mRankWeights[4];
    /* 68 */ u8 mCaptureBgIndex;
    /* 69 */ u8 mFinalSeqKind;
};

class CommuQuestTable {
public:
    ~CommuQuestTable() {}
    void NopCommuQuestTable();
    void Load(s32 fileId);
    struct CommuQuest *GetQuest(s32 questId);
    s32 PickRankPokemonId(s32 questId, s32 timeRank);

    /* 00 */ CCsv2BinData mFile;
};

class CommuAreaObjectTable {
public:
    ~CommuAreaObjectTable() {}
    void Load(s32 fileId);
    s32 PickPokemonId(s32 row);
    struct CommuAreaObjectEntry *GetEntry(s32 row);

    /* 00 */ CCsv2BinData mFile;
};

extern PokemonSkillTable gPokemonSkillTable;
extern CommuQuestTable gCommuQuestTable;
extern CommuAreaObjectTable gCommuAreaObjectTable;

struct CapturePokemonParam;

class CapturePokemonTable {
public:
    ~CapturePokemonTable();

    void Init();
    void Load(s32 unused);
    void Unload();
    struct CapturePokemonParam *GetEntry(s32 pokemonId);

    /* 00 */ s32 mUnk_00;
    /* 04 */ CCsv2BinData mFile;
};

extern CapturePokemonTable gCapturePokemonTable;

class PokemonSkillDataTables {
public:
    ~PokemonSkillDataTables();
    void NopPokemonSkillTables();
    void LoadTables();
    void *GetSkillData(s32 skillId, s32 isExtraTable);
    struct PokemonSkillEffectData *GetEffectData(s32 index);
    void LoadCaptureSkillTable();
    void ReleaseExtraSkillTable();
    void LoadTargetClearSkillTable();

    /* 00 */ CCsv2BinData mSkillTable;
    /* 1c */ CCsv2BinData mExtraSkillTable;
    /* 38 */ CCsv2BinData mEffectTable;
};

extern PokeParamTable gPokeParamTable;
extern TargetObjectParamTable gTargetObjectParamTable;
extern PartyNpcParamTable gPartyNpcParamTable;
extern BrowserTable gBrowserTable;
extern BrowserNameOrderTable gBrowserNameOrderTable;
extern MultiPartnerTable gMultiPartnerTable;
extern PokePortTable gPokePortTable;
