#pragma once

#include "code_02081170.h"
#include "main/code_02010000.h"
#include "main/code_0201071c.h"
#include "main/code_0205b768.h"
// GetScriptTimerStatus
#define SCRIPT_TIMER_NONE 0
#define SCRIPT_TIMER_COUNTING_DOWN 1
#define SCRIPT_TIMER_COUNTING_UP 2
#define SCRIPT_TIMER_COUNTDOWN_ENDED 3
#define SCRIPT_TIMER_COUNT_UP_ENDED 4
// which way the script timer runs
#define SCRIPT_TIMER_MODE_DOWN 1
#define SCRIPT_TIMER_MODE_UP 2

struct BackupSlotBuffer;
struct SaveBlock;
// SaveData::GetQuestValue, field 0: how far the quest is
#define QUEST_VALUE_OFFERED 1
#define QUEST_VALUE_FIRST_ONGOING 2
#define QUEST_VALUE_DONE 6
// SaveData.mFlags
#define SAVE_DATA_FLAG_CAPTURE_FAILED 1
#define SAVE_DATA_FLAG_UPPER_PLAYER_ICON 2
#define SAVE_DATA_FLAG_PLAY_TIME_RUNNING 4
#define SAVE_DATA_FLAG_GAME_OVER_SKIPPED 8

class SaveData {
public:
    ~SaveData() {}
    void SetPlayerSexAndDefaultName(s32 sex);
    s32 GetSaveValue(s32 index);
    s32 GetChapterValue(s32 index);
    s32 GetSceneArg(s32 index);
    void SetSaveValue(s32 index, s32 value);
    void SetSceneArg(s32 index, s32 value);
    s32 GetPartyCount(s32 party);
    s32 GetPartyPokemonId(s32 index, s32 party);
    s32 GetPartyNpcCount();
    s32 GetGaugeMax();
    s32 GetPower();
    s32 GetLineLength();
    s32 GetLevelPointsNeeded();
    s32 GetLevelPointsRemaining();
    struct BrowserEntry *GetBrowserEntry(s32 numberArg);
    s32 GetMultiPartnerFirstLevel(s32 partner);
    s32 GetMultiPartnerSecondLevel(s32 partner);
    s32 GetMultiPartnerThirdLevel(s32 partner);
    s32 GetMultiPartnerPokemonId();

    // the same view with the slot added first, as some readers build the address
    SaveBlock *GetBlockOffsetFirst() {
        return (SaveBlock *) ((mWordOffset << 2) + (s32) mBlock);
    }
    SaveBlock *GetBlock() {
        return (SaveBlock *) (mBlock + mWordOffset);
    }
    u8 GetPlayerSex() {
        return GetBlock()->mPlayerSex;
    }
    u8 GetLevel() {
        return GetBlock()->mLevel ^ GetBlock()->mLevelKey;
    }
    u8 GetGauge() {
        return GetBlock()->mGauge ^ GetBlock()->mGaugeKey;
    }
    s32 GetLevelPoints() {
        return GetBlock()->mLevelPoints ^ GetBlock()->mLevelPointsKey;
    }
    BOOL HasDrawnLine(s32 signIndex) {
        return GetBlock()->mDrawnLineLengths[signIndex] != 0;
    }
    void GetNextScriptFunction(char *name);
    void ClearNextScriptFunction();
    void ResetMapState();
    s32 AddPartyPokemon(s32 pokemonId, s32 objectId, s32 party);
    BOOL RemovePartyPokemon(s32 objectId);
    s32 SetGaugeValue(s32 value);
    u32 GetPartyObjectId(s32 index, s32 party);
    void SetPartyNpc(s32 index, s32 npcRow, s32 objectId, s8 *nameBytes);
    struct Vec2 *GetStoredTargetObjectPosition(s32 index);
    void SetBrowserState(s32 numberArg, s32 state, BOOL isForced);
    s32 GetPokePortId(s32 index);
    void ResetSaveData();
    void ClearSaveValues();
    void ClearChapterValues();
    void ClearQuestValues();
    s32 GetQuestValue(s32 quest, s32 field);
    void SetChapterValue(s32 index, s32 value);
    void SetQuestValue(s32 quest, s32 field, s32 value);
    void SetNextScriptFunction(char *name, s32 flag);
    void ClearParty(s32 party);
    BOOL RemovePartyNpcAt(s32 index);
    void ClearScriptTimer();
    void StartScriptCountdown(s32 frames);
    void StartScriptCountUp(s32 frames);
    void AdvanceScriptTimer(s32 frames);
    s32 GetScriptTimerStatus();
    void SetTargetObjectDisabled(s32 mapId, s32 target, BOOL isDisabled);
    BOOL IsTargetObjectDisabled(s32 mapId, s32 target);
    s32 SetCustomPoints(s32 points);
    void AddCustomPoints(s32 points);
    s32 SetMultiPlayPoints(s32 points);
    void SetDictionaryQuestState(s32 quest, s32 state);
    s32 GetDictionaryQuestState(s32 quest);
    void SetDictionaryEntryState(s32 entry, s32 state);
    s32 GetDictionaryEntryState(s32 entry);
    s32 SetCustomUpgradeLevel(s32 upgrade, s32 level);
    s32 GetSecondGaugeMax();
    s32 GetMapSeqGroup();
    s32 GetMapSeqNumber();
    s32 AddCaptureCount(u32 number, s32 amount);
    s32 GetBrowserState(u32 number);
    void SetUndamaged(s32 value);
    s32 AddPokePortId(s32 pokePortId);
    BOOL RemovePokePortId(s32 pokePortId);
    s32 GetPokePortIdCount();
    s32 GetAllPokePortIdCount();
    s32 GetAllPokePortId(s32 index);
    void ClearPokePortIds();
    void SetMultiPartnerUnlocked(s32 partner, BOOL isUnlocked);
    BOOL IsMultiPartnerUnlocked(s32 partner);
    void SetMultiPartnerFirstLevel(s32 partner, s32 level);
    void SetMultiPartnerSecondLevel(s32 partner, s32 level);
    void SetMultiPartnerThirdLevel(s32 partner, s32 level);
    void SetMultiQuestState(s32 quest, s32 state, BOOL isForced);
    s32 GetMultiQuestState(s32 quest);
    void SetMultiQuestFlag80(s32 quest, BOOL isSet);
    BOOL HasMultiQuestFlag40(s32 quest);
    void SetMultiQuestFlag40(s32 quest, BOOL isSet);
    BOOL HasMultiQuestFlag80(s32 quest);
    void SetMultiPartner(s32 partner);
    s32 GetMultiPartnerIndex();
    BOOL HasHighRideScore();
    void AddElapsedPlayTime(struct RTCTime *time, RTCDate *date);
    void StartPlayTime();
    void StopPlayTime();
    s32 FindMarkedPartyObject();
    struct BackupSlotBuffer *GetBackupSlotBuffer();
    void SetLevelPoints(s32 points);
    void SetLevel(s32 level);
    s32 GetLanguage();
    BOOL IsMapStateStored(s32 mapId);
    s32 GetTargetObjectState(s32 mapId, s32 target);
    void NopSaveData();

    /* 00 */ s32 *mBlock;
    /* 04 */ s32 mWordOffset;
    union {
        /* 08 */ s32 mFlags;
        struct {
            /* 08 */ BOOL mIsCaptureFailed : 1;
            /* 08 */ s32 mUpperPlayerIconVisible : 1;
            /* 08 */ BOOL mIsPlayTimeRunning : 1;
            /* 08 */ BOOL mIsGameOverSkipped : 1;
            /* 08 */ s32 mUnusedResultBits : 28;
        };
    };
    /* 0c */ u8 mUndamaged;
    /* 0d */ u8 pad_0d[0x3];
    /* 10 */ s32 mLastYear;
    /* 14 */ s32 mLastMonth;
    /* 18 */ s32 mLastDay;
    /* 1c */ s32 mLastWeek;
    /* 20 */ s32 mLastHour;
    /* 24 */ s32 mLastMinute;
    /* 28 */ s32 mLastSecond;
};

extern SaveData gSaveData;

static inline struct SaveBlock *GetSaveBlock(void) {
    return (struct SaveBlock *) ((s32) gSaveData.mBlock + (gSaveData.mWordOffset << 2));
}
