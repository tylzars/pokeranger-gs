#pragma once

#include "types.h"
#include "code_020793dc.h"

#define MI_DMA_START_CARD 0x28000000

#define MI_DMA_REPEAT 0x02000000

#define MI_DMA_AUTO_MODES_ALL 0xffffffff

#ifdef __cplusplus
extern "C" {
#endif

void MIi_CardDmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);

#ifdef __cplusplus
}
#endif

// First word of compressed data: the low byte holds the type and parameter, the upper 24 bits the expanded size.
typedef struct MICompressionHeader {
    /* 00 */ u32 mCompParam : 4;
    /* 00 */ u32 mCompType : 4;
    /* 00 */ u32 mDestSize : 24;
} MICompressionHeader;

// State of a run-length expansion done in steps (ReadUncompRunLength8).
typedef struct RunLengthDecompressionState {
    /* 00 */ u8 *mDestp;
    /* 04 */ s32 mDestCount;
    /* 08 */ u16 mDestTmp;
    /* 0a */ u8 mDestTmpCnt;
    /* 0b */ u8 mFlags;
    /* 0c */ u16 mLength;
} RunLengthDecompressionState;

// State of an LZ expansion done in steps (MI_ReadUncompLZ8).
typedef struct MIUncompContextLZ {
    /* 00 */ u8 *mDestp;
    /* 04 */ s32 mDestCount;
    /* 08 */ s32 mLength;
    /* 0c */ u16 mDestTmp;
    /* 0e */ u8 mDestTmpCnt;
    /* 0f */ u8 mFlags;
    /* 10 */ u8 mFlagIndex;
    /* 11 */ u8 mLengthFlg;
    /* 12 */ u8 mExFormat;
} MIUncompContextLZ;

// State of a Huffman expansion done in steps (ReadUncompHuffman).
typedef struct HuffmanDecompressionState {
    /* 00 */ u8 *mDestp;
    /* 04 */ s32 mDestCount;
    /* 08 */ u8 *mTreep;
    /* 0c */ u32 mSrcTmp;
    /* 10 */ u32 mDestTmp;
    /* 14 */ s16 mTreeSize;
    /* 16 */ u8 mSrcTmpCnt;
    /* 17 */ u8 mDestTmpCnt;
    /* 18 */ u8 mBitSize;
    /* 19 */ u8 mUnk_19[3];
    /* 1c */ u8 mTree[0x200];
} HuffmanDecompressionState;

struct UncompReadBuffer;

#ifdef __cplusplus
extern "C" {
#endif

void InitRunLengthUncompContext(RunLengthDecompressionState *context, u8 *dest, const MICompressionHeader *header);
void MI_InitUncompContextLZ(MIUncompContextLZ *context, u8 *dest, const MICompressionHeader *header);
void InitHuffmanUncompContext(HuffmanDecompressionState *context, u8 *dest, const MICompressionHeader *header);
s32 ReadUncompRunLength8(RunLengthDecompressionState *context, struct UncompReadBuffer *data, s32 len);
s32 MI_ReadUncompLZ8(MIUncompContextLZ *context, u8 *data, s32 len);
s32 ReadUncompHuffman(HuffmanDecompressionState *context, void *data, s32 len);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void MI_Init(void);

#ifdef __cplusplus
}
#endif
