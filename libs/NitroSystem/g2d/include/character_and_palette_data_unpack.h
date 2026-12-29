#pragma once

#include "System/types.h"
#include "animation_sequence_by_index.h"
#include "screen_data_unpack.h"

struct NNSG2dCharacterData;
struct NNSG2dPaletteData;

struct ExtendedCellAttrBank {
    /* 0 */ u16 mNumEntries;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u8 **mEntries;
};

struct ExtendedCellBlock {
    /* 00 */ NNSG2dBinaryBlockHeader mHeader;
    /* 08 */ struct ExtendedCellAttrBank mCellAttrBank;
};

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G2dUnpackNCE(NNSG2dCellDataBank *bank);

void NNS_G2dUnpackBGNCG(struct NNSG2dCharacterData *charData);
void NNS_G2dUnpackNCL(struct NNSG2dPaletteData *pPlttData);
#ifdef __cplusplus
}
#endif
