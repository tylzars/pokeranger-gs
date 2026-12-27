#include "unk_plain_types.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_02000b98.h"
#include "main/code_02009e6c.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "code_02079d64.h"
#include "main/code_0201ab68.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "unk_virtuals.h"

BOOL CMapPlacementDataLayerFloorAttribute::LoadData(u8 *data) {
    CMapPlacementDataLayerFloorAttribute *layer = this;
    s32 i;
    s32 tileValue;
    s32 tileSize;
    s32 tileCount;
    s32 width;
    s32 height;
    s16 tile;

    MI_CpuCopy8(data, &tileSize, 4);
    MI_CpuCopy8(data + 4, &tileCount, 4);
    MI_CpuCopy8(data + 8, &width, 4);
    MI_CpuCopy8(data + 0xc, &height, 4);
    data += 0x10;
    layer->mEntryCount = tileCount;
    layer->mWidth = width;
    layer->mHeight = height;
    layer->mTileSize = tileSize;
    layer->mTiles = new u16[tileCount];
    i = 0;
    if (tileCount > 0) {
        do {
            MI_CpuCopy8(data, (&tile), 2);
            tileValue = tile;
            data += 2;
            if (tileValue < 0 || tileValue >= 0x20) {
                tile = 0;
            }
            layer->mTiles[i] = tile;
            i++;
        } while (i < tileCount);
    }
    return TRUE;
}

void CMapPlacementDataLayerFloorAttribute::Release() {
    if (mTiles != NULL) {
        delete[] mTiles;
        mTiles = NULL;
    }
    mEntryCount = 0;
}

s32 CMapPlacementDataLayerFloorAttribute::GetTile(s32 index) {
    if (index >= 0 && index < mEntryCount) {
        return mTiles[index];
    }
    return -1;
}

BOOL CMapPlacementDataLayerFloorAttribute::ComputeTilePosition(struct Unk020031ac *position, struct UnkS16x2 *tile) {
    s32 positionX;
    s32 tileSize;
    s32 positionY;

    if (tile && (positionX = position->mUnk_00) >= 0) {
        tileSize = mTileSize;
        if (positionX <= mWidth * tileSize << 0xc && (positionY = position->mUnk_04) >= 0 &&
            positionY <= mHeight * tileSize << 0xc) {
            tile->mUnk_00 = (positionX >> 0xc) / tileSize;
            tile->mUnk_02 = (position->mUnk_04 >> 0xc) / mTileSize;
            return TRUE;
        }
    }
    return FALSE;
}

s32 CMapPlacementDataLayerFloorAttribute::GetTileIndex(struct UnkS16x2 *tile) {
    s32 column;
    s32 width;
    s32 row;

    column = tile->mUnk_00;
    if (column >= 0) {
        width = mWidth;
        if (column < width && (row = tile->mUnk_02) >= 0) {
            return column + row * width;
        }
    }
    return -1;
}

s32 CMapPlacementDataLayerFloorAttribute::GetTileIndexAtPosition(struct Unk020031ac *position) {
    struct UnkS16x2 tile;

    if (ComputeTilePosition(position, &tile) == FALSE) {
        return -1;
    }
    return GetTileIndex(&tile);
}
