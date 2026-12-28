#include "main/code_0204ac88.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02023f64.h"
#include "screen_data_unpack.h"

void CommuQuestTable::NopCommuQuestTable() {}

void CommuQuestTable::Load(s32 fileId) {
    gBinaryFileLoadManage->Load(&mFile, fileId, 0, 0);
}

struct CommuQuest *CommuQuestTable::GetQuest(s32 questId) {
    return (struct CommuQuest *) mFile.GetRow(questId);
}

s32 CommuQuestTable::PickRankPokemonId(s32 questId, s32 timeRank) {
    struct CommuQuest *quest;
    s32 i;
    s32 weight;
    u16 unused;
    s32 unusedSecond;
    s32 sum;
    u16 roll;
    s32 pick;

    quest = GetQuest(questId);
    s32 total = 0;
    i = 0;
    for (; i < 8; i++) {
        weight = quest->mRankWeights[timeRank].mWeights[i];
        total += weight;
    }
    roll = RandFromContext16(&gRandContext, total);
    sum = 0;
    for (pick = 0; pick < 7; pick++) {
        sum += quest->mRankWeights[timeRank].mWeights[pick];
        if (roll < sum) {
            break;
        }
    }
    return quest->mRankPokemonIds[pick];
}

CommuQuestTable gCommuQuestTable;
