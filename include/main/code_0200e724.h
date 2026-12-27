#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "screen_data_unpack.h"
#include "main/code_02010668.h"

struct AcfHeader;
struct Unk0200bb78;
class CActorDataManage;
struct ActorChars;
struct ActorData;

// An entry of the cell bank tables.
struct ActorCellBankInfo {
    /* 00 */ s32 mKindMask;
    /* 04 */ s32 mCharsIndex;
    /* 08 */ s32 mCellCount;
    /* 0c */ u8 pad_0c[0x4];
};

// The first file of an actor archive: counts, file indices and tables; the tables are offsets until loaded.
struct ActorFileHeader {
    /* 00 */ u8 pad_00[0x9];
    /* 09 */ u8 mCharsCount;
    /* 0a */ u8 mCellBankCount;
    /* 0b */ u8 mAnimCount;
    /* 0c */ s32 mPaletteFileIndex;
    /* 10 */ s32 mFirstCharsFileIndex;
    /* 14 */ s32 *mCharsKindMasks;
    /* 18 */ s32 mFirstCellFileIndex;
    /* 1c */ struct ActorCellBankInfo *mCellBankInfos;
    /* 20 */ s32 mFirstAnimFileIndex;
    /* 24 */ struct Vec2 *mAnimInfos;
};

struct ActorAnimBlock {
    /* 0 */ NNSG2dBinaryBlockHeader mHeader;
    /* 8 */ u16 mLoops;
    /* a */ u16 mDirectionKind;
    /* c */ s32 mCommands;
};

struct ActorData *LoadNewData(CActorDataManage *manage, s32 fileId, s32 kindMask, s32 loadFlags, s32 buffer,
                              s32 bufferSize, s32 charAddress, s32 charArg, s32 paletteAddress, s32 paletteArg);
// The arguments of one RequestActorData call
struct ActorDataRow {
    /* 0 */ s32 mFileId;
    /* 4 */ s32 mKindMask;
    /* 8 */ s32 mLoadFlags;
};

struct ActorData *RequestActorData(void *managePtr, s32 fileId, s32 kindMask, s32 loadFlags, s32 buffer, s32 bufferSize,
                                   s32 charAddress, s32 charArg, s32 paletteAddress, s32 paletteArg);
struct ActorData *ConstructActorData(struct ActorData *data, s32 charsCount, s32 cellBankCount, s32 animCount,
                                     s32 arrayBuffer, s32 ownsMemory);
void FreeActorSourceData(struct ActorData *data);
class CActorDataManage;
