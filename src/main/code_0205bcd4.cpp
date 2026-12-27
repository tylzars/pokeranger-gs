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

static inline struct SaveBlock *ResetSaveData_inline2(void) {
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
    GetSaveValue_inline7()->mMapId = 0;
    struct SaveBlock *record = GetSaveValue_inline7();
    record->mFieldPosition.mX = 0x166000;
    record->mFieldPosition.mY = 0x164000;
    GetSaveValue_inline7()->mRideKind = -1;
    GetSaveValue_inline7()->mChapter = 0;
    GetSaveValue_inline7()->mLevelPoints = 0;
    GetSaveValue_inline7()->mLevelPointsKey = 0;
    GetSaveValue_inline7()->mLevel = 1;
    GetSaveValue_inline7()->mLevelKey = 0;
    GetSaveValue_inline7()->mGauge = 0xa;
    GetSaveValue_inline7()->mGaugeKey = 0;
    GetSaveValue_inline7()->mSecondGauge = 0;
    GetSaveValue_inline7()->mUnk_3f = 0;
    GetSaveValue_inline7()->mHasMapState = 0;
    for (index = 0; index < 0x20; index++) {
        GetSaveValue_inline7()->mNextScriptFunction[index] = 0;
        GetSaveValue_inline7()->mNextScriptFunctionKey[index] = 0;
    }
    GetSaveValue_inline7()->mUnk_00_2 = 1;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 0xa; j++) {
            GetSaveValue_inline7()->mPartyPokemonIds[i][j] = -1;
            GetSaveValue_inline7()->mPartyObjectIds[i][j] = 0;
        }
    }
    for (k = 0; k < 2; k++) {
        GetSaveValue_inline7()->mPartyNpcIds[k] = -1;
        GetSaveValue_inline7()->mPartyNpcObjectIds[k] = 0;
        GetSaveValue_inline7()->mPartyNpcNames[k][0] = 0;
    }
    GetSaveValue_inline7()->mDisabledWildPokemonBits = 0;
    GetSaveValue_inline7()->mUnk_1cec = 0;
    GetSaveValue_inline7()->mEnabledNpcBits = -1;
    ClearSaveValues();
    ClearChapterValues();
    ClearQuestValues();
    GetSaveValue_inline7()->mPushAngle = 0;
    GetSaveValue_inline7()->mPushSpeed = 0;
    GetSaveValue_inline7()->mFloorPushSpeed = 0xb33;
    GetSaveValue_inline7()->mFloorCarrySpeed = 0x2000;
    GetSaveValue_inline7()->mShowsPartner = 1;
    for (i = 0; i < 4; i++) {
        GetSaveValue_inline7()->mPlayerName[i] = 0x30;
    }
    GetSaveValue_inline7()->mPlayerName[4] = 0;
    mFlags |= 2;
    for (i = 0; i < 7; i++) {
        GetSaveValue_inline7()->mPokePortIds[i] = 0xff;
    }
    GetSaveValue_inline7()->mPokePortIdCount = 0;
    SetMultiPartnerUnlocked(0, TRUE);
    SetMultiPartner(0);
    SetMultiQuestState(1, 1, FALSE);
    GetSaveValue_inline7()->mMultiPlayPoints = 0;
    GetSaveValue_inline7()->mMultiPlayPointsKey = 0;
    GetSaveValue_inline7()->mMultiPlayLevel = 1;
    GetSaveValue_inline7()->mMultiPlayLevelKey = 0;
    GetSaveValue_inline7()->mMultiPlayLevelPoints = 0;
    GetSaveValue_inline7()->mMultiPlayLevelPointsKey = 0;
    GetSaveValue_inline7()->mUnk_18c6 = 0xf;
    MI_CpuFill8(GetSaveValue_inline7()->mDictionaryQuestStates, 0, 0x1e);
    MI_CpuFill8(GetSaveValue_inline7()->mDictionaryEntryStates, 0, 0x14);
    GetSaveValue_inline7()->mIsDownloadMission = 0;
    for (index = 0; index < 0x1f; index++) {
        GetSaveValue_inline7()->mDrawnLineLengths[index] = 0;
    }
    mLastDay = 0;
    mLastMonth = 0;
    mFlags &= ~1;
    mUnk_0c = 0;
    mFlags &= ~4;
    mFlags &= ~8;
    GetSaveValue_inline7()->mHasWildPokemonStates = 0;
    GetSaveValue_inline7()->mWildPokemonStateMapId = -1;
}

// non-matching: regs, sched
void SaveData::SetPlayerSexAndDefaultName(s32 a1) {
    struct SaveBlock *v1;
    s8 *v3;

    v1 = GetSaveValue_inline7();
    v3 = gDefaultNames[a1];
    v1->mPlayerSex = a1;
    for (u32 v4 = 0; v4 < 9; v4++) {
        GetSaveValue_inline7()->mPlayerName[v4] = *v3++;
    }
    GetSaveValue_inline7()->mPlayerName[9] = 0;
}

void SaveData::ClearSaveValues() {

    for (s32 i = 0; i < 0x32; i++) {
        GetSaveValue_inline7()->mSaveValues[i] = 0;
    }
}

void SaveData::ClearChapterValues() {

    for (s32 i = 0; i < 0x28; i++) {
        GetSaveValue_inline7()->mChapterValues[i] = 0;
    }
}

void SaveData::ClearQuestValues() {
    s32 i;

    for (i = 0; i < 0x3c; i++) {
        for (s32 j = 0; j < 5; j++) {
            GetSaveValue_inline7()->mQuestValues[i][j] = 0;
        }
    }
}

s32 SaveData::GetSaveValue(s32 index) {
    return GetSaveValue_inline7()->mSaveValues[index];
}

s32 SaveData::GetChapterValue(s32 index) {
    return GetSaveValue_inline7()->mChapterValues[index];
}

s32 SaveData::GetQuestValue(s32 quest, s32 field) {
    return GetSaveValue_inline7()->mQuestValues[quest][field];
}

s32 SaveData::GetSceneArg(s32 index) {
    return GetSaveValue_inline7()->mSceneArgs[index];
}

const s8 gDefaultNameNatsumi[0xc] = {-29, -125, -118, -29, -125, -124, -29, -125, -97, 0, 0, 0};
const s8 gDefaultNameNatsuya[0xc] = {-29, -125, -118, -29, -125, -124, -29, -125, -92, 0, 0, 0};

void SaveData::SetSaveValue(s32 index, s32 value) {
    GetSaveValue_inline7()->mSaveValues[index] = value;
}

void SaveData::SetChapterValue(s32 index, s32 value) {
    GetSaveValue_inline7()->mChapterValues[index] = value;
}

void SaveData::SetQuestValue(s32 quest, s32 field, s32 value) {
    GetSaveValue_inline7()->mQuestValues[quest][field] = value;
}

void SaveData::SetSceneArg(s32 index, s32 value) {
    GetSaveValue_inline7()->mSceneArgs[index] = value;
}

void SaveData::SetNextScriptFunction(char *name, s32 flag) {
    struct SaveBlock *record;

    if (name != NULL) {
        STD_CopyLStringZeroFill((u8 *) GetSaveValue_inline7()->mNextScriptFunction, (s8 *) name, 0x20);
        record = GetSaveValue_inline7();
        record->mUnk_00_2 = flag;
        for (u32 i = 0; i < 0x20; i++) {
            GetSaveValue_inline7()->mNextScriptFunctionKey[i] = RandomBelow(0xff);
            GetSaveValue_inline7()->mNextScriptFunction[i] ^= GetSaveValue_inline7()->mNextScriptFunctionKey[i];
        }
        return;
    }
    ClearNextScriptFunction();
}

void SaveData::GetNextScriptFunction(char *name) {
    s32 i;

    for (i = 0; i < 0x20; i++) {
        name[i] = GetSaveValue_inline7()->mNextScriptFunction[i] ^ GetSaveValue_inline7()->mNextScriptFunctionKey[i];
    }
}

void SaveData::ClearNextScriptFunction() {

    MI_CpuFill8(GetSaveValue_inline7()->mNextScriptFunction, 0, 0x20);
    for (u32 i = 0; i < 0x20; i++) {
        GetSaveValue_inline7()->mNextScriptFunctionKey[i] = RandomBelow(0xff);
        GetSaveValue_inline7()->mNextScriptFunction[i] ^= GetSaveValue_inline7()->mNextScriptFunctionKey[i];
    }
    GetSaveValue_inline7()->mUnk_00_2 = 1;
}

void SaveData::ResetMapState() {
    GetSaveValue_inline7()->mDisabledWildPokemonBits = 0;
    GetSaveValue_inline7()->mUnk_1cec = 0;
    GetSaveValue_inline7()->mEnabledNpcBits = -1;
    GetSaveValue_inline7()->mMapFrames = 0;
    GetSaveValue_inline7()->mReturnPoint.x = 0;
    GetSaveValue_inline7()->mReturnPoint.y = 0;
    GetSaveValue_inline7()->mUnk_00_13 = 0;
    GetSaveValue_inline7()->mPushAngle = 0;
    GetSaveValue_inline7()->mPushSpeed = 0;
    GetSaveValue_inline7()->mFloorPushSpeed = 0xb33;
    GetSaveValue_inline7()->mFloorCarrySpeed = 0x2000;
    GetSaveValue_inline7()->mUnk_00_13 = 0;
    GetSaveValue_inline7()->mUnk_00_14 = 0;
}

static inline s32 AddPartyPokemon_inline(s32 a1, s32 a2) {
    return GetSaveValue_inline7()->mPartyPokemonIds[a1][a2];
}

s32 SaveData::AddPartyPokemon(s32 pokemonId, s32 objectId, s32 party) {
    s32 i;
    s32 mapKind;
    s32 j;

    if (party < 0) {
        mapKind = gFieldMapDataManage.GetRow(GetSaveValue_inline7()->mMapId)->mMapKind;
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
        if (AddPartyPokemon_inline(party, i) < 0) {
            GetSaveValue_inline7()->mPartyPokemonIds[party][i] = pokemonId;
            GetSaveValue_inline7()->mPartyObjectIds[party][i] = objectId;
            return i + 1;
        }
    }
    for (j = 0; j < 8; j++) {
        GetSaveValue_inline7()->mPartyPokemonIds[party][j] = GetSaveValue_inline7()->mPartyPokemonIds[party][j + 1];
        GetSaveValue_inline7()->mPartyObjectIds[party][j] = GetSaveValue_inline7()->mPartyObjectIds[party][j + 1];
    }
    GetSaveValue_inline7()->mPartyPokemonIds[party][8] = pokemonId;
    GetSaveValue_inline7()->mPartyObjectIds[party][8] = objectId;
    return 9;
}

BOOL RemovePartyPokemonAt(void *save, s32 position, s32 party) {
    s32 slot;
    s32 mapKind;

    slot = position;
    if (party < 0) {
        mapKind = gFieldMapDataManage.GetRow(GetSaveValue_inline7()->mMapId)->mMapKind;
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
            GetSaveValue_inline7()->mPartyPokemonIds[party][slot] =
                GetSaveValue_inline7()->mPartyPokemonIds[party][slot + 1];
            GetSaveValue_inline7()->mPartyObjectIds[party][slot] =
                GetSaveValue_inline7()->mPartyObjectIds[party][slot + 1];
            slot++;
        }
        GetSaveValue_inline7()->mPartyPokemonIds[party][8] = -1;
        GetSaveValue_inline7()->mPartyObjectIds[party][8] = 0;
        return TRUE;
    }
    return FALSE;
}

BOOL SaveData::RemovePartyPokemon(s32 objectId) {
    s32 party;
    s32 slot;
    s32 isFound;

    isFound = FALSE;
    for (party = 0; party < 4; party++) {
        for (slot = 0; slot < 9; slot++) {
            if (objectId == GetSaveValue_inline7()->mPartyObjectIds[party][slot]) {
                isFound = TRUE;
            }
            if (isFound != 0) {
                for (; slot < 8; slot++) {
                    GetSaveValue_inline7()->mPartyObjectIds[party][slot] =
                        GetSaveValue_inline7()->mPartyObjectIds[party][slot + 1];
                    GetSaveValue_inline7()->mPartyPokemonIds[party][slot] =
                        GetSaveValue_inline7()->mPartyPokemonIds[party][slot + 1];
                }
                GetSaveValue_inline7()->mPartyObjectIds[party][8] = 0;
                GetSaveValue_inline7()->mPartyPokemonIds[party][8] = -1;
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
        GetSaveValue_inline7()->mPartyPokemonIds[party][i] = -1;
        GetSaveValue_inline7()->mPartyObjectIds[party][i] = 0;
    }
}

s32 SaveData::GetPartyCount(s32 party) {
    s32 mapKind;
    s32 i;

    if (party < 0) {
        mapKind = gFieldMapDataManage.GetRow(GetSaveValue_inline7()->mMapId)->mMapKind;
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
        if (GetSaveValue_inline7()->mPartyPokemonIds[party][i] < 0) {
            return i;
        }
    }
    return i;
}

s32 SaveData::GetPartyPokemonId(s32 index, s32 party) {
    s32 mapKind;

    if (party < 0) {
        mapKind = gFieldMapDataManage.GetRow(GetSaveValue_inline7()->mMapId)->mMapKind;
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
    return GetSaveValue_inline7()->mPartyPokemonIds[party][index];
}

u32 SaveData::GetPartyObjectId(s32 index, s32 party) {
    s32 mapKind;

    if (party < 0) {
        mapKind = gFieldMapDataManage.GetRow(GetSaveValue_inline7()->mMapId)->mMapKind;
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
    return GetSaveValue_inline7()->mPartyObjectIds[party][index];
}

void SaveData::SetPartyNpc(s32 index, s32 npcRow, s32 objectId, s8 *nameBytes) {
    const char *name = (const char *) nameBytes;
    GetSaveValue_inline7()->mPartyNpcIds[index] = npcRow;
    GetSaveValue_inline7()->mPartyNpcObjectIds[index] = objectId;
    STD_CopyLStringZeroFill((u8 *) GetSaveValue_inline7()->mPartyNpcNames[index], (s8 *) name, 0x20);
}

BOOL SaveData::RemovePartyNpcAt(s32 index) {
    if (index >= 0 && index < 2) {
        while (index < 2) {
            GetSaveValue_inline7()->mPartyNpcIds[index] = GetSaveValue_inline7()->mPartyNpcIds[index + 1];
            GetSaveValue_inline7()->mPartyNpcObjectIds[index] = GetSaveValue_inline7()->mPartyNpcObjectIds[index + 1];
            index++;
        }
        GetSaveValue_inline7()->mPartyNpcIds[1] = -1;
        GetSaveValue_inline7()->mPartyNpcObjectIds[1] = 0;
        return TRUE;
    }
    return FALSE;
}

BOOL RemovePartyNpc(SaveData *save, s32 objectId) {
    s32 isFound;
    s32 i;
    s32 j;

    isFound = FALSE;
    for (i = 0; i < 2; i++) {
        if (objectId == GetSaveValue_inline7()->mPartyNpcObjectIds[i]) {
            isFound = TRUE;
        }
        if (isFound != 0) {
            for (j = i; j < 1; j++) {
                GetSaveValue_inline7()->mPartyNpcObjectIds[j] = GetSaveValue_inline7()->mPartyNpcObjectIds[j + 1];
                GetSaveValue_inline7()->mPartyNpcIds[j] = GetSaveValue_inline7()->mPartyNpcIds[j + 1];
                CopyStringUpToSize(GetSaveValue_inline7()->mPartyNpcNames[j],
                                   GetSaveValue_inline7()->mPartyNpcNames[j + 1], 0x20);
            }
            GetSaveValue_inline7()->mPartyNpcObjectIds[1] = 0;
            GetSaveValue_inline7()->mPartyNpcIds[1] = -1;
            GetSaveValue_inline7()->mPartyNpcNames[1][0] = 0;
        }
    }
    return isFound;
}

s32 SaveData::GetPartyNpcCount() {
    s32 i;

    for (i = 0; i < 2; i++) {
        if (GetSaveValue_inline7()->mPartyNpcIds[i] < 0) {
            return i;
        }
    }
    return i;
}

void SetStoredTargetObjectPosition(SaveData *save, s32 index, const struct Vec2 *position) {
    GetSaveValue_inline7()->mTargetObjectPositions[index] = *position;
}

struct Vec2 *SaveData::GetStoredTargetObjectPosition(s32 index) {
    return &GetSaveValue_inline7()->mTargetObjectPositions[index];
}

void SaveData::ClearScriptTimer() {
    GetSaveValue_inline7()->mScriptTimerFrames = 0;
    GetSaveValue_inline7()->mScriptTimerMode = 0;
    GetSaveValue_inline7()->mScriptTimerLength = 0;
}

void SaveData::StartScriptCountdown(s32 frames) {
    GetSaveValue_inline7()->mScriptTimerFrames = frames;
    GetSaveValue_inline7()->mScriptTimerMode = SCRIPT_TIMER_MODE_DOWN;
    GetSaveValue_inline7()->mScriptTimerLength = frames;
}

void SaveData::StartScriptCountUp(s32 frames) {
    GetSaveValue_inline7()->mScriptTimerFrames = 0;
    GetSaveValue_inline7()->mScriptTimerMode = SCRIPT_TIMER_MODE_UP;
    GetSaveValue_inline7()->mScriptTimerLength = frames;
}

const u8 gCustomUpgradeLimits[8] = {0xa, 0xa, 4, 3, 2, 2, 2, 0};

void SaveData::AdvanceScriptTimer(s32 frames) {
    switch (GetSaveValue_inline7()->mScriptTimerMode) {
        case SCRIPT_TIMER_MODE_DOWN:
            GetSaveValue_inline7()->mScriptTimerFrames -= frames;
            if (GetSaveValue_inline7()->mScriptTimerFrames < 0) {
                GetSaveValue_inline7()->mScriptTimerFrames = 0;
            }
            break;
        case SCRIPT_TIMER_MODE_UP:
            GetSaveValue_inline7()->mScriptTimerFrames += frames;
            if (GetSaveValue_inline7()->mScriptTimerFrames > GetSaveValue_inline7()->mScriptTimerLength) {
                GetSaveValue_inline7()->mScriptTimerFrames = GetSaveValue_inline7()->mScriptTimerLength;
            }
            break;
    }
}

s32 SaveData::GetScriptTimerStatus() {
    switch (GetSaveValue_inline7()->mScriptTimerMode) {
        case SCRIPT_TIMER_MODE_DOWN:
            return GetSaveValue_inline7()->mScriptTimerFrames > 0 ? SCRIPT_TIMER_COUNTING_DOWN
                                                                  : SCRIPT_TIMER_COUNTDOWN_ENDED;
        case SCRIPT_TIMER_MODE_UP:
            return GetSaveValue_inline7()->mScriptTimerFrames < GetSaveValue_inline7()->mScriptTimerLength
                       ? SCRIPT_TIMER_COUNTING_UP
                       : SCRIPT_TIMER_COUNT_UP_ENDED;
        default:
            return SCRIPT_TIMER_NONE;
    }
}

void SetMapStateStored(SaveData *save, s32 mapId) {
    GetSaveValue_inline7()->mMapStateStoredBits[mapId >> 3] |= 1 << (mapId & 7);
}

BOOL SaveData::IsMapStateStored(s32 mapId) {
    s32 isStored;

    isStored = 1;
    if ((GetSaveValue_inline7()->mMapStateStoredBits[mapId >> 3] & (isStored << (mapId & 7))) == 0) {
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
    GetSaveValue_inline7()->mTargetObjectStates[mapId][target >> 2] &= ~(3 << shift);
    GetSaveValue_inline7()->mTargetObjectStates[mapId][target >> 2] |= (state & 3) << shift;
}

s32 SaveData::GetTargetObjectState(s32 mapId, s32 target) {
    s32 state = 0;
    if (mapId < 0x188 && target < 0x20) {
        state =
            (GetSaveValue_inline7()->mTargetObjectStates[mapId][target >> 2] >> ((u32) (target << 0x1e) >> 0x1d)) & 3;
    }
    return state;
}

void SaveData::SetTargetObjectDisabled(s32 mapId, s32 target, BOOL isDisabled) {
    s32 bit;

    if (mapId >= 0x188 || target >= 0x20) {
        return;
    }
    bit = target & 7;
    GetSaveValue_inline7()->mTargetObjectDisabledBits[mapId][target >> 3] &= ~(1 << bit);
    GetSaveValue_inline7()->mTargetObjectDisabledBits[mapId][target >> 3] |= (isDisabled & 1) << bit;
}

static inline s32 IsTargetObjectDisabled_inline(s32 a0, s32 a1) {
    s32 v1;

    v1 = 1;
    if ((GetSaveValue_inline7()->mTargetObjectDisabledBits[a0][a1 >> 3] & (v1 << (a1 & 7))) == 0) {
        v1 = 0;
    }
    return v1;
}

BOOL SaveData::IsTargetObjectDisabled(s32 mapId, s32 target) {
    s32 isDisabled;

    isDisabled = 0;
    if (mapId < 0x188 && target < 0x20) {
        isDisabled = IsTargetObjectDisabled_inline(mapId, target);
    }
    return isDisabled;
}

static inline s32 SetGaugeValue_inline(SaveData *a0, s32 a1) {
    if (a1 > a0->GetGaugeMax()) {
        a1 = a0->GetGaugeMax();
    } else if (a1 < 0) {
        a1 = 0;
    }
    return a1;
}

s32 SaveData::SetGaugeValue(s32 value) {
    GetSaveValue_inline7()->mGaugeKey = RandomBelow(0xff);
    GetSaveValue_inline7()->mGauge = GetSaveValue_inline7()->mGaugeKey ^ SetGaugeValue_inline(this, value);
    return (u8) (GetSaveValue_inline7()->mGauge ^ GetSaveValue_inline7()->mGaugeKey);
}

static inline s32 SetCustomPoints_inline(s32 a0) {
    if (a0 > 0x1869f) {
        a0 = 0x1869f;
    } else if (a0 < 0) {
        a0 = 0;
    }
    return a0;
}

s32 SaveData::SetCustomPoints(s32 points) {
    GetSaveValue_inline7()->mCustomPointsKey = RandomBelow(-1);
    GetSaveValue_inline7()->mCustomPoints = GetSaveValue_inline7()->mCustomPointsKey ^ SetCustomPoints_inline(points);
    return GetSaveValue_inline7()->mCustomPoints ^ GetSaveValue_inline7()->mCustomPointsKey;
}

void SaveData::AddCustomPoints(s32 points) {
    SetCustomPoints(points + (GetSaveValue_inline7()->mCustomPoints ^ GetSaveValue_inline7()->mCustomPointsKey));
}

s32 SaveData::SetMultiPlayPoints(s32 points) {
    GetSaveValue_inline7()->mMultiPlayPointsKey = RandomBelow(-1);
    GetSaveValue_inline7()->mMultiPlayPoints =
        GetSaveValue_inline7()->mMultiPlayPointsKey ^ SetCustomPoints_inline(points);
    return GetSaveValue_inline7()->mMultiPlayPoints ^ GetSaveValue_inline7()->mMultiPlayPointsKey;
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
    GetSaveValue_inline7()->mDictionaryQuestStates[quest >> 1] &= ~(0xf << shift);
    GetSaveValue_inline7()->mDictionaryQuestStates[quest >> 1] |= state << shift & 0xff;
}

s32 SaveData::GetDictionaryQuestState(s32 quest) {
    if (quest < 0 || quest >= 0x3c) {
        return 0;
    }
    return (GetSaveValue_inline7()->mDictionaryQuestStates[quest >> 1] >> ((u32) (quest << 0x1f) >> 0x1d)) & 0xf;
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
    GetSaveValue_inline7()->mDictionaryEntryStates[entry >> 1] &= ~(0xf << shift);
    GetSaveValue_inline7()->mDictionaryEntryStates[entry >> 1] |= state << shift & 0xff;
}

s32 SaveData::GetDictionaryEntryState(s32 entry) {
    if (entry < 0 || entry >= 0x28) {
        return 0;
    }
    return (GetSaveValue_inline7()->mDictionaryEntryStates[entry >> 1] >> ((u32) (entry << 0x1f) >> 0x1d)) & 0xf;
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
        GetSaveValue_inline7()->mCustomUpgradeLevels[upgrade] = clamped;
        return GetSaveValue_inline7()->mCustomUpgradeLevels[upgrade];
    }
    return 0;
}

s32 SaveData::GetGaugeMax() {
    s32 base;

    base = gLevelTable.GetEntry((GetSaveValue_inline7()->mLevel ^ GetSaveValue_inline7()->mLevelKey) & 0xff)->mGaugeMax;
    return base + GetSaveValue_inline7()->mCustomUpgradeLevels[0] * 5;
}

s32 SaveData::GetSecondGaugeMax() {
    return 0;
}

s32 SaveData::GetPower() {
    s32 base;

    base = gLevelTable.GetEntry((GetSaveValue_inline7()->mLevel ^ GetSaveValue_inline7()->mLevelKey) & 0xff)->mPower;
    return base + GetSaveValue_inline7()->mCustomUpgradeLevels[1] * 5;
}

s32 SaveData::GetLineLength() {
    return (GetSaveValue_inline7()->mCustomUpgradeLevels[2] << 4) + 0x1c0;
}

s32 SaveData::GetLevelPointsNeeded() {
    return gLevelTable.GetEntry((GetSaveValue_inline7()->mLevel ^ GetSaveValue_inline7()->mLevelKey) & 0xff)
        ->mPointsNeeded;
}

s32 SaveData::GetLevelPointsRemaining() {
    struct LevelRow *row;

    row = gLevelTable.GetEntry((GetSaveValue_inline7()->mLevel ^ GetSaveValue_inline7()->mLevelKey) & 0xff);
    if ((u8) (GetSaveValue_inline7()->mLevel ^ GetSaveValue_inline7()->mLevelKey) >= 0x63) {
        return 0;
    }
    return row->mPointsNeeded - (GetSaveValue_inline7()->mLevelPoints ^ GetSaveValue_inline7()->mLevelPointsKey);
}

s32 SaveData::GetMapSeqGroup() {
    struct FieldMapDataRow *row;

    row = gFieldMapDataManage.GetRow(GetSaveValue_inline7()->mMapId);
    return row != NULL ? row->mSeqNumber + 1 : 0;
}

s32 SaveData::GetMapSeqNumber() {
    struct FieldMapDataRow *row;

    row = gFieldMapDataManage.GetRow(GetSaveValue_inline7()->mMapId);
    return row != NULL ? row->mSeqNumber : 0;
}

struct BrowserEntry *SaveData::GetBrowserEntry(s32 numberArg) {
    u32 number = numberArg;
    if (number >= 0x1f4) {
        return NULL;
    }
    return &GetSaveValue_inline7()->mBrowserEntries[number];
}

s32 GetCaptureCount(SaveData *save, u32 number) {
    if (number >= 0x1f4) {
        return 0;
    }
    return GetSaveValue_inline7()->mBrowserEntries[number].mCaptureCount;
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
    GetSaveValue_inline7()->mBrowserEntries[number].mCaptureCount = count;
}

s32 SaveData::AddCaptureCount(u32 number, s32 amount) {
    s32 count;

    if (number < 0x1f4) {
        count = amount + GetSaveValue_inline7()->mBrowserEntries[number].mCaptureCount;
        if (count > 0x64) {
            count = 0x64;
        } else if (count < 0) {
            count = 0;
        }
        GetSaveValue_inline7()->mBrowserEntries[number].mCaptureCount = count;
        return GetSaveValue_inline7()->mBrowserEntries[number].mCaptureCount;
    }
    return 0;
}

s32 SaveData::GetBrowserState(u32 number) {
    if (number >= 0x1f4) {
        return 0;
    }
    return GetSaveValue_inline7()->mBrowserEntries[number].mState;
}

void SaveData::SetBrowserState(s32 numberArg, s32 state, BOOL isForced) {
    u32 number = numberArg;
    if (number >= 0x1f4) {
        return;
    }
    if (state > GetSaveValue_inline7()->mBrowserEntries[number].mState || isForced != 0) {
        GetSaveValue_inline7()->mBrowserEntries[number].mState = state;
    }
}

void SaveData::SetUndamaged(s32 value) {
    if (value > 2) {
        value = 2;
    } else if (value < 0) {
        value = 0;
    }
    mUnk_0c = value;
}

s32 SaveData::AddPokePortId(s32 pokePortId) {
    s32 i;
    s32 j;

    for (i = 0; i < GetSaveValue_inline7()->mPokePortIdCount; i++) {
        if (pokePortId == GetSaveValue_inline7()->mPokePortIds[i]) {
            return GetSaveValue_inline7()->mPokePortIdCount;
        }
    }
    if (GetSaveValue_inline7()->mPokePortIdCount < 7) {
        GetSaveValue_inline7()->mPokePortIds[GetSaveValue_inline7()->mPokePortIdCount] = pokePortId;
        GetSaveValue_inline7()->mPokePortIdCount++;
    } else {
        for (j = 0; j < 6; j++) {
            GetSaveValue_inline7()->mPokePortIds[j] = GetSaveValue_inline7()->mPokePortIds[j + 1];
        }
        GetSaveValue_inline7()->mPokePortIds[6] = pokePortId;
    }
    return GetSaveValue_inline7()->mPokePortIdCount;
}

BOOL SaveData::RemovePokePortId(s32 pokePortId) {
    s32 i;

    for (i = 0; i < GetSaveValue_inline7()->mPokePortIdCount; i++) {
        if (pokePortId == GetSaveValue_inline7()->mPokePortIds[i]) {
            for (; i < GetSaveValue_inline7()->mPokePortIdCount - 1; i++) {
                GetSaveValue_inline7()->mPokePortIds[i] = GetSaveValue_inline7()->mPokePortIds[i + 1];
            }
            GetSaveValue_inline7()->mPokePortIds[GetSaveValue_inline7()->mPokePortIdCount - 1] = 0xff;
            GetSaveValue_inline7()->mPokePortIdCount--;
            return TRUE;
        }
    }
    return FALSE;
}

s32 SaveData::GetPokePortIdCount() {
    return GetSaveValue_inline7()->mPokePortIdCount;
}

s32 SaveData::GetPokePortId(s32 index) {
    if (index >= 0) {
        if (index < GetSaveValue_inline7()->mPokePortIdCount) {
            return GetSaveValue_inline7()->mPokePortIds[index];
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

    listCount = GetSaveValue_inline7()->mPokePortIdCount;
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
        GetSaveValue_inline7()->mPokePortIds[i] = 0xff;
    }
    GetSaveValue_inline7()->mPokePortIdCount = 0;
}

void SaveData::SetMultiPartnerUnlocked(s32 partner, BOOL isUnlocked) {
    if (isUnlocked != 0) {
        if (GetSaveValue_inline7()->mMultiPartners[partner].mIsUnlocked != 0) {
            return;
        }
        GetSaveValue_inline7()->mMultiPartners[partner].mIsUnlocked = 1;
        GetSaveValue_inline7()->mMultiPartners[partner].mFirstLevel = 1;
        GetSaveValue_inline7()->mMultiPartners[partner].mSecondLevel = 1;
        GetSaveValue_inline7()->mMultiPartners[partner].mThirdLevel = 1;
        return;
    }
    GetSaveValue_inline7()->mMultiPartners[partner].mIsUnlocked = 0;
}

BOOL SaveData::IsMultiPartnerUnlocked(s32 partner) {
    return GetSaveValue_inline7()->mMultiPartners[partner].mIsUnlocked != 0;
}

void SaveData::SetMultiPartnerFirstLevel(s32 partner, s32 level) {
    GetSaveValue_inline7()->mMultiPartners[partner].mFirstLevel = (u8) level;
}

s32 SaveData::GetMultiPartnerFirstLevel(s32 partner) {
    return GetSaveValue_inline7()->mMultiPartners[partner].mFirstLevel;
}

void SaveData::SetMultiPartnerSecondLevel(s32 partner, s32 level) {
    GetSaveValue_inline7()->mMultiPartners[partner].mSecondLevel = (u8) level;
}

s32 SaveData::GetMultiPartnerSecondLevel(s32 partner) {
    return GetSaveValue_inline7()->mMultiPartners[partner].mSecondLevel;
}

void SaveData::SetMultiPartnerThirdLevel(s32 partner, s32 level) {
    GetSaveValue_inline7()->mMultiPartners[partner].mThirdLevel = (u8) level;
}

s32 SaveData::GetMultiPartnerThirdLevel(s32 partner) {
    return GetSaveValue_inline7()->mMultiPartners[partner].mThirdLevel;
}

void SaveData::SetMultiQuestState(s32 quest, s32 state, BOOL isForced) {
    s32 flags;

    flags = ResetSaveData_inline2()->mMultiQuestStates[quest];
    if ((flags & 0xf) >= state && isForced == 0) {
        return;
    }
    ResetSaveData_inline2()->mMultiQuestStates[quest] = state & 0xff | (flags & 0xf0);
}

s32 SaveData::GetMultiQuestState(s32 quest) {
    return GetSaveValue_inline7()->mMultiQuestStates[quest] & 0xf;
}

void SaveData::SetMultiQuestFlag80(s32 quest, BOOL isSet) {
    if (isSet != 0) {
        GetSaveValue_inline7()->mMultiQuestStates[quest] |= 0x80;
        return;
    }
    GetSaveValue_inline7()->mMultiQuestStates[quest] &= ~0x80;
}

BOOL SaveData::HasMultiQuestFlag40(s32 quest) {
    return (GetSaveValue_inline7()->mMultiQuestStates[quest] & 0x40) != 0;
}

void SaveData::SetMultiQuestFlag40(s32 quest, BOOL isSet) {
    if (isSet != 0) {
        GetSaveValue_inline7()->mMultiQuestStates[quest] |= 0x40;
        return;
    }
    GetSaveValue_inline7()->mMultiQuestStates[quest] &= ~0x40;
}

BOOL SaveData::HasMultiQuestFlag80(s32 quest) {
    return (GetSaveValue_inline7()->mMultiQuestStates[quest] & 0x80) != 0;
}

void SaveData::SetMultiPartner(s32 partner) {
    s32 i;

    ClearParty(3);
    GetSaveValue_inline7()->mMultiPartnerIndex = partner;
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
    return LookupMultiPartnerPokemonId(GetSaveValue_inline7()->mMultiPartnerIndex);
}

s32 SaveData::GetMultiPartnerIndex() {
    return GetSaveValue_inline7()->mMultiPartnerIndex;
}

BOOL SaveData::HasHighRideScore() {
    s32 value;

    value = GetSaveValue_inline7()->mRideKind;
    if (value < 0) {
        return FALSE;
    }
    if (value > 3) {
        return FALSE;
    }
    return GetSaveValue_inline7()->mRideScore >= 0x3e8;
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
    if (GetSaveValue_inline7()->mIsPlayTimeFull == 0) {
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
            GetSaveValue_inline7()->mPlayHours += hours;
            GetSaveValue_inline7()->mPlayMinutes += minutes;
            GetSaveValue_inline7()->mPlaySeconds += seconds;
            while (GetSaveValue_inline7()->mPlaySeconds >= 60) {
                GetSaveValue_inline7()->mPlayMinutes++;
                GetSaveValue_inline7()->mPlaySeconds -= 60;
            }
            while (GetSaveValue_inline7()->mPlayMinutes >= 60) {
                GetSaveValue_inline7()->mPlayHours++;
                GetSaveValue_inline7()->mPlayMinutes -= 60;
            }
            if (GetSaveValue_inline7()->mPlayHours >= 1000) {
                GetSaveValue_inline7()->mIsPlayTimeFull = 1;
                GetSaveValue_inline7()->mPlayHours = 999;
                GetSaveValue_inline7()->mPlayMinutes = 59;
                GetSaveValue_inline7()->mPlaySeconds = 59;
            }
        }
    } else {
        GetSaveValue_inline7()->mPlayHours = 999;
        GetSaveValue_inline7()->mPlayMinutes = 59;
        GetSaveValue_inline7()->mPlaySeconds = 59;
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
        objectId = GetSaveValue_inline7()->mPartyObjectIds[0][i];
        if (objectId != 0 && GetSaveValue_inline7()->mPartyPokemonIds[0][i] >= 0 &&
            ((kind = 0xfff & (objectId >> 0x10)) == 0x801 || kind == 0x803)) {
            return GetSaveValue_inline7()->mPartyObjectIds[0][i];
        }
    }
    return 0;
}

struct BackupSlotBuffer *SaveData::GetBackupSlotBuffer() {
    return &gBackupSlotBuffer;
}

void SetMultiPlayLevel(SaveData *save, s32 level) {
    GetSaveValue_inline7()->mMultiPlayLevelKey = RandomBelow(-1);
    GetSaveValue_inline7()->mMultiPlayLevel = level ^ GetSaveValue_inline7()->mMultiPlayLevelKey;
}

void SetMultiPlayLevelPoints(SaveData *save, s32 points) {
    GetSaveValue_inline7()->mMultiPlayLevelPointsKey = RandomBelow(-1);
    GetSaveValue_inline7()->mMultiPlayLevelPoints = points ^ GetSaveValue_inline7()->mMultiPlayLevelPointsKey;
}

void SaveData::SetLevelPoints(s32 points) {
    GetSaveValue_inline7()->mLevelPointsKey = RandomBelow(-1);
    GetSaveValue_inline7()->mLevelPoints = points ^ GetSaveValue_inline7()->mLevelPointsKey;
}

void SaveData::SetLevel(s32 level) {
    GetSaveValue_inline7()->mLevelKey = RandomBelow(0xff);
    GetSaveValue_inline7()->mLevel = level ^ GetSaveValue_inline7()->mLevelKey;
}

s32 SaveData::GetLanguage() {
    return 1;
}

void SaveData::NopSaveData() {}
