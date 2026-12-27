#include "main/code_0204b960.h"
#include "main/code_0202271c.h"
#include "main/code_0205f000.h"

void CommuAreaObjectTable::Load(s32 fileId) {
    gBinaryFileLoadManage->Load(&mFile, fileId, 0, 0);
}

struct CommuAreaObjectEntry *CommuAreaObjectTable::GetEntry(s32 row) {
    return (struct CommuAreaObjectEntry *) mFile.GetRow(row);
}

static inline u32 data_020c20bc_inline_swapped(u16 m) {
    u32 v = gRandContext.mValue * gRandContext.mMultiplier + gRandContext.mIncrement;

    gRandContext.mValue = v;
    v >>= 0x10;
    if (m != 0) {
        v = (v * m) >> 0x10;
    }
    return v;
}
s32 CommuAreaObjectTable::PickPokemonId(s32 row) {
    struct CommuAreaObjectEntry *entry;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    s32 partialSum;
    u16 v9;
    s32 pick;

    entry = GetEntry(row);
    s32 sum = 0;
    for (s32 i = 0; i < 3; i++) {
        sum += entry->mWeights[i];
    }
    u16 roll = MATH_Rand16_i(&gRandContext, sum);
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
