#pragma once

#include "types.h"
#include "code_020680f0.h"

typedef struct NNSG2dBinaryFileHeader {
    /* 00 */ u32 mSignature;
    /* 04 */ u16 mByteOrder;
    /* 06 */ u16 mVersion;
    /* 08 */ u8 mFileSize[4];
    /* 0c */ u16 mHeaderSize;
    /* 0e */ u16 mDataBlocks;
} NNSG2dBinaryFileHeader;

// The header of each part of a binary file: its kind, which FindPartByTag compares, and its size.
typedef struct NNSG2dBinaryBlockHeader {
    /* 00 */ u32 mKind;
    /* 04 */ u32 mSize;
} NNSG2dBinaryBlockHeader;

struct Unk0206a054 {
    /* 0 */ u32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u32 mUnk_08;
    /* c */ void *mUnk_0c;
};

struct Unk0200bb78Y;

#ifdef __cplusplus
extern "C" {
#endif

u32 func_0206a008(NNSG2dBinaryFileHeader *a0, struct Unk0200bb78Y **a1);
u32 func_0206a054(NNSG2dBinaryFileHeader *a0, struct Unk0206a054 **a1);
u32 NNS_G2dGetUnpackedScreenData(NNSG2dBinaryFileHeader *pNscrFile, NNSG2dBinaryBlockHeader **ppScrData);
NNSG2dBinaryBlockHeader *FindPartByTag(NNSG2dBinaryFileHeader *file, u32 tag);

#ifdef __cplusplus
}
#endif
