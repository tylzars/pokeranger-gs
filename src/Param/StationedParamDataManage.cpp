#include "Param/ParamRows.h"
#include "System/VectorMath.h"
#include "EnvEffect/EnvEffectManage.h"
#include "main/code_0205341c.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/alloc_memory.h"
#include "game_files.h"

RangerNetMissionFlags gRangerNetMissionFlags;

char gStationedParamInitName[5] = "Init";

static inline struct RangerNetMissionRecord *GetMissionRecord(void) {
    return (struct RangerNetMissionRecord *) &gRangerNetMissionFlags.mBuffer[gRangerNetMissionFlags.mRecordOffset];
}

static inline void SetResultCountBits(u16 count) {
    struct RangerNetMissionRecord *record;

    record = GetMissionRecord();
    record->mResultBits = record->mResultBits | count << 7;
}

static inline void BumpResultCount(void) {
    struct RangerNetMissionRecord *record;
    s32 bits;

    record = GetMissionRecord();
    bits = record->mResultBits;
    record->mResultBits = bits & ~0x180;
    bits = (((bits >> 7) & 3) + 1) & 3;
    SetResultCountBits(bits);
}

void AllocRangerNetMissionRecord(void) {
    gRangerNetMissionFlags.mBuffer = (u32 *) AllocMemory(0x88, 4);
    gRangerNetMissionFlags.mRecordOffset = ~RandomBelow(0x20) & 0x1f;
}

RangerNetMissionFlags::RangerNetMissionFlags() {}

RangerNetMissionFlags::~RangerNetMissionFlags() {}

BOOL IsRangerNetMissionRecordValid(void) {
    struct RangerNetMissionRecord *record;

    record = GetMissionRecord();
    return record->mStartMagic == RANGER_NET_RECORD_START_MAGIC && record->mEndMagic == RANGER_NET_RECORD_END_MAGIC;
}

void RangerNetMissionFlags::Reset() {
    mRecordOffset = ~(RandomBelow(0x20) & 0x1f) & 0x1f;
    GetMissionRecord()->mStartMagic = RANGER_NET_RECORD_START_MAGIC;
    GetMissionRecord()->mEndMagic = RANGER_NET_RECORD_END_MAGIC;
    GetMissionRecord()->mResultBits = 0x180;
    GetMissionRecord()->mCompletedBits = 0;
}

void RangerNetMissionFlags::SetHasResult(s32 mission, BOOL isSet) {
    struct RangerNetMissionRecord *groupRecord;
    struct RangerNetMissionRecord *record;
    struct RangerNetMissionRecord *clearRecord;

    if (IsRangerNetMissionRecordValid() == 0) {
        Reset();
    }
    if (mission >= 0 && mission < RANGER_NET_MISSION_COUNT) {
        if (isSet != 0) {
            switch (mission) {
                case 3:
                case 4:
                case 5:
                case 6:
                    groupRecord = GetMissionRecord();
                    groupRecord->mResultBits = groupRecord->mResultBits & ~0x78;
                    SetResultSent(3, FALSE);
                    SetResultSent(4, FALSE);
                    SetResultSent(5, FALSE);
                    SetResultSent(6, FALSE);
                    break;
            }
            record = GetMissionRecord();
            record->mResultBits = record->mResultBits | (1 << mission);
        } else {
            clearRecord = GetMissionRecord();
            clearRecord->mResultBits = clearRecord->mResultBits & ~(1 << mission);
        }
    }
    BumpResultCount();
}

BOOL RangerNetMissionFlags::HasResult(s32 mission) {
    s32 result;

    if (IsRangerNetMissionRecordValid() == 0) {
        Reset();
    }
    BumpResultCount();
    if (mission >= 0 && mission < RANGER_NET_MISSION_COUNT) {
        result = 1;
        if ((GetMissionRecord()->mResultBits & (result << mission)) == 0) {
            result = 0;
        }
        return result;
    }
    return FALSE;
}

void RangerNetMissionFlags::SetResultSent(s32 mission, BOOL isSet) {
    struct RangerNetMissionRecord *record;
    struct RangerNetMissionRecord *clearRecord;

    if (IsRangerNetMissionRecordValid() == 0) {
        Reset();
    }
    if (mission >= 0 && mission < RANGER_NET_MISSION_COUNT) {
        if (isSet != 0) {
            record = GetMissionRecord();
            record->mResultBits = record->mResultBits | (1 << mission + 9);
        } else {
            clearRecord = GetMissionRecord();
            clearRecord->mResultBits = clearRecord->mResultBits & ~(1 << mission + 9);
        }
    }
    BumpResultCount();
}

BOOL RangerNetMissionFlags::IsResultSent(s32 mission) {
    s32 result;

    if (IsRangerNetMissionRecordValid() == 0) {
        Reset();
    }
    BumpResultCount();
    if (mission >= 0 && mission < RANGER_NET_MISSION_COUNT) {
        result = 1;
        if ((GetMissionRecord()->mResultBits & (result << mission + 9)) == 0) {
            result = 0;
        }
        return result;
    }
    return FALSE;
}

void RangerNetMissionFlags::SetCompleted(s32 mission, BOOL isSet) {
    if (IsRangerNetMissionRecordValid() == 0) {
        Reset();
    }
    if (mission >= 0 && mission < RANGER_NET_MISSION_COUNT) {
        if (isSet != 0) {
            GetMissionRecord()->mCompletedBits |= 1 << mission + 8;
        } else {
            GetMissionRecord()->mCompletedBits &= ~(1 << mission + 8);
        }
    }
}

BOOL RangerNetMissionFlags::IsCompleted(s32 mission) {
    s32 result;

    if (IsRangerNetMissionRecordValid() == 0) {
        Reset();
    }
    if (mission >= 0 && mission < RANGER_NET_MISSION_COUNT) {
        result = 1;
        if ((GetMissionRecord()->mCompletedBits & (result << mission + 8)) == 0) {
            result = 0;
        }
        return result;
    }
    return FALSE;
}

void InitStationedParamData(u8 *manage) {
    s32 wasAsync;

    CBinaryFileLoadManage *loadManage = gBinaryFileLoadManage;
    wasAsync = loadManage->mIsAsync;
    loadManage->SetAsync(0, "StationedParamDataManage.cpp", 0x23, gStationedParamInitName);
    gPokeParamTable.NopPokeParamTable();
    gPokeParamTable.Load(FILE_POKE_PARAM_TABLE);
    gTargetObjectParamTable.NopTargetObjectParamTable();
    gTargetObjectParamTable.Load(FILE_TARGET_OBJECT_PARAM_TABLE);
    gPartyNpcParamTable.NopPartyNpcParamTable();
    gPartyNpcParamTable.Load(FILE_PARTY_NPC_PARAM_TABLE);
    gChapterStartTable.NopChapterStartTable();
    gChapterStartTable.Load(FILE_CHAPTER_START_TABLE);
    gLevelTable.Unload();
    gLevelTable.Load(FILE_LEVEL_TABLE);
    gPokemonSkillDataTables.NopPokemonSkillTables();
    gPokemonSkillDataTables.LoadTables();
    gPokePortTable.Unload();
    gPokePortTable.Load();
    gMultiPartnerTable.NopMultiPartnerTable();
    gMultiPartnerTable.Load(FILE_MULTI_PARTNER_TABLE);
    gMultiPlayLevelTable.NopMultiPlayLevelTable();
    gMultiPlayLevelTable.Load(FILE_MULTI_PLAY_LEVEL_TABLE);
    gFieldMapDataManage.Load();
    gBinaryFileLoadManage->SetAsync(wasAsync, "StationedParamDataManage.cpp", 0x4b, gStationedParamInitName);
}
