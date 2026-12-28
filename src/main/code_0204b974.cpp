#include "main/code_0204b960.h"
#include "main/code_0205f000.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02023f64.h"
#include "code_02068e10.h"

void CommuAreaObjectTable::Load(s32 fileId) {
    gBinaryFileLoadManage->Load(&mFile, fileId, 0, 0);
}

struct CommuAreaObjectEntry *CommuAreaObjectTable::GetEntry(s32 row) {
    return (struct CommuAreaObjectEntry *) mFile.GetRow(row);
}

static inline u32 RandGlobal16AsU32(u16 range) {
    u32 value = gRandContext.mValue * gRandContext.mMultiplier + gRandContext.mIncrement;

    gRandContext.mValue = value;
    value >>= 0x10;
    if (range != 0) {
        value = (value * range) >> 0x10;
    }
    return value;
}
s32 CommuAreaObjectTable::PickPokemonId(s32 row) {
    struct CommuAreaObjectEntry *entry;
    s32 unused;
    s32 unusedSecond;
    s32 unusedThird;
    u16 unusedFourth;
    s32 partialSum;
    u16 unusedFifth;
    s32 pick;

    entry = GetEntry(row);
    s32 sum = 0;
    for (s32 i = 0; i < 3; i++) {
        sum += entry->mWeights[i];
    }
    u16 roll = RandFromContext16(&gRandContext, sum);
    partialSum = 0;
    for (pick = 0; pick < 2; pick++) {
        partialSum += entry->mWeights[pick];
        if (roll < partialSum) {
            break;
        }
    }
    return entry->mPokemonIds[pick];
}

CommuAreaObjectTable gCommuAreaObjectTable;
