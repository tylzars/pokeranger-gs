#pragma once

#include "types.h"

#include "main/code_020422a4.h"

class CCommuAreaChangeScene;
struct CommuPickEntry;
struct CommuPickEntryTwin;

struct CommuPickEntry {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mSortKey;
};

struct CommuPickEntryTwin {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mSortKey;
};

struct CommuAreaPacket {
    /* 000 */ u8 mAreaMap[0xac];
    /* 0ac */ s32 mStartX;
    /* 0b0 */ s32 mStartY;
    /* 0b4 */ s32 mPokemonCount;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s16 mUnk_c0[4];
    /* 0c8 */ s32 mUnk_c8[32];
    /* 148 */ struct CommuAreaPokemon mPokemon[32];
    /* 308 */ struct CommuAreaObject mAddedObjects[8];
    /* 338 */ s32 mAddedObjectCount;
    /* 33c */ u64 mUnk_33c;
    /* 344 */ s8 mUnk_344[48];
};

extern u8 data_ov005_020d0fa0[];
extern "C" s32 func_0208cbbc(u16 *a0, s32 a1, s32 a2, s32 (*a3)(...), s32 a4);
