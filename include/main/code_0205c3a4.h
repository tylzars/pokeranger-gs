#pragma once

#include "code_02081170.h"
#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "main/code_0201071c.h"
#include "types.h"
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

struct Unkov026_020df464;
class SaveData {
public:
    ~SaveData() {}
    void SetPlayerSexAndDefaultName(s32 a1);
    s32 GetSaveValue(s32 a1);
    s32 GetChapterValue(s32 a1);
    s32 GetSceneArg(s32 a1);
    void SetSaveValue(s32 a1, s32 a2);
    void SetSceneArg(s32 a1, s32 a2);
    s32 GetPartyCount(s32 a1);
    s32 GetPartyPokemonId(s32 a1, s32 a2);
    s32 GetPartyNpcCount();
    s32 GetGaugeMax();
    s32 func_0205d804();
    s32 func_0205d860();
    s32 GetLevelPointsNeeded();
    s32 GetLevelPointsRemaining();
    struct UnkU8x2 *GetBrowserEntry(s32 a1);
    s32 GetMultiPartnerFirstLevel(s32 a1);
    s32 GetMultiPartnerSecondLevel(s32 a1);
    s32 GetMultiPartnerThirdLevel(s32 a1);
    s32 GetMultiPartnerPokemonId();

    // the same view with the slot added first, as some readers build the address
    SaveBlock *GetSaveValue_inline8() {
        return (SaveBlock *) ((mWordOffset << 2) + (s32) mBlock);
    }
    SaveBlock *GetSaveValue_inline() {
        return (SaveBlock *) ((s32 *) mBlock + mWordOffset);
    }
    u8 GetSaveValue_inline2() {
        return GetSaveValue_inline()->mPlayerSex;
    }
    u8 GetSaveValue_inline3() {
        return GetSaveValue_inline()->mLevel ^ GetSaveValue_inline()->mLevelKey;
    }
    u8 GetSaveValue_inline4() {
        return GetSaveValue_inline()->mGauge ^ GetSaveValue_inline()->mGaugeKey;
    }
    s32 GetSaveValue_inline5() {
        return GetSaveValue_inline()->mLevelPoints ^ GetSaveValue_inline()->mLevelPointsKey;
    }
    BOOL GetSaveValue_inline6(s32 a) {
        return GetSaveValue_inline()->mDrawnLineLengths[a] != 0;
    }
    void GetNextScriptFunction(char *a1);
    void ClearNextScriptFunction();
    void ResetMapState();
    s32 AddPartyPokemon(s32 a1, s32 a2, s32 a3);
    BOOL RemovePartyPokemon(s32 a1);
    s32 SetGaugeValue(s32 a1);
    u32 GetPartyObjectId(s32 a1, s32 a2);
    void SetPartyNpc(s32 a1, s32 a2, s32 a3, s8 *a4);
    struct Vec2 *GetStoredTargetObjectPosition(s32 a1);
    void SetBrowserState(s32 a1, s32 a2, BOOL a3);
    s32 GetPokePortId(s32 a1);
    void ResetSaveData();
    void ClearSaveValues();
    void ClearChapterValues();
    void ClearQuestValues();
    s32 GetQuestValue(s32 a1, s32 a2);
    void SetChapterValue(s32 a1, s32 a2);
    void SetQuestValue(s32 a1, s32 a2, s32 a3);
    void SetNextScriptFunction(char *a1, s32 a2);
    void ClearParty(s32 a1);
    BOOL RemovePartyNpcAt(s32 a1);
    void ClearScriptTimer();
    void StartScriptCountdown(s32 a1);
    void StartScriptCountUp(s32 a1);
    void AdvanceScriptTimer(s32 a1);
    s32 GetScriptTimerStatus();
    void SetTargetObjectDisabled(s32 a1, s32 a2, BOOL a3);
    BOOL IsTargetObjectDisabled(s32 a1, s32 a2);
    s32 SetCustomPoints(s32 a1);
    void AddCustomPoints(s32 a1);
    s32 SetMultiPlayPoints(s32 a1);
    void SetDictionaryQuestState(s32 a1, s32 a2);
    s32 GetDictionaryQuestState(s32 a1);
    void SetDictionaryEntryState(s32 a1, s32 a2);
    s32 GetDictionaryEntryState(s32 a1);
    s32 SetCustomUpgradeLevel(s32 a1, s32 a2);
    s32 GetSecondGaugeMax();
    s32 GetMapSeqGroup();
    s32 GetMapSeqNumber();
    s32 AddCaptureCount(u32 a1, s32 a2);
    s32 GetBrowserState(u32 a1);
    void func_0205db34(s32 a1);
    s32 AddPokePortId(s32 a1);
    BOOL RemovePokePortId(s32 a1);
    s32 GetPokePortIdCount();
    s32 GetAllPokePortIdCount();
    s32 GetAllPokePortId(s32 a1);
    void ClearPokePortIds();
    void SetMultiPartnerUnlocked(s32 a1, BOOL a2);
    BOOL IsMultiPartnerUnlocked(s32 a1);
    void SetMultiPartnerFirstLevel(s32 a1, s32 a2);
    void SetMultiPartnerSecondLevel(s32 a1, s32 a2);
    void SetMultiPartnerThirdLevel(s32 a1, s32 a2);
    void SetMultiQuestState(s32 a1, s32 a2, BOOL a3);
    s32 GetMultiQuestState(s32 a1);
    void func_0205e1d8(s32 a1, BOOL a2);
    BOOL func_0205e234(s32 a1);
    void func_0205e264(s32 a1, BOOL a2);
    BOOL func_0205e2c0(s32 a1);
    void SetMultiPartner(s32 a1);
    s32 GetMultiPartnerIndex();
    BOOL func_0205e3f8();
    void AddElapsedPlayTime(struct RTCTime *a1, RTCDate *a2);
    void StartPlayTime();
    void StopPlayTime();
    s32 func_0205e970();
    struct BackupSlotBuffer *GetBackupSlotBuffer();
    void SetLevelPoints(s32 a1);
    void SetLevel(s32 a1);
    s32 GetLanguage();
    BOOL IsMapStateStored(s32 a1);
    s32 GetTargetObjectState(s32 a1, s32 a2);
    void NopSaveData();

    /* 00 */ struct Unkov026_020df464 *mBlock;
    /* 04 */ s32 mWordOffset;
    union {
        /* 08 */ s32 mFlags;
        struct {
            /* 08 */ s32 mIsCaptureFailed : 1;
            /* 08 */ s32 mUpperPlayerIconVisible : 1;
            /* 08 */ s32 mIsPlayTimeRunning : 1;
            /* 08 */ s32 mIsGameOverSkipped : 1;
            /* 08 */ s32 mUnk_08_4 : 28;
        };
    };
    /* 0c */ u8 mUnk_0c;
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

static inline struct SaveBlock *GetSaveValue_inline7(void) {
    return (struct SaveBlock *) ((s32) gSaveData.mBlock + (gSaveData.mWordOffset << 2));
}
