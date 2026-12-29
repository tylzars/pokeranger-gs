#pragma once

#include "System/types.h"
#include "animation_sequence_by_index.h"
#include "matrix_2x2.h"
#include "mounted_archive_unmount.h"

// Cell of a cell bank: the count, the attribute entries, then the bounds (absent when bit 0 of the bank's mCellBankAttr
// is clear).
typedef struct NNSG2dCellDataWithBR {
    /* 00 */ u16 mNumOAMAttrs;
    /* 02 */ u16 mCellAttr;
    /* 04 */ NNSG2dCellOAMAttrData *mPOamAttrArray;
    /* 08 */ s16 mMaxX;
    /* 0a */ s16 mMaxY;
    /* 0c */ s16 mMinX;
    /* 0e */ s16 mMinY;
} NNSG2dCellDataWithBR;

#ifdef __cplusplus
extern "C" {
#endif

NNSG2dCellDataWithBR *NNS_G2dGetCellDataByIdx(NNSG2dCellDataBank *bank, u32 idx);

#ifdef __cplusplus
}
#endif

typedef struct NNSG2dCellTransferState {
    /* 00 */ u32 mUnk_00[9];
    /* 24 */ u32 mTransferRequested;
    /* 28 */ u32 mSrcOffset;
    /* 2c */ u32 mSzByte;
} NNSG2dCellTransferState;

// Halfword number, then pairs of halfwords.
typedef struct FontCodeMapInfo {
    /* 00 */ u16 mNum;
    /* 02 */ UnsignedHalfwordPair mScanEntries[1];
} FontCodeMapInfo;

// mMappingMethod values.
typedef enum FontCodeMapMethod {
    FONT_CODE_MAP_OFFSET = 0,
    FONT_CODE_MAP_TABLE = 1,
    FONT_CODE_MAP_PAIRS = 2,
} FontCodeMapMethod;

// A range of character codes (mCcodeBegin to mCcodeEnd) mapped to glyph indices by mMappingMethod, chained by mPNext.
typedef struct FontCodeMap {
    /* 00 */ u16 mCcodeBegin;
    /* 02 */ u16 mCcodeEnd;
    /* 04 */ u16 mMappingMethod;
    /* 06 */ u16 mReserved;
    /* 08 */ struct FontCodeMap *mPNext;
    union {
        /* 0c */ u16 mMapInfo[1];
        /* 0c */ FontCodeMapInfo mPairTable;
    };
} FontCodeMap;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G2dSetCellTransferStateRequested(u32 handle, u32 srcOffset, u32 szByte);
u32 GetGlyphIndex(FontCodeMap *pMap, u32 code);

#ifdef __cplusplus
}
#endif

struct ExtendedCellBlock;

#ifdef __cplusplus
extern "C" {
#endif

void RelocateExtendedCellBlock(struct ExtendedCellBlock *block);

s32 UnpackCellBankFile(void *file, NNSG2dCellDataBank **bank);

#ifdef __cplusplus
}
#endif

// One OAM entry; the cell code writes the three attribute halfwords.
typedef struct GXOamAttr {
    union {
        u16 mAttrs[4];
        struct {
            union {
                u32 mAttr01;
                struct {
                    u32 mPositionYAndModes : 14;
                    u32 mShape : 2;
                    u32 mPositionXAndFlip : 14;
                    u32 mSize : 2;
                };
            };
            union {
                s32 mAttr2;
                struct {
                    u32 mCharName : 10;
                    u32 mPriorityAndPalette : 22;
                };
            };
        };
    };
} GXOamAttr;

#ifdef __cplusplus
extern "C" {
#endif

u16 NNS_G2dMakeCellToOams(GXOamAttr *pDstOams, u16 numDstOam, const NNSG2dCellDataWithBR *pCell, const MtxFx22 *pMtxSR,
                          const s32 *pBaseTrans, u16 affineIndex, BOOL bDoubleAffine);

extern const u16 gObjShapeHeight[3][4];
extern const u16 gObjShapeWidth[3][4];
#ifdef __cplusplus
}
#endif

struct CellTransferStateManager {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ NNSG2dCellTransferState *mStates;
};

#ifdef __cplusplus
extern "C" {
#endif

NNSG2dCellTransferState *NNSi_G2dGetCellTransferState(u32 handle);

#ifdef __cplusplus
}
#endif
