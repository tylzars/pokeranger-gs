#include "unk_plain_types.h"
#include "main/code_0205b768.h"
#include "code_02074a94.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02012314.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0205aab0.h"
#include "main/code_0205dd9c.h"
#include "mi_dma_itcm.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "main/code_0205c3a4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0205c43c.h"
#include "code_0208cf44.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "code_0208cf78.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "code_0208086c.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_020620e8.h"
#include "main/code_0205f88c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_02041f14.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "main/code_02060000.h"
#include "main/code_0205f000.h"

SaveData gSaveData;

static inline struct SaveBlock *GetSaveBlockOffsetFirst(void) {
    return (struct SaveBlock *) ((gSaveData.mWordOffset << 2) + (s32) gSaveData.mBlock);
}

s8 *gDefaultNames[2] = {(s8 *) gDefaultNameNatsuya, (s8 *) gDefaultNameNatsumi};

s32 AllocSaveData(void) {
    s32 random;
    s32 offset;

    random = RandomBelow(0x20);
    gSaveData.mBlock = (s32 *) AllocMemory(0x8b9c, 4);
    offset = ~random & 0x1f;
    gSaveData.mWordOffset = offset;
    return offset;
}

void SaveData::ResetSaveData() {
    u32 index;
    s32 i;
    s32 j;
    s32 k;

    MI_CpuFill8(mBlock, 0, 0x8b9c);
    mWordOffset = ~RandomBelow(0x20) & 0x1f;
    GetSaveBlock()->mMapId = 0;
    struct SaveBlock *record = GetSaveBlock();
    record->mFieldPosition.mX = 0x166000;
    record->mFieldPosition.mY = 0x164000;
    GetSaveBlock()->mRideKind = PLAYER_RIDE_NONE;
    GetSaveBlock()->mChapter = 0;
    GetSaveBlock()->mLevelPoints = 0;
    GetSaveBlock()->mLevelPointsKey = 0;
    GetSaveBlock()->mLevel = 1;
    GetSaveBlock()->mLevelKey = 0;
    GetSaveBlock()->mGauge = 0xa;
    GetSaveBlock()->mGaugeKey = 0;
    GetSaveBlock()->mSecondGauge = 0;
    GetSaveBlock()->mMaxChargeLevel = 0;
    GetSaveBlock()->mHasMapState = FALSE;
    for (index = 0; index < 0x20; index++) {
        GetSaveBlock()->mNextScriptFunction[index] = 0;
        GetSaveBlock()->mNextScriptFunctionKey[index] = 0;
    }
    GetSaveBlock()->mNextScriptUsesFade = 1;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 0xa; j++) {
            GetSaveBlock()->mPartyPokemonIds[i][j] = -1;
            GetSaveBlock()->mPartyObjectIds[i][j] = 0;
        }
    }
    for (k = 0; k < 2; k++) {
        GetSaveBlock()->mPartyNpcIds[k] = -1;
        GetSaveBlock()->mPartyNpcObjectIds[k] = 0;
        GetSaveBlock()->mPartyNpcNames[k][0] = 0;
    }
    GetSaveBlock()->mDisabledWildPokemonBits = 0;
    GetSaveBlock()->mUnk_1cec = 0;
    GetSaveBlock()->mEnabledNpcBits = -1;
    ClearSaveValues();
    ClearChapterValues();
    ClearQuestValues();
    GetSaveBlock()->mPushAngle = 0;
    GetSaveBlock()->mPushSpeed = 0;
    GetSaveBlock()->mFloorPushSpeed = 0xb33;
    GetSaveBlock()->mFloorCarrySpeed = 0x2000;
    GetSaveBlock()->mShowsPartner = TRUE;
    for (i = 0; i < 4; i++) {
        GetSaveBlock()->mPlayerName[i] = 0x30;
    }
    GetSaveBlock()->mPlayerName[4] = 0;
    mFlags |= 2;
    for (i = 0; i < 7; i++) {
        GetSaveBlock()->mPokePortIds[i] = 0xff;
    }
    GetSaveBlock()->mPokePortIdCount = 0;
    SetMultiPartnerUnlocked(0, TRUE);
    SetMultiPartner(0);
    SetMultiQuestState(1, MULTI_QUEST_STATE_OPEN, FALSE);
    GetSaveBlock()->mMultiPlayPoints = 0;
    GetSaveBlock()->mMultiPlayPointsKey = 0;
    GetSaveBlock()->mMultiPlayLevel = 1;
    GetSaveBlock()->mMultiPlayLevelKey = 0;
    GetSaveBlock()->mMultiPlayLevelPoints = 0;
    GetSaveBlock()->mMultiPlayLevelPointsKey = 0;
    GetSaveBlock()->mMultiPartnerThirdValue = 0xf;
    MI_CpuFill8(GetSaveBlock()->mDictionaryQuestStates, 0, sizeof(GetSaveBlock()->mDictionaryQuestStates));
    MI_CpuFill8(GetSaveBlock()->mDictionaryEntryStates, 0, sizeof(GetSaveBlock()->mDictionaryEntryStates));
    GetSaveBlock()->mIsDownloadMission = FALSE;
    for (index = 0; index < 0x1f; index++) {
        GetSaveBlock()->mDrawnLineLengths[index] = 0;
    }
    mLastDay = 0;
    mLastMonth = 0;
    mFlags &= ~1;
    mUndamaged = 0;
    mFlags &= ~4;
    mFlags &= ~8;
    GetSaveBlock()->mHasWildPokemonStates = FALSE;
    GetSaveBlock()->mWildPokemonStateMapId = -1;
}

// non-matching: regs, sched
void SaveData::SetPlayerSexAndDefaultName(s32 sex) {
    struct SaveBlock *saveBlock;
    s8 *defaultName;

    saveBlock = GetSaveBlock();
    defaultName = gDefaultNames[sex];
    saveBlock->mPlayerSex = sex;
    for (u32 charIndex = 0; charIndex < 9; charIndex++) {
        GetSaveBlock()->mPlayerName[charIndex] = *defaultName++;
    }
    GetSaveBlock()->mPlayerName[9] = 0;
}

void SaveData::ClearSaveValues() {

    for (s32 i = 0; i < 0x32; i++) {
        GetSaveBlock()->mSaveValues[i] = 0;
    }
}

void SaveData::ClearChapterValues() {

    for (s32 i = 0; i < 0x28; i++) {
        GetSaveBlock()->mChapterValues[i] = 0;
    }
}

void SaveData::ClearQuestValues() {
    s32 i;

    for (i = 0; i < 0x3c; i++) {
        for (s32 j = 0; j < 5; j++) {
            GetSaveBlock()->mQuestValues[i][j] = 0;
        }
    }
}

s32 SaveData::GetSaveValue(s32 index) {
    return GetSaveBlock()->mSaveValues[index];
}

s32 SaveData::GetChapterValue(s32 index) {
    return GetSaveBlock()->mChapterValues[index];
}

s32 SaveData::GetQuestValue(s32 quest, s32 field) {
    return GetSaveBlock()->mQuestValues[quest][field];
}

s32 SaveData::GetSceneArg(s32 index) {
    return GetSaveBlock()->mSceneArgs[index];
}

const s8 gDefaultNameNatsumi[0xc] = {-29, -125, -118, -29, -125, -124, -29, -125, -97, 0, 0, 0};
const s8 gDefaultNameNatsuya[0xc] = {-29, -125, -118, -29, -125, -124, -29, -125, -92, 0, 0, 0};

void SaveData::SetSaveValue(s32 index, s32 value) {
    GetSaveBlock()->mSaveValues[index] = value;
}

void SaveData::SetChapterValue(s32 index, s32 value) {
    GetSaveBlock()->mChapterValues[index] = value;
}

void SaveData::SetQuestValue(s32 quest, s32 field, s32 value) {
    GetSaveBlock()->mQuestValues[quest][field] = value;
}

void SaveData::SetSceneArg(s32 index, s32 value) {
    GetSaveBlock()->mSceneArgs[index] = value;
}

void SaveData::SetNextScriptFunction(char *name, s32 usesFade) {
    struct SaveBlock *record;

    if (name != NULL) {
        STD_CopyLStringZeroFill((u8 *) GetSaveBlock()->mNextScriptFunction, (s8 *) name, 0x20);
        record = GetSaveBlock();
        record->mNextScriptUsesFade = usesFade;
        for (u32 i = 0; i < 0x20; i++) {
            GetSaveBlock()->mNextScriptFunctionKey[i] = RandomBelow(0xff);
            GetSaveBlock()->mNextScriptFunction[i] ^= GetSaveBlock()->mNextScriptFunctionKey[i];
        }
        return;
    }
    ClearNextScriptFunction();
}

void SaveData::GetNextScriptFunction(char *name) {
    s32 i;

    for (i = 0; i < 0x20; i++) {
        name[i] = GetSaveBlock()->mNextScriptFunction[i] ^ GetSaveBlock()->mNextScriptFunctionKey[i];
    }
}

void SaveData::ClearNextScriptFunction() {

    MI_CpuFill8(GetSaveBlock()->mNextScriptFunction, 0, sizeof(GetSaveBlock()->mNextScriptFunction));
    for (u32 i = 0; i < 0x20; i++) {
        GetSaveBlock()->mNextScriptFunctionKey[i] = RandomBelow(0xff);
        GetSaveBlock()->mNextScriptFunction[i] ^= GetSaveBlock()->mNextScriptFunctionKey[i];
    }
    GetSaveBlock()->mNextScriptUsesFade = 1;
}

void SaveData::ResetMapState() {
    GetSaveBlock()->mDisabledWildPokemonBits = 0;
    GetSaveBlock()->mUnk_1cec = 0;
    GetSaveBlock()->mEnabledNpcBits = -1;
    GetSaveBlock()->mMapFrames = 0;
    GetSaveBlock()->mReturnPoint.x = 0;
    GetSaveBlock()->mReturnPoint.y = 0;
    GetSaveBlock()->mFrameFlag = 0;
    GetSaveBlock()->mPushAngle = 0;
    GetSaveBlock()->mPushSpeed = 0;
    GetSaveBlock()->mFloorPushSpeed = 0xb33;
    GetSaveBlock()->mFloorCarrySpeed = 0x2000;
    GetSaveBlock()->mFrameFlag = 0;
    GetSaveBlock()->mIsFrameFlagUpdated = 0;
}

static inline s32 GetSavedPartyPokemonId(s32 party, s32 position) {
    return GetSaveBlock()->mPartyPokemonIds[party][position];
}

s32 SaveData::AddPartyPokemon(s32 pokemonId, s32 objectId, s32 party) {
    s32 i;
    s32 mapKind;
    s32 j;

    if (party < 0) {
        mapKind = gFieldMapDataManage.GetRow(GetSaveBlock()->mMapId)->mMapKind;
        switch (mapKind) {
            case 1:
                party = 1;
                break;
            case 7:
                party = 2;
                break;
            case 0xa:
                party = 3;
                break;
            default:
                party = 0;
                break;
        }
    }
    for (i = 0; i < 9; i++) {
        if (GetSavedPartyPokemonId(party, i) < 0) {
            GetSaveBlock()->mPartyPokemonIds[party][i] = pokemonId;
            GetSaveBlock()->mPartyObjectIds[party][i] = objectId;
            return i + 1;
        }
    }
    for (j = 0; j < 8; j++) {
        GetSaveBlock()->mPartyPokemonIds[party][j] = GetSaveBlock()->mPartyPokemonIds[party][j + 1];
        GetSaveBlock()->mPartyObjectIds[party][j] = GetSaveBlock()->mPartyObjectIds[party][j + 1];
    }
    GetSaveBlock()->mPartyPokemonIds[party][8] = pokemonId;
    GetSaveBlock()->mPartyObjectIds[party][8] = objectId;
    return 9;
}

BOOL RemovePartyPokemonAt(void *save, s32 position, s32 party) {
    s32 slot;
    s32 mapKind;

    slot = position;
    if (party < 0) {
        mapKind = gFieldMapDataManage.GetRow(GetSaveBlock()->mMapId)->mMapKind;
        switch (mapKind) {
            case 1:
                party = 1;
                break;
            case 7:
                party = 2;
                break;
            case 0xa:
                party = 3;
                break;
            default:
                party = 0;
                break;
        }
    }
    if (slot >= 0 && slot < 9) {
        while (slot < 8) {
            GetSaveBlock()->mPartyPokemonIds[party][slot] = GetSaveBlock()->mPartyPokemonIds[party][slot + 1];
            GetSaveBlock()->mPartyObjectIds[party][slot] = GetSaveBlock()->mPartyObjectIds[party][slot + 1];
            slot++;
        }
        GetSaveBlock()->mPartyPokemonIds[party][8] = -1;
        GetSaveBlock()->mPartyObjectIds[party][8] = 0;
        return TRUE;
    }
    return FALSE;
}

BOOL SaveData::RemovePartyPokemon(s32 objectId) {
    s32 party;
    s32 slot;
    BOOL isFound;

    isFound = FALSE;
    for (party = 0; party < 4; party++) {
        for (slot = 0; slot < 9; slot++) {
            if (objectId == GetSaveBlock()->mPartyObjectIds[party][slot]) {
                isFound = TRUE;
            }
            if (isFound != FALSE) {
                for (; slot < 8; slot++) {
                    GetSaveBlock()->mPartyObjectIds[party][slot] = GetSaveBlock()->mPartyObjectIds[party][slot + 1];
                    GetSaveBlock()->mPartyPokemonIds[party][slot] = GetSaveBlock()->mPartyPokemonIds[party][slot + 1];
                }
                GetSaveBlock()->mPartyObjectIds[party][8] = 0;
                GetSaveBlock()->mPartyPokemonIds[party][8] = -1;
                return TRUE;
            }
        }
    }
    return FALSE;
}

void SaveData::ClearParty(s32 party) {
    s32 i;

    if (party < 0) {
        return;
    }
    for (i = 0; i < 0xa; i++) {
        GetSaveBlock()->mPartyPokemonIds[party][i] = -1;
        GetSaveBlock()->mPartyObjectIds[party][i] = 0;
    }
}

s32 SaveData::GetPartyCount(s32 party) {
    s32 mapKind;
    s32 i;

    if (party < 0) {
        mapKind = gFieldMapDataManage.GetRow(GetSaveBlock()->mMapId)->mMapKind;
        switch (mapKind) {
            case 1:
                party = 1;
                break;
            case 7:
                party = 2;
                break;
            case 0xa:
                party = 3;
                break;
            default:
                party = 0;
                break;
        }
    }
    for (i = 0; i < 9; i++) {
        if (GetSaveBlock()->mPartyPokemonIds[party][i] < 0) {
            return i;
        }
    }
    return i;
}

s32 SaveData::GetPartyPokemonId(s32 index, s32 party) {
    s32 mapKind;

    if (party < 0) {
        mapKind = gFieldMapDataManage.GetRow(GetSaveBlock()->mMapId)->mMapKind;
        switch (mapKind) {
            case 1:
                party = 1;
                break;
            case 7:
                party = 2;
                break;
            case 0xa:
                party = 3;
                break;
            default:
                party = 0;
                break;
        }
    }
    return GetSaveBlock()->mPartyPokemonIds[party][index];
}

u32 SaveData::GetPartyObjectId(s32 index, s32 party) {
    s32 mapKind;

    if (party < 0) {
        mapKind = gFieldMapDataManage.GetRow(GetSaveBlock()->mMapId)->mMapKind;
        switch (mapKind) {
            case 1:
                party = 1;
                break;
            case 7:
                party = 2;
                break;
            case 0xa:
                party = 3;
                break;
            default:
                party = 0;
                break;
        }
    }
    return GetSaveBlock()->mPartyObjectIds[party][index];
}

void SaveData::SetPartyNpc(s32 index, s32 npcRow, s32 objectId, s8 *nameBytes) {
    const char *name = (const char *) nameBytes;
    GetSaveBlock()->mPartyNpcIds[index] = npcRow;
    GetSaveBlock()->mPartyNpcObjectIds[index] = objectId;
    STD_CopyLStringZeroFill((u8 *) GetSaveBlock()->mPartyNpcNames[index], (s8 *) name, 0x20);
}

BOOL SaveData::RemovePartyNpcAt(s32 index) {
    if (index >= 0 && index < 2) {
        while (index < 2) {
            GetSaveBlock()->mPartyNpcIds[index] = GetSaveBlock()->mPartyNpcIds[index + 1];
            GetSaveBlock()->mPartyNpcObjectIds[index] = GetSaveBlock()->mPartyNpcObjectIds[index + 1];
            index++;
        }
        GetSaveBlock()->mPartyNpcIds[1] = -1;
        GetSaveBlock()->mPartyNpcObjectIds[1] = 0;
        return TRUE;
    }
    return FALSE;
}

BOOL RemovePartyNpc(SaveData *save, s32 objectId) {
    BOOL isFound;
    s32 i;
    s32 j;

    isFound = FALSE;
    for (i = 0; i < 2; i++) {
        if (objectId == GetSaveBlock()->mPartyNpcObjectIds[i]) {
            isFound = TRUE;
        }
        if (isFound != FALSE) {
            for (j = i; j < 1; j++) {
                GetSaveBlock()->mPartyNpcObjectIds[j] = GetSaveBlock()->mPartyNpcObjectIds[j + 1];
                GetSaveBlock()->mPartyNpcIds[j] = GetSaveBlock()->mPartyNpcIds[j + 1];
                CopyStringUpToSize(GetSaveBlock()->mPartyNpcNames[j], GetSaveBlock()->mPartyNpcNames[j + 1], 0x20);
            }
            GetSaveBlock()->mPartyNpcObjectIds[1] = 0;
            GetSaveBlock()->mPartyNpcIds[1] = -1;
            GetSaveBlock()->mPartyNpcNames[1][0] = 0;
        }
    }
    return isFound;
}

s32 SaveData::GetPartyNpcCount() {
    s32 i;

    for (i = 0; i < 2; i++) {
        if (GetSaveBlock()->mPartyNpcIds[i] < 0) {
            return i;
        }
    }
    return i;
}

void SetStoredTargetObjectPosition(SaveData *save, s32 index, const struct Vec2 *position) {
    GetSaveBlock()->mTargetObjectPositions[index] = *position;
}

struct Vec2 *SaveData::GetStoredTargetObjectPosition(s32 index) {
    return &GetSaveBlock()->mTargetObjectPositions[index];
}

void SaveData::ClearScriptTimer() {
    GetSaveBlock()->mScriptTimerFrames = 0;
    GetSaveBlock()->mScriptTimerMode = 0;
    GetSaveBlock()->mScriptTimerLength = 0;
}

void SaveData::StartScriptCountdown(s32 frames) {
    GetSaveBlock()->mScriptTimerFrames = frames;
    GetSaveBlock()->mScriptTimerMode = SCRIPT_TIMER_MODE_DOWN;
    GetSaveBlock()->mScriptTimerLength = frames;
}

void SaveData::StartScriptCountUp(s32 frames) {
    GetSaveBlock()->mScriptTimerFrames = 0;
    GetSaveBlock()->mScriptTimerMode = SCRIPT_TIMER_MODE_UP;
    GetSaveBlock()->mScriptTimerLength = frames;
}

const u8 gCustomUpgradeLimits[8] = {0xa, 0xa, 4, 3, 2, 2, 2, 0};

void SaveData::AdvanceScriptTimer(s32 frames) {
    switch (GetSaveBlock()->mScriptTimerMode) {
        case SCRIPT_TIMER_MODE_DOWN:
            GetSaveBlock()->mScriptTimerFrames -= frames;
            if (GetSaveBlock()->mScriptTimerFrames < 0) {
                GetSaveBlock()->mScriptTimerFrames = 0;
            }
            break;
        case SCRIPT_TIMER_MODE_UP:
            GetSaveBlock()->mScriptTimerFrames += frames;
            if (GetSaveBlock()->mScriptTimerFrames > GetSaveBlock()->mScriptTimerLength) {
                GetSaveBlock()->mScriptTimerFrames = GetSaveBlock()->mScriptTimerLength;
            }
            break;
    }
}

s32 SaveData::GetScriptTimerStatus() {
    switch (GetSaveBlock()->mScriptTimerMode) {
        case SCRIPT_TIMER_MODE_DOWN:
            return GetSaveBlock()->mScriptTimerFrames > 0 ? SCRIPT_TIMER_COUNTING_DOWN : SCRIPT_TIMER_COUNTDOWN_ENDED;
        case SCRIPT_TIMER_MODE_UP:
            return GetSaveBlock()->mScriptTimerFrames < GetSaveBlock()->mScriptTimerLength
                       ? SCRIPT_TIMER_COUNTING_UP
                       : SCRIPT_TIMER_COUNT_UP_ENDED;
        default:
            return SCRIPT_TIMER_NONE;
    }
}

void SetMapStateStored(SaveData *save, s32 mapId) {
    GetSaveBlock()->mMapStateStoredBits[mapId >> 3] |= 1 << (mapId & 7);
}

BOOL SaveData::IsMapStateStored(s32 mapId) {
    s32 isStored;

    isStored = 1;
    if ((GetSaveBlock()->mMapStateStoredBits[mapId >> 3] & (isStored << (mapId & 7))) == 0) {
        isStored = 0;
    }
    return isStored;
}

void SetTargetObjectState(SaveData *save, s32 mapId, s32 target, s32 state) {
    s32 shift;

    if (mapId >= 0x188 || target >= 0x20) {
        return;
    }
    shift = (u32) (target << 0x1e) >> 0x1d;
    GetSaveBlock()->mTargetObjectStates[mapId][target >> 2] &= ~(3 << shift);
    GetSaveBlock()->mTargetObjectStates[mapId][target >> 2] |= (state & 3) << shift;
}

s32 SaveData::GetTargetObjectState(s32 mapId, s32 target) {
    s32 state = 0;
    if (mapId < 0x188 && target < 0x20) {
        state = (GetSaveBlock()->mTargetObjectStates[mapId][target >> 2] >> ((u32) (target << 0x1e) >> 0x1d)) & 3;
    }
    return state;
}

void SaveData::SetTargetObjectDisabled(s32 mapId, s32 target, BOOL isDisabled) {
    s32 bit;

    if (mapId >= 0x188 || target >= 0x20) {
        return;
    }
    bit = target & 7;
    GetSaveBlock()->mTargetObjectDisabledBits[mapId][target >> 3] &= ~(1 << bit);
    GetSaveBlock()->mTargetObjectDisabledBits[mapId][target >> 3] |= (isDisabled & 1) << bit;
}

static inline s32 IsTargetObjectBitSet(s32 area, s32 objectIndex) {
    s32 isSet;

    isSet = 1;
    if ((GetSaveBlock()->mTargetObjectDisabledBits[area][objectIndex >> 3] & (isSet << (objectIndex & 7))) == 0) {
        isSet = 0;
    }
    return isSet;
}

BOOL SaveData::IsTargetObjectDisabled(s32 mapId, s32 target) {
    s32 isDisabled;

    isDisabled = 0;
    if (mapId < 0x188 && target < 0x20) {
        isDisabled = IsTargetObjectBitSet(mapId, target);
    }
    return isDisabled;
}

static inline s32 ClampGauge(SaveData *saveData, s32 gauge) {
    if (gauge > saveData->GetGaugeMax()) {
        gauge = saveData->GetGaugeMax();
    } else if (gauge < 0) {
        gauge = 0;
    }
    return gauge;
}

s32 SaveData::SetGaugeValue(s32 value) {
    GetSaveBlock()->mGaugeKey = RandomBelow(0xff);
    GetSaveBlock()->mGauge = GetSaveBlock()->mGaugeKey ^ ClampGauge(this, value);
    return (u8) (GetSaveBlock()->mGauge ^ GetSaveBlock()->mGaugeKey);
}

static inline s32 ClampCustomPoints(s32 points) {
    if (points > 0x1869f) {
        points = 0x1869f;
    } else if (points < 0) {
        points = 0;
    }
    return points;
}

s32 SaveData::SetCustomPoints(s32 points) {
    GetSaveBlock()->mCustomPointsKey = RandomBelow(-1);
    GetSaveBlock()->mCustomPoints = GetSaveBlock()->mCustomPointsKey ^ ClampCustomPoints(points);
    return GetSaveBlock()->mCustomPoints ^ GetSaveBlock()->mCustomPointsKey;
}

void SaveData::AddCustomPoints(s32 points) {
    SetCustomPoints(points + (GetSaveBlock()->mCustomPoints ^ GetSaveBlock()->mCustomPointsKey));
}

s32 SaveData::SetMultiPlayPoints(s32 points) {
    GetSaveBlock()->mMultiPlayPointsKey = RandomBelow(-1);
    GetSaveBlock()->mMultiPlayPoints = GetSaveBlock()->mMultiPlayPointsKey ^ ClampCustomPoints(points);
    return GetSaveBlock()->mMultiPlayPoints ^ GetSaveBlock()->mMultiPlayPointsKey;
}

void SaveData::SetDictionaryQuestState(s32 quest, s32 state) {
    s32 shift;

    if (quest < 0) {
        return;
    }
    if (quest >= 0x3c) {
        return;
    }
    if (state < 0) {
        return;
    }
    if (state >= 3) {
        return;
    }
    shift = (u32) (quest << 0x1f) >> 0x1d;
    GetSaveBlock()->mDictionaryQuestStates[quest >> 1] &= ~(0xf << shift);
    GetSaveBlock()->mDictionaryQuestStates[quest >> 1] |= state << shift & 0xff;
}

s32 SaveData::GetDictionaryQuestState(s32 quest) {
    if (quest < 0 || quest >= 0x3c) {
        return 0;
    }
    return (GetSaveBlock()->mDictionaryQuestStates[quest >> 1] >> ((u32) (quest << 0x1f) >> 0x1d)) & 0xf;
}

void SaveData::SetDictionaryEntryState(s32 entry, s32 state) {
    s32 shift;

    if (entry < 0) {
        return;
    }
    if (entry >= 0x28) {
        return;
    }
    if (state < 0) {
        return;
    }
    if (state >= 3) {
        return;
    }
    shift = (u32) (entry << 0x1f) >> 0x1d;
    GetSaveBlock()->mDictionaryEntryStates[entry >> 1] &= ~(0xf << shift);
    GetSaveBlock()->mDictionaryEntryStates[entry >> 1] |= state << shift & 0xff;
}

s32 SaveData::GetDictionaryEntryState(s32 entry) {
    if (entry < 0 || entry >= 0x28) {
        return 0;
    }
    return (GetSaveBlock()->mDictionaryEntryStates[entry >> 1] >> ((u32) (entry << 0x1f) >> 0x1d)) & 0xf;
}

s32 SaveData::SetCustomUpgradeLevel(s32 upgrade, s32 level) {
    s32 clamped;

    if (upgrade >= 0 && upgrade < 7) {
        clamped = gCustomUpgradeLimits[upgrade];
        if (level <= clamped) {
            if (level < 0) {
                level = 0;
            }
            clamped = level;
        }
        GetSaveBlock()->mCustomUpgradeLevels[upgrade] = clamped;
        return GetSaveBlock()->mCustomUpgradeLevels[upgrade];
    }
    return 0;
}

s32 SaveData::GetGaugeMax() {
    s32 base;

    base = gLevelTable.GetEntry((GetSaveBlock()->mLevel ^ GetSaveBlock()->mLevelKey) & 0xff)->mGaugeMax;
    return base + GetSaveBlock()->mCustomUpgradeLevels[0] * 5;
}

s32 SaveData::GetSecondGaugeMax() {
    return 0;
}

s32 SaveData::GetPower() {
    s32 base;

    base = gLevelTable.GetEntry((GetSaveBlock()->mLevel ^ GetSaveBlock()->mLevelKey) & 0xff)->mPower;
    return base + GetSaveBlock()->mCustomUpgradeLevels[1] * 5;
}

s32 SaveData::GetLineLength() {
    return (GetSaveBlock()->mCustomUpgradeLevels[2] << 4) + 0x1c0;
}

s32 SaveData::GetLevelPointsNeeded() {
    return gLevelTable.GetEntry((GetSaveBlock()->mLevel ^ GetSaveBlock()->mLevelKey) & 0xff)->mPointsNeeded;
}

s32 SaveData::GetLevelPointsRemaining() {
    struct LevelRow *row;

    row = gLevelTable.GetEntry((GetSaveBlock()->mLevel ^ GetSaveBlock()->mLevelKey) & 0xff);
    if ((u8) (GetSaveBlock()->mLevel ^ GetSaveBlock()->mLevelKey) >= 0x63) {
        return 0;
    }
    return row->mPointsNeeded - (GetSaveBlock()->mLevelPoints ^ GetSaveBlock()->mLevelPointsKey);
}

s32 SaveData::GetMapSeqGroup() {
    struct FieldMapDataRow *row;

    row = gFieldMapDataManage.GetRow(GetSaveBlock()->mMapId);
    return row != NULL ? row->mSeqNumber + 1 : 0;
}

s32 SaveData::GetMapSeqNumber() {
    struct FieldMapDataRow *row;

    row = gFieldMapDataManage.GetRow(GetSaveBlock()->mMapId);
    return row != NULL ? row->mSeqNumber : 0;
}

struct BrowserEntry *SaveData::GetBrowserEntry(s32 numberArg) {
    u32 number = numberArg;
    if (number >= 0x1f4) {
        return NULL;
    }
    return &GetSaveBlock()->mBrowserEntries[number];
}

s32 GetCaptureCount(SaveData *save, u32 number) {
    if (number >= 0x1f4) {
        return 0;
    }
    return GetSaveBlock()->mBrowserEntries[number].mCaptureCount;
}

void SetCaptureCount(SaveData *save, u32 number, s32 count) {
    if (number >= 0x1f4) {
        return;
    }
    if (count > 0x64) {
        count = 0x64;
    } else if (count < 0) {
        count = 0;
    }
    GetSaveBlock()->mBrowserEntries[number].mCaptureCount = count;
}

s32 SaveData::AddCaptureCount(u32 number, s32 amount) {
    s32 count;

    if (number < 0x1f4) {
        count = amount + GetSaveBlock()->mBrowserEntries[number].mCaptureCount;
        if (count > 0x64) {
            count = 0x64;
        } else if (count < 0) {
            count = 0;
        }
        GetSaveBlock()->mBrowserEntries[number].mCaptureCount = count;
        return GetSaveBlock()->mBrowserEntries[number].mCaptureCount;
    }
    return 0;
}

s32 SaveData::GetBrowserState(u32 number) {
    if (number >= 0x1f4) {
        return 0;
    }
    return GetSaveBlock()->mBrowserEntries[number].mState;
}

void SaveData::SetBrowserState(s32 numberArg, s32 state, BOOL isForced) {
    u32 number = numberArg;
    if (number >= 0x1f4) {
        return;
    }
    if (state > GetSaveBlock()->mBrowserEntries[number].mState || isForced != 0) {
        GetSaveBlock()->mBrowserEntries[number].mState = state;
    }
}

void SaveData::SetUndamaged(s32 value) {
    if (value > 2) {
        value = 2;
    } else if (value < 0) {
        value = 0;
    }
    mUndamaged = value;
}

s32 SaveData::AddPokePortId(s32 pokePortId) {
    s32 i;
    s32 j;

    for (i = 0; i < GetSaveBlock()->mPokePortIdCount; i++) {
        if (pokePortId == GetSaveBlock()->mPokePortIds[i]) {
            return GetSaveBlock()->mPokePortIdCount;
        }
    }
    if (GetSaveBlock()->mPokePortIdCount < 7) {
        GetSaveBlock()->mPokePortIds[GetSaveBlock()->mPokePortIdCount] = pokePortId;
        GetSaveBlock()->mPokePortIdCount++;
    } else {
        for (j = 0; j < 6; j++) {
            GetSaveBlock()->mPokePortIds[j] = GetSaveBlock()->mPokePortIds[j + 1];
        }
        GetSaveBlock()->mPokePortIds[6] = pokePortId;
    }
    return GetSaveBlock()->mPokePortIdCount;
}

BOOL SaveData::RemovePokePortId(s32 pokePortId) {
    s32 i;

    for (i = 0; i < GetSaveBlock()->mPokePortIdCount; i++) {
        if (pokePortId == GetSaveBlock()->mPokePortIds[i]) {
            for (; i < GetSaveBlock()->mPokePortIdCount - 1; i++) {
                GetSaveBlock()->mPokePortIds[i] = GetSaveBlock()->mPokePortIds[i + 1];
            }
            GetSaveBlock()->mPokePortIds[GetSaveBlock()->mPokePortIdCount - 1] = 0xff;
            GetSaveBlock()->mPokePortIdCount--;
            return TRUE;
        }
    }
    return FALSE;
}

s32 SaveData::GetPokePortIdCount() {
    return GetSaveBlock()->mPokePortIdCount;
}

s32 SaveData::GetPokePortId(s32 index) {
    if (index >= 0) {
        if (index < GetSaveBlock()->mPokePortIdCount) {
            return GetSaveBlock()->mPokePortIds[index];
        }
    }
    return 0xff;
}

s32 SaveData::GetAllPokePortIdCount() {
    s32 count;
    s32 i;

    count = GetPokePortIdCount();
    i = 0;
    if (GetPartyCount(i) > 0) {
        do {
            if ((0xfff & (GetPartyObjectId(i, 0) >> 0x10)) == 0x800) {
                count++;
            }
            i++;
        } while (i < GetPartyCount(0));
    }
    return count;
}

s32 SaveData::GetAllPokePortId(s32 index) {
    s32 listCount;
    s32 remaining;
    s32 i;
    u32 objectId;

    listCount = GetSaveBlock()->mPokePortIdCount;
    if (index < listCount) {
        return GetPokePortId(index);
    }
    i = 0;
    remaining = index - listCount;
    if (GetPartyCount(i) > 0) {
        do {
            objectId = GetPartyObjectId(i, 0);
            if ((0xfff & (objectId >> 0x10)) == 0x800) {
                if (remaining > 0) {
                    remaining--;
                } else {
                    return (u16) objectId & 0xff;
                }
            }
            i++;
        } while (i < GetPartyCount(0));
    }
    return 0xff;
}

void SaveData::ClearPokePortIds() {

    for (s32 i = 0; i < 7; i++) {
        GetSaveBlock()->mPokePortIds[i] = 0xff;
    }
    GetSaveBlock()->mPokePortIdCount = 0;
}

void SaveData::SetMultiPartnerUnlocked(s32 partner, BOOL isUnlocked) {
    if (isUnlocked != 0) {
        if (GetSaveBlock()->mMultiPartners[partner].mIsUnlocked != FALSE) {
            return;
        }
        GetSaveBlock()->mMultiPartners[partner].mIsUnlocked = TRUE;
        GetSaveBlock()->mMultiPartners[partner].mFirstLevel = 1;
        GetSaveBlock()->mMultiPartners[partner].mSecondLevel = 1;
        GetSaveBlock()->mMultiPartners[partner].mThirdLevel = 1;
        return;
    }
    GetSaveBlock()->mMultiPartners[partner].mIsUnlocked = FALSE;
}

BOOL SaveData::IsMultiPartnerUnlocked(s32 partner) {
    return GetSaveBlock()->mMultiPartners[partner].mIsUnlocked != FALSE;
}

void SaveData::SetMultiPartnerFirstLevel(s32 partner, s32 level) {
    GetSaveBlock()->mMultiPartners[partner].mFirstLevel = (u8) level;
}

s32 SaveData::GetMultiPartnerFirstLevel(s32 partner) {
    return GetSaveBlock()->mMultiPartners[partner].mFirstLevel;
}

void SaveData::SetMultiPartnerSecondLevel(s32 partner, s32 level) {
    GetSaveBlock()->mMultiPartners[partner].mSecondLevel = (u8) level;
}

s32 SaveData::GetMultiPartnerSecondLevel(s32 partner) {
    return GetSaveBlock()->mMultiPartners[partner].mSecondLevel;
}

void SaveData::SetMultiPartnerThirdLevel(s32 partner, s32 level) {
    GetSaveBlock()->mMultiPartners[partner].mThirdLevel = (u8) level;
}

s32 SaveData::GetMultiPartnerThirdLevel(s32 partner) {
    return GetSaveBlock()->mMultiPartners[partner].mThirdLevel;
}

void SaveData::SetMultiQuestState(s32 quest, s32 state, BOOL isForced) {
    s32 flags;

    flags = GetSaveBlockOffsetFirst()->mMultiQuestStates[quest];
    if ((flags & 0xf) >= state && isForced == 0) {
        return;
    }
    GetSaveBlockOffsetFirst()->mMultiQuestStates[quest] = state & 0xff | (flags & 0xf0);
}

s32 SaveData::GetMultiQuestState(s32 quest) {
    return GetSaveBlock()->mMultiQuestStates[quest] & 0xf;
}

void SaveData::SetMultiQuestFlag80(s32 quest, BOOL isSet) {
    if (isSet != 0) {
        GetSaveBlock()->mMultiQuestStates[quest] |= 0x80;
        return;
    }
    GetSaveBlock()->mMultiQuestStates[quest] &= ~0x80;
}

BOOL SaveData::HasMultiQuestFlag40(s32 quest) {
    return (GetSaveBlock()->mMultiQuestStates[quest] & 0x40) != 0;
}

void SaveData::SetMultiQuestFlag40(s32 quest, BOOL isSet) {
    if (isSet != 0) {
        GetSaveBlock()->mMultiQuestStates[quest] |= 0x40;
        return;
    }
    GetSaveBlock()->mMultiQuestStates[quest] &= ~0x40;
}

BOOL SaveData::HasMultiQuestFlag80(s32 quest) {
    return (GetSaveBlock()->mMultiQuestStates[quest] & 0x80) != 0;
}

void SaveData::SetMultiPartner(s32 partner) {
    s32 i;

    ClearParty(3);
    GetSaveBlock()->mMultiPartnerIndex = partner;
    for (i = 0; i < GetPartyCount(0); i++) {
        if (GetPartyObjectId(i, 0) == 0x58010fff) {
            if (GetPartyPokemonId(i, 0) != LookupMultiPartnerPokemonId(partner)) {
                RemovePartyPokemon(0x58010fff);
            }
            return;
        }
    }
}

s32 SaveData::GetMultiPartnerPokemonId() {
    return LookupMultiPartnerPokemonId(GetSaveBlock()->mMultiPartnerIndex);
}

s32 SaveData::GetMultiPartnerIndex() {
    return GetSaveBlock()->mMultiPartnerIndex;
}

BOOL SaveData::HasHighRideScore() {
    s32 value;

    value = GetSaveBlock()->mRideKind;
    if (value < 0) {
        return FALSE;
    }
    if (value > PLAYER_RIDE_RATYS) {
        return FALSE;
    }
    return GetSaveBlock()->mRideScore >= 0x3e8;
}

void SaveData::AddElapsedPlayTime(RTCTime *time, RTCDate *date) {
    RTCTime timeNow;
    RTCDate dateNow;
    s32 years;
    s32 months;
    s32 days;
    s32 hours;
    s32 minutes;
    s32 seconds;
    s32 i;
    s32 lastMonth;
    s32 month;
    s32 year;

    if (mFlags << 0x1d >> 0x1f == 0) {
        return;
    }
    if (mLastDay == 0 || mLastMonth == 0) {
        return;
    }
    if (!time) {
        RTC_GetTime(&timeNow);
        time = &timeNow;
    }
    if (!date) {
        RTC_GetDate(&dateNow);
        date = &dateNow;
    }
    if (GetSaveBlock()->mIsPlayTimeFull == 0) {
        year = mLastYear;
        lastMonth = mLastMonth;
        years = date->year - year;
        months = date->month - lastMonth;
        days = date->day - mLastDay;
        hours = time->mHour - mLastHour;
        minutes = time->mMinute - mLastMinute;
        seconds = time->mSecond - mLastSecond;
        while (years < 0) {
            years += 100;
        }
        while (seconds < 0) {
            minutes--;
            seconds += 60;
        }
        while (seconds >= 60) {
            minutes++;
            seconds -= 60;
        }
        while (minutes < 0) {
            hours--;
            minutes += 60;
        }
        if (minutes >= 60) {
            hours++;
            minutes -= 60;
        }
        if (years > 0) {
            months += years * 12;
        }
        if (months > 0) {
            for (i = 0; i < months; i++) {
                month = (u32) (lastMonth - 1 + i) % 12 + 1;
                switch (month) {
                    case 1:
                    case 3:
                    case 5:
                    case 7:
                    case 8:
                    case 10:
                    case 12:
                        days += 31;
                        break;
                    case 4:
                    case 6:
                    case 9:
                    case 11:
                        days += 30;
                        break;
                    case 2:
                        if (year % 400 == 0) {
                            days += 29;
                        } else if (year % 100 == 0) {
                            days += 28;
                        } else if (year % 4 == 0) {
                            days += 29;
                        } else {
                            days += 28;
                        }
                        break;
                }
                if (month == 12) {
                    year++;
                }
            }
        }
        hours += days * 24;
        if (hours >= 0) {
            GetSaveBlock()->mPlayHours += hours;
            GetSaveBlock()->mPlayMinutes += minutes;
            GetSaveBlock()->mPlaySeconds += seconds;
            while (GetSaveBlock()->mPlaySeconds >= 60) {
                GetSaveBlock()->mPlayMinutes++;
                GetSaveBlock()->mPlaySeconds -= 60;
            }
            while (GetSaveBlock()->mPlayMinutes >= 60) {
                GetSaveBlock()->mPlayHours++;
                GetSaveBlock()->mPlayMinutes -= 60;
            }
            if (GetSaveBlock()->mPlayHours >= 1000) {
                GetSaveBlock()->mIsPlayTimeFull = 1;
                GetSaveBlock()->mPlayHours = 999;
                GetSaveBlock()->mPlayMinutes = 59;
                GetSaveBlock()->mPlaySeconds = 59;
            }
        }
    } else {
        GetSaveBlock()->mPlayHours = 999;
        GetSaveBlock()->mPlayMinutes = 59;
        GetSaveBlock()->mPlaySeconds = 59;
    }
    mLastHour = time->mHour;
    mLastMinute = time->mMinute;
    mLastSecond = time->mSecond;
    mLastYear = date->year;
    mLastMonth = date->month;
    mLastDay = date->day;
    mLastWeek = date->week;
}

void SaveData::StartPlayTime() {
    RTCTime time;
    RTCDate date;

    RTC_GetTime(&time);
    RTC_GetDate(&date);
    if (mFlags << 0x1d >> 0x1f == 0) {
        mFlags |= 4;
        mLastHour = time.mHour;
        mLastMinute = time.mMinute;
        mLastSecond = time.mSecond;
        mLastYear = date.year;
        mLastMonth = date.month;
        mLastDay = date.day;
        mLastWeek = date.week;
        return;
    }
    AddElapsedPlayTime(&time, &date);
}

void SaveData::StopPlayTime() {
    if (mFlags << 0x1d >> 0x1f == 0) {
        return;
    }
    AddElapsedPlayTime(NULL, NULL);
    mFlags = mFlags & ~4;
}

s32 SaveData::FindMarkedPartyObject() {
    s32 i;
    u32 objectId;
    s32 kind;

    for (i = 0; i < 0xa; i++) {
        objectId = GetSaveBlock()->mPartyObjectIds[0][i];
        if (objectId != 0 && GetSaveBlock()->mPartyPokemonIds[0][i] >= 0 &&
            ((kind = 0xfff & (objectId >> 0x10)) == 0x801 || kind == 0x803)) {
            return GetSaveBlock()->mPartyObjectIds[0][i];
        }
    }
    return 0;
}

struct BackupSlotBuffer *SaveData::GetBackupSlotBuffer() {
    return &gBackupSlotBuffer;
}

void SetMultiPlayLevel(SaveData *save, s32 level) {
    GetSaveBlock()->mMultiPlayLevelKey = RandomBelow(-1);
    GetSaveBlock()->mMultiPlayLevel = level ^ GetSaveBlock()->mMultiPlayLevelKey;
}

void SetMultiPlayLevelPoints(SaveData *save, s32 points) {
    GetSaveBlock()->mMultiPlayLevelPointsKey = RandomBelow(-1);
    GetSaveBlock()->mMultiPlayLevelPoints = points ^ GetSaveBlock()->mMultiPlayLevelPointsKey;
}

void SaveData::SetLevelPoints(s32 points) {
    GetSaveBlock()->mLevelPointsKey = RandomBelow(-1);
    GetSaveBlock()->mLevelPoints = points ^ GetSaveBlock()->mLevelPointsKey;
}

void SaveData::SetLevel(s32 level) {
    GetSaveBlock()->mLevelKey = RandomBelow(0xff);
    GetSaveBlock()->mLevel = level ^ GetSaveBlock()->mLevelKey;
}

s32 SaveData::GetLanguage() {
    return 1;
}

void SaveData::NopSaveData() {}
