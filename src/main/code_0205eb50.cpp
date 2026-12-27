#include "unk_plain_types.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f88c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02008470.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02060000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"

RangerNetMissionFlags gRangerNetMissionFlags;

char gStationedParamInitName[5] = "Init";

static inline struct RangerNetMissionRecord *IsRangerNetMissionRecordValid_inline(void) {
    return (struct RangerNetMissionRecord *) &gRangerNetMissionFlags.mBuffer[gRangerNetMissionFlags.mRecordOffset];
}

static inline void SetHasResult_inline(u16 count) {
    struct RangerNetMissionRecord *record;

    record = IsRangerNetMissionRecordValid_inline();
    record->mResultBits = record->mResultBits | count << 7;
}

static inline void SetResultSent_inline(void) {
    struct RangerNetMissionRecord *record;
    s32 v2;

    record = IsRangerNetMissionRecordValid_inline();
    v2 = record->mResultBits;
    record->mResultBits = v2 & ~0x180;
    v2 = (((v2 >> 7) & 3) + 1) & 3;
    SetHasResult_inline(v2);
}

void AllocRangerNetMissionRecord(void) {
    gRangerNetMissionFlags.mBuffer = (u32 *) AllocMemory(0x88, 4);
    gRangerNetMissionFlags.mRecordOffset = ~RandomBelow(0x20) & 0x1f;
}

RangerNetMissionFlags::RangerNetMissionFlags() {}

RangerNetMissionFlags::~RangerNetMissionFlags() {}

BOOL IsRangerNetMissionRecordValid(void) {
    struct RangerNetMissionRecord *record;

    record = IsRangerNetMissionRecordValid_inline();
    return record->mStartMagic == RANGER_NET_RECORD_START_MAGIC && record->mEndMagic == RANGER_NET_RECORD_END_MAGIC;
}

void RangerNetMissionFlags::Reset() {
    mRecordOffset = ~(RandomBelow(0x20) & 0x1f) & 0x1f;
    IsRangerNetMissionRecordValid_inline()->mStartMagic = RANGER_NET_RECORD_START_MAGIC;
    IsRangerNetMissionRecordValid_inline()->mEndMagic = RANGER_NET_RECORD_END_MAGIC;
    IsRangerNetMissionRecordValid_inline()->mResultBits = 0x180;
    IsRangerNetMissionRecordValid_inline()->mCompletedBits = 0;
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
                    groupRecord = IsRangerNetMissionRecordValid_inline();
                    groupRecord->mResultBits = groupRecord->mResultBits & ~0x78;
                    SetResultSent(3, FALSE);
                    SetResultSent(4, FALSE);
                    SetResultSent(5, FALSE);
                    SetResultSent(6, FALSE);
                    break;
            }
            record = IsRangerNetMissionRecordValid_inline();
            record->mResultBits = record->mResultBits | (1 << mission);
        } else {
            clearRecord = IsRangerNetMissionRecordValid_inline();
            clearRecord->mResultBits = clearRecord->mResultBits & ~(1 << mission);
        }
    }
    SetResultSent_inline();
}

BOOL RangerNetMissionFlags::HasResult(s32 mission) {
    s32 result;

    if (IsRangerNetMissionRecordValid() == 0) {
        Reset();
    }
    SetResultSent_inline();
    if (mission >= 0 && mission < RANGER_NET_MISSION_COUNT) {
        result = 1;
        if ((IsRangerNetMissionRecordValid_inline()->mResultBits & (result << mission)) == 0) {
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
            record = IsRangerNetMissionRecordValid_inline();
            record->mResultBits = record->mResultBits | (1 << mission + 9);
        } else {
            clearRecord = IsRangerNetMissionRecordValid_inline();
            clearRecord->mResultBits = clearRecord->mResultBits & ~(1 << mission + 9);
        }
    }
    SetResultSent_inline();
}

BOOL RangerNetMissionFlags::IsResultSent(s32 mission) {
    s32 result;

    if (IsRangerNetMissionRecordValid() == 0) {
        Reset();
    }
    SetResultSent_inline();
    if (mission >= 0 && mission < RANGER_NET_MISSION_COUNT) {
        result = 1;
        if ((IsRangerNetMissionRecordValid_inline()->mResultBits & (result << mission + 9)) == 0) {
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
            IsRangerNetMissionRecordValid_inline()->mCompletedBits |= 1 << mission + 8;
        } else {
            IsRangerNetMissionRecordValid_inline()->mCompletedBits &= ~(1 << mission + 8);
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
        if ((IsRangerNetMissionRecordValid_inline()->mCompletedBits & (result << mission + 8)) == 0) {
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
    gPokeParamTable.Load(0x9b0);
    gTargetObjectParamTable.NopTargetObjectParamTable();
    gTargetObjectParamTable.Load(0x9af);
    gPartyNpcParamTable.NopPartyNpcParamTable();
    gPartyNpcParamTable.Load(0x9b1);
    gChapterStartTable.NopChapterStartTable();
    gChapterStartTable.Load(0x9b3);
    gLevelTable.Unload();
    gLevelTable.Load(0x9b4);
    gPokemonSkillDataTables.NopPokemonSkillTables();
    gPokemonSkillDataTables.LoadTables();
    gPokePortTable.Unload();
    gPokePortTable.Load();
    gMultiPartnerTable.NopMultiPartnerTable();
    gMultiPartnerTable.Load(0x9b8);
    gMultiPlayLevelTable.NopMultiPlayLevelTable();
    gMultiPlayLevelTable.Load(0x9b9);
    gFieldMapDataManage.Load();
    gBinaryFileLoadManage->SetAsync(wasAsync, "StationedParamDataManage.cpp", 0x4b, gStationedParamInitName);
}
