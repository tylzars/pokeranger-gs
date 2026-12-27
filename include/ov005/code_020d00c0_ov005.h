#pragma once

#include "types.h"

#include "main/code_020422a4.h"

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

extern u8 data_ov005_020d0fa0[];
extern "C" s32 func_0208cbbc(u16 *a0, s32 a1, s32 a2, s32 (*a3)(...), s32 a4);
