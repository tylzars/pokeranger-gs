#pragma once

// Play modes of an animation sequence
#define CELL_ANIM_PLAY_FROM_SEQUENCE 0
#define CELL_ANIM_PLAY_REPEAT 2
#define CELL_ANIM_PLAY_BOUNCE_ONCE 3
#define CELL_ANIM_PLAY_BOUNCE_REPEAT 4
// Bits of NNSG2dAnimSequenceData.mAnimType that give the kind of element
#define CELL_ANIM_TYPE_MASK 0xff
// Kinds of element in those bits: cell index only; scale, rotation and translation; translation
#define CELL_ANIM_TYPE_INDEX_ONLY 0
#define CELL_ANIM_TYPE_SRT 1
#define CELL_ANIM_TYPE_TRANSLATE 2
// Tag of a font file
#define FONT_FILE_MAGIC 0x4e465452
#include "System/types.h"

// Element of an animation sequence: mPContent is the address of the record of the frame, mFrames how long it lasts.
typedef struct NNSG2dAnimFrameData {
    /* 00 */ u32 mPContent;
    /* 04 */ u16 mFrames;
    /* 06 */ u16 mPad16;
} NNSG2dAnimFrameData;

// An animation sequence: its frame count, loop start frame, animation type, play mode and array of frames.
typedef struct NNSG2dAnimSequenceData {
    /* 00 */ u16 mNumFrames;
    /* 02 */ u16 mLoopStartFrameIdx;
    /* 04 */ u32 mAnimType;
    /* 08 */ u32 mPlayMode;
    /* 0c */ NNSG2dAnimFrameData *mPAnmFrameArray;
} NNSG2dAnimSequenceData;

typedef struct NNSG2dAnimDataSRT NNSG2dAnimDataSRT;

typedef struct AnimBank {
    /* 00 */ u16 mNumSequences;
    /* 02 */ u16 mNumTotalFrames;
    /* 04 */ NNSG2dAnimSequenceData *mPSequenceArrayHead;
    /* 08 */ NNSG2dAnimFrameData *mPFrameArrayHead;
    /* 0c */ NNSG2dAnimDataSRT *mPAnimContents;
    /* 10 */ void *mUnk_10;
    /* 14 */ void *mExtendedData;
} AnimBank;

struct NNSG2dAnimDataSRT {
    /* 00 */ u16 mIndex;
    /* 02 */ u16 mRotZ;
    /* 04 */ s32 mSx;
    /* 08 */ s32 mSy;
    /* 0c */ s16 mPx;
    /* 0e */ s16 mPy;
};

// Two words.
typedef struct NNSG2dCellVramTransferData {
    /* 00 */ u32 mSrcDataOffset;
    /* 04 */ u32 mSzByte;
} NNSG2dCellVramTransferData;

typedef struct NNSG2dVramTransferData {
    /* 00 */ u32 mSzByteMax;
    /* 04 */ NNSG2dCellVramTransferData *mPCellTransferDataArray;
} NNSG2dVramTransferData;

typedef struct NNSG2dCellDataBank {
    /* 00 */ u16 mNumCells;
    /* 02 */ u16 mCellBankAttr;
    /* 04 */ u32 mPCellDataArrayHead;
    /* 08 */ u32 mMappingMode;
    /* 0c */ NNSG2dVramTransferData *mPVramTransferData;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ u32 mExtendedData;
} NNSG2dCellDataBank;

typedef struct NNSG2dCellOAMAttrData {
    /* 00 */ u16 mAttr0;
    /* 02 */ u16 mAttr1;
    /* 04 */ u16 mAttr2;
} NNSG2dCellOAMAttrData;

#ifdef __cplusplus
extern "C" {
#endif

NNSG2dAnimSequenceData *NNS_G2dGetAnimSequenceByIdx(AnimBank *bank, u32 idx);
NNSG2dCellOAMAttrData *GetPtrOamArrayHead_(NNSG2dCellDataBank *bank);

#ifdef __cplusplus
}
#endif
