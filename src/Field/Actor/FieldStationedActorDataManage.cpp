#include "ov002/code_020d4140.h"
#include "game_files.h"

struct Vec2 gFieldStationedFiles[13] = {
    {FILE_ACTOR_ICON_ACTOR_FIRST, 5},
    {FILE_ACTOR_ICON_WIDE_SWAY_ACTOR, 5},
    {FILE_ACTOR_ICON_PULSING_PAIR_ACTOR, 5},
    {FILE_ACTOR_ICON_DRIFTING_PAIR_ACTOR, 5},
    {FILE_ACTOR_ICON_POP_UP_ACTOR, 5},
    {FILE_ACTOR_ICON_POP_UP_TWIN_ACTOR, 5},
    {FILE_ACTOR_ICON_GATHERED_POKEMON_ACTOR, 5},
    {FILE_ACTOR_ICON_OFFERED_QUEST_ACTOR, 5},
    {FILE_ACTOR_ICON_ONGOING_QUEST_ACTOR, 5},
    {FILE_ACTOR_ICON_DAMAGE_NUMBER_ACTOR, 5},
    {FILE_ACTOR_ICON_GAUGE_NUMBER_ACTOR, 5},
    {FILE_ACTOR_ICON_TIME_NUMBER_ACTOR, 5},
    {FILE_SHADOW_ACTOR, 5},
};

struct Vec2 gCommuStationedFiles[10] = {
    {FILE_ACTOR_ICON_PULSING_PAIR_ACTOR, 5},
    {FILE_ACTOR_ICON_DRIFTING_PAIR_ACTOR, 5},
    {FILE_ACTOR_ICON_POP_UP_ACTOR, 5},
    {FILE_ACTOR_ICON_DAMAGE_NUMBER_ACTOR, 5},
    {FILE_ACTOR_ICON_GAUGE_NUMBER_ACTOR, 5},
    {FILE_ACTOR_ICON_TIME_NUMBER_ACTOR, 5},
    {FILE_SHADOW_ACTOR, 5},
    {FILE_COMMU_EXIT_MARKER_ACTOR, 5},
    {FILE_COMMU_START_MARKER_ACTOR, 5},
    {FILE_COMMU_LOCKED_GOAL_MARKER_ACTOR, 5},
};

struct Vec2 *gStationedFileTables[2] = {gFieldStationedFiles, gCommuStationedFiles};

const s32 gStationedFileCounts[2] = {0xd, 0xa};

void CFieldStationedActorDataManage::LoadStationedData(s32 tableIndex) {
    u32 count;
    u32 unused;
    struct Vec2 *unusedSecond;
    ActorData *data;
    s32 unusedThird;

    mShadowData = NULL;
    if (tableIndex < 0) {
        return;
    }
    if (tableIndex >= 2) {
        return;
    }
    count = gStationedFileCounts[tableIndex];
    Init(count + 0x14);
    for (u32 i = 0; i < gStationedFileCounts[tableIndex]; i++) {
        data = FindOrLoadData(gStationedFileTables[tableIndex][i].mX, -1, gStationedFileTables[tableIndex][i].mY, 0, 0,
                              0, 0, 0, 0);
        if (gStationedFileTables[tableIndex][i].mX == FILE_SHADOW_ACTOR) {
            mShadowData = data;
        }
    }
}

CFieldStationedActorDataManage::~CFieldStationedActorDataManage() {}

CFieldStationedActorDataManage gFieldStationedActorDataManage;
