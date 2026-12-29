#pragma once

#include "System/types.h"
#include "Commu/CommuDataManager.h"

class CCommuAreaChangeScene;
struct CommuPickEntry;

struct CommuPickEntry {
    /* 0 */ s32 mPokemonIndex;
    /* 4 */ s32 mSortKey;
    /* 8 */ s32 mAreaIndex;
};

struct CommuAreaPacket {
    /* 000 */ u8 mAreaMap[0xac];
    /* 0ac */ s32 mStartX;
    /* 0b0 */ s32 mStartY;
    /* 0b4 */ s32 mPokemonCount;
    /* 0b8 */ s32 mShownBits;
    /* 0bc */ s32 mQuestId;
    /* 0c0 */ s16 mRankPokemonIds[4];
    /* 0c8 */ s32 mPokemonIds[32];
    /* 148 */ struct CommuAreaPokemon mPokemon[32];
    /* 308 */ struct CommuAreaObject mAddedObjects[8];
    /* 338 */ s32 mAddedObjectCount;
    /* 33c */ u64 mTimeBoxes;
    /* 344 */ s8 mBoxContents[48];
};

extern "C" s32 MATH_QSort(void *entries, u32 count, u32 entrySize, s32 (*compare)(...), void *workBuffer);

s32 CompareCommuPickEntries(struct CommuPickEntry *left, struct CommuPickEntry *right);
