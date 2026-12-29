#pragma once

#include "date.h"
#include "Actor/Actor.h"
#include "Actor/ActorSaveState.h"
#include "Save/SaveBlock.h"
#include "System/unk_plain_types.h"
#include "System/geometry.h"
#include "System/types.h"

// The save block sits at a random word offset inside its buffer, at most the mask
#define SAVE_BLOCK_OFFSET_MASK 0x1f
#define SAVE_BUFFER_SIZE (sizeof(struct SaveBlock) + SAVE_BLOCK_OFFSET_MASK * sizeof(s32))

// SaveData::GetSaveValue and SetSaveValue: SaveBlock.mSaveValues, set by the chapter scripts too
// the first areas are off the region map
#define SAVE_VALUE_FIRST_AREAS_HIDDEN 1
// the area can be chosen on the region map
#define SAVE_VALUE_UNDERSEA_CAVERN_OPEN 2
#define SAVE_VALUE_RAINBOW_DAIS_OPEN 3
#define SAVE_VALUE_SKY_FORTRESS_OPEN 4
// the music SoundManager::StoreSeq keeps: is there one, its group, its number
#define SAVE_VALUE_HAS_STORED_SEQ 6
#define SAVE_VALUE_STORED_SEQ_GROUP 7
#define SAVE_VALUE_STORED_SEQ_NUMBER 8
// which set of styler upgrades is offered; not 0 also lets a sign be held
#define SAVE_VALUE_UPGRADE_SET 9
// which entries of the field menu open
#define SAVE_VALUE_FIELD_MENU_MASK 0xa
// which signs the player knows, first part
#define SAVE_VALUE_FIRST_SIGN_MASK 0xb
// which text of the chapter the player status shows
#define SAVE_VALUE_STATUS_TEXT_VARIANT 0xc
// which extra buttons the player status shows
#define SAVE_VALUE_STATUS_BUTTON_MASK 0xd
// the scene the sign scene goes back to
#define SAVE_VALUE_SIGN_RETURN_SCENE 0xe
// CSignScene.mMode
#define SAVE_VALUE_SIGN_MODE 0xf
// CSignScene.mButtonMask
#define SAVE_VALUE_SIGN_BUTTON_MASK 0x10
// which signs the player knows, further parts
#define SAVE_VALUE_SECOND_SIGN_MASK 0x11
#define SAVE_VALUE_THIRD_SIGN_MASK 0x12
#define SAVE_VALUE_FOURTH_SIGN_MASK 0x13
// the ride music plays
#define SAVE_VALUE_HAS_RIDE_SEQ 0x1a
// the sign being registered
#define SAVE_VALUE_REGISTERED_SIGN 0x1d
#define SAVE_VALUE_FIFTH_SIGN_MASK 0x1e
// the next scene lets the music go on
#define SAVE_VALUE_KEEPS_SEQ 0x1f
// the styler upgrade scene starts with its tutorial
#define SAVE_VALUE_UPGRADE_TUTORIAL 0x21
// the sky map shows the places of Mount Layuda
#define SAVE_VALUE_SKY_MOUNT_LAYUDA_SHOWN 0x24
// the browser uses its other table
#define SAVE_VALUE_ALTERNATE_BROWSER 0x25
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

extern SaveData gSaveData;

class CFieldMapDataManage;
class SaveData;

extern CFieldMapDataManage gFieldMapDataManage;

BOOL RemovePartyPokemonAt(void *save, s32 position, s32 party);
BOOL RemovePartyNpc(SaveData *save, s32 objectId);
void SetStoredTargetObjectPosition(SaveData *save, s32 index, const struct Vec2 *position);

struct LevelRow;

struct LevelRow {
    /* 0 */ s32 mPointsNeeded;
    /* 4 */ u16 mGaugeMax;
    /* 6 */ u16 mPower;
    /* 8 */ s32 pad_08[9];
};

extern const u8 gCustomUpgradeLimits[];
extern class LevelTable gLevelTable;

void SetMapStateStored(SaveData *save, s32 mapId);
void SetTargetObjectState(SaveData *save, s32 mapId, s32 target, s32 state);
s32 GetCaptureCount(SaveData *save, u32 number);
void SetCaptureCount(SaveData *save, u32 number, s32 count);

void SetMultiPlayLevel(SaveData *save, s32 level);
