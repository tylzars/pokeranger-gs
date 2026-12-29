#pragma once

#include "System/unk_plain_types.h"
#include "Actor/ActorSaveState.h"
#include "Menu/BrowserScene.h"
#include "System/types.h"

// A multi play quest's state: SaveBlock.mMultiQuestStates (low four bits), mStoredMultiQuestState and
// MultiQuestResult.mQuestState
#define MULTI_QUEST_STATE_NONE (-1)
#define SAVED_MAP_COUNT 0x188 // maps with saved target object states
// Numbers of the quests a player accepts, and of the multiplayer quests.
#define QUEST_COUNT 0x3c
#define MULTI_QUEST_ARCEUS 23 // "At Last, Arceus and the Light", the last one of the story
#define MULTI_QUEST_DEOXYS 24 // "Deoxys and the Odd Temple", its areas come with the download
#define MULTI_QUEST_COUNT 25
#define MULTI_QUEST_STATE_LOCKED 0
#define MULTI_QUEST_STATE_OPEN 1
#define MULTI_QUEST_STATE_FAILED 2
#define MULTI_QUEST_STATE_CLEARED 3
#define MULTI_QUEST_STATE_CLEARED_RANK_2 4
#define MULTI_QUEST_STATE_CLEARED_RANK_1 5
#define MULTI_QUEST_STATE_CLEARED_RANK_0 6

class SaveData;
struct SaveBlock;
struct MultiPartnerState;

struct MultiPartnerState {
    u16 mIsUnlocked : 4;
    u16 mFirstLevel : 4;
    u16 mSecondLevel : 4;
    u16 mThirdLevel : 4;
};

// A byte table read through operator[].
template <s32 N> struct SaveByteTable {
    /* 00 */ u8 mBytes[N];

    u8 &operator[](s32 i) {
        return mBytes[i];
    }
};

struct SavePoint {
    u16 x;
    u16 y;
    void Set(s32 xPos, s32 yPos) {
        x = xPos;
        y = yPos;
    }
};

// Room for the largest actor save record, that of a wild Pokemon.
struct ActorSaveSlot {
    ActorSaveState mState;
    u8 pad_fc[0x214 - sizeof(ActorSaveState)];
};

// mPartyNpcIds: the member is another player and takes a player actor instead of a parameter row
#define PARTY_NPC_ID_OTHER_PLAYER 0x7fff

struct SaveBlock {
    BOOL IsNpcEnabled(s32 npcIndex) {
        return (mEnabledNpcBits & (1 << npcIndex)) != 0;
    }
    BOOL IsWildPokemonDisabled(s32 pokemonIndex) {
        return (mDisabledWildPokemonBits & (1 << pokemonIndex)) != 0;
    }
    BOOL IsWildPokemonIconCleared(s32 pokemonIndex) {
        return (mClearedWildPokemonIconBits & (1 << pokemonIndex)) != 0;
    }
    u8 *GetDictionaryReadStates() {
        return mDictionaryReadStates;
    }
    u8 GetGauge() {
        return mGauge ^ mGaugeKey;
    }
    u8 *GetDrawnLineLengths() {
        return mDrawnLineLengths.mBytes;
    }

    /* 0000 */ u32 mPlayerSex : 1;
    /* 0000 */ u32 mShowsPartner : 1;
    /* 0000 */ u32 mNextScriptUsesFade : 1;
    /* 0000 */ u32 mHasMapState : 1;
    /* 0000 */ u32 mIsFreeSkyLocked : 1;
    /* 0000 */ u32 mIsLeftButtonLocked : 1;
    /* 0000 */ u32 mIsDownloadMission : 1;
    /* 0000 */ u32 mIsJumpPointNoButton : 1;
    /* 0000 */ u32 mIsPartyAbsorbed : 1;
    /* 0000 */ u32 mIsPartyHidden : 1;
    /* 0000 */ u32 mUnusedSaveBit : 1;
    /* 0000 */ u32 mNeedsMapReset : 1;
    /* 0000 */ u32 mHasFullSignScore : 1;
    /* 0000 */ u32 mFrameFlag : 1;
    /* 0000 */ u32 mIsFrameFlagUpdated : 1;
    /* 0000 */ u32 mIsPartnerHidden : 1;
    /* 0000 */ u32 mIsPartyNpcHidden : 1;
    /* 0000 */ u32 mUnusedSaveBits : 15;
    /* 0004 */ char mPlayerName[0x20];
    /* 0024 */ struct Vec2 mFieldPosition;
    /* 002c */ u16 mMapId;
    /* 002e */ s8 mRideKind;
    /* 002f */ u8 mFacingAngle;
    /* 0030 */ u16 mRideScore;
    /* 0032 */ u16 mChapter;
    /* 0034 */ s32 mLevelPoints;
    /* 0038 */ s32 mCustomPoints;
    /* 003c */ u8 mLevel;
    /* 003d */ u8 mGauge;
    /* 003e */ u8 mSecondGauge;
    /* 003f */ u8 mMaxChargeLevel;
    /* 0040 */ SaveByteTable<7> mCustomUpgradeLevels;
    /* 0047 */ u8 mPichuSkillCount;
    /* 0048 */ u8 mUnk_48;
    /* 0049 */ char mNextScriptFunction[0x20];
    /* 0069 */ u8 pad_69[0x1];
    /* 006a */ s16 mPartyPokemonIds[4][0xa];
    /* 00ba */ u8 pad_ba[0x2];
    /* 00bc */ s32 mPartyObjectIds[4][0xa];
    /* 015c */ s16 mPartyNpcIds[2];
    /* 0160 */ s32 mPartyNpcObjectIds[2];
    /* 0168 */ char mPartyNpcNames[2][0x20];
    /* 01a8 */ s32 mScriptTimerFrames;
    /* 01ac */ s32 mScriptTimerMode;
    /* 01b0 */ s32 mScriptTimerLength;
    /* 01b4 */ u8 mTargetObjectStates[SAVED_MAP_COUNT][8];
    /* 0df4 */ u8 mTargetObjectDisabledBits[SAVED_MAP_COUNT][4];
    /* 1414 */ u8 mMapStateStoredBits[0x31];
    /* 1445 */ struct BrowserEntry mBrowserEntries[0x1f4];
    /* 182d */ u8 pad_182d[0x3];
    /* 1830 */ s32 mAreaFlags[35];
    /* 18bc */ u8 mPokePortIds[7];
    /* 18c3 */ u8 mPokePortIdCount;
    /* 18c4 */ u8 mRangerNetUnlockLevel;
    /* 18c5 */ u8 pad_18c5[0x1];
    /* 18c6 */ u16 mMultiPartnerThirdValue;
    /* 18c8 */ u32 mPlayHours;
    /* 18cc */ u8 mPlayMinutes;
    /* 18cd */ u8 mPlaySeconds;
    /* 18ce */ u8 mIsPlayTimeFull;
    /* 18cf */ u8 mMultiPartnerIndex;
    /* 18d0 */ struct MultiPartnerState mMultiPartners[0x100];
    /* 1ad0 */ u8 mMultiQuestStates[0x20];
    /* 1af0 */ s32 mMultiPlayPoints;
    /* 1af4 */ s32 mMultiPlayLevelPoints;
    /* 1af8 */ s32 mMultiPlayLevel;
    /* 1afc */ s32 mScriptTripleFirst;
    /* 1b00 */ s16 mScriptTripleSecond;
    /* 1b02 */ s16 mScriptTripleThird;
    /* 1b04 */ u8 mSaveValues[0x32];
    /* 1b36 */ u8 mChapterValues[0x28];
    /* 1b5e */ u8 mQuestValues[QUEST_COUNT][5];
    union {
        /* 1c8a */ s16 mSceneArgs[0x2f];
        struct {
            /* 1c8a */ u8 pad_1c8a[0xc];
            /* 1c96 */ u8 mDictionaryReadStates[0x52];
        };
    };
    /* 1ce8 */ u32 mDisabledWildPokemonBits;
// one bit per wild Pokemon whose icon is cleared; no bit is ever set
    /* 1cec */ u32 mClearedWildPokemonIconBits;
    /* 1cf0 */ u8 pad_1cf0[0xc8];
    /* 1db8 */ s32 mMultiPlayLevelKey;
    /* 1dbc */ s32 mMultiPlayLevelPointsKey;
    /* 1dc0 */ s32 mMultiPlayPointsKey;
    /* 1dc4 */ s32 mCustomPointsKey;
    /* 1dc8 */ s32 mLevelPointsKey;
    /* 1dcc */ u8 mNextScriptFunctionKey[0x20];
    /* 1dec */ u8 pad_1dec[0x1];
    /* 1ded */ u8 mGaugeKey;
    /* 1dee */ u8 mLevelKey;
    /* 1def */ u8 mStoredMultiQuestState;
    /* 1df0 */ u32 mEnabledNpcBits;
    /* 1df4 */ s32 mMapFrames;
    /* 1df8 */ struct SavePoint mReturnPoint;
    /* 1dfc */ u16 mPushAngle;
    /* 1dfe */ u8 mScriptByte;
    /* 1dff */ u8 mOtherScriptByte;
    /* 1e00 */ s32 mPushSpeed;
    /* 1e04 */ s32 mFloorPushSpeed;
    /* 1e08 */ s32 mFloorCarrySpeed;
    /* 1e0c */ struct Vec2 mTargetObjectPositions[0x20];
    /* 1f0c */ u8 mDrawnLinePoints[0x1f][0x200];
    /* 5d0c */ SaveByteTable<31> mDrawnLineLengths;
    /* 5d2b */ u8 mDictionaryQuestStates[0x1e];
    /* 5d49 */ u8 mDictionaryEntryStates[0x14];
    /* 5d5d */ s8 mHasWildPokemonStates;
    /* 5d5e */ u8 pad_5d5e[0x2];
    /* 5d60 */ s32 mWildPokemonStateMapId;
    /* 5d64 */ ActorSaveSlot mWildPokemonStates[0x16];
    /* 8b1c */ u8 pad_8b1c[0x4];
};

extern const s8 gDefaultNameNatsumi[0xc];
extern const s8 gDefaultNameNatsuya[0xc];

static inline u8 GetBlockPlayerSex(const struct SaveBlock *saveBlock) {
    return saveBlock->mPlayerSex;
}

s32 AllocSaveData(void);

void RegisterBackupSyscalls(void);
void RegisterStubSaveSyscalls(void);

extern u8 gSaveFunctionName[];
extern u8 gLoadFunctionName[];
