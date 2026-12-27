#include "unk_plain_types.h"
#include "main/code_02040710.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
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

BOOL CMapPlacementDataLayerWallAttribute::LoadData(u8 *data) {
    CMapPlacementDataLayerWallAttribute *layer = this;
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
            if (tileValue < 0 || tileValue >= 0x42) {
                tile = 0;
            }
            layer->mTiles[i] = tile;
            i++;
        } while (i < tileCount);
    }
    return TRUE;
}

void CMapPlacementDataLayerWallAttribute::Release() {
    if (mTiles != NULL) {
        delete[] mTiles;
        mTiles = NULL;
    }
    mEntryCount = 0;
}

s32 CMapPlacementDataLayerWallAttribute::GetTile(s32 index) {
    if (index >= 0 && index < mEntryCount) {
        return mTiles[index];
    }
    return -1;
}

BOOL CMapPlacementDataLayerWallAttribute::ComputeTilePosition(struct Unk020031ac *position, struct UnkS16x2 *tile) {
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

s32 CMapPlacementDataLayerWallAttribute::GetTileIndex(struct UnkS16x2 *tile) {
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

s32 CMapPlacementDataLayerWallAttribute::GetTileIndexAtPosition(struct Unk020031ac *position) {
    struct UnkS16x2 tile;

    if (ComputeTilePosition(position, &tile) == FALSE) {
        return -1;
    }
    return GetTileIndex(&tile);
}

BOOL func_02040948(s32 tile) {
    if (tile >= 1 && tile <= 0x19) {
        return TRUE;
    }
    return FALSE;
}

BOOL func_02040964(s32 tile) {
    if (tile >= 0x1a && tile <= 0x32) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsSolidTile(s32 tile) {
    if (tile >= 1 && tile <= 0x32) {
        return TRUE;
    }
    return FALSE;
}

BOOL func_0204099c(s32 tile) {
    if (tile == 0x3f || func_02040964(tile) != FALSE) {
        return TRUE;
    }
    return FALSE;
}

BOOL CMapPlacementDataLayerWallAttribute::IsSquareBlocked(Unk020031ac position, s32 halfSize, s32 mask) {
    Unk020031ac corner;
    UnkS16x2 firstCell;
    UnkS16x2 cell;

    corner.mUnk_00 = position.mUnk_00 - halfSize;
    corner.mUnk_04 = position.mUnk_04 - halfSize;
    if (corner.mUnk_00 < 0 || ((volatile Unk020031ac *) &position)->mUnk_00 + halfSize > mWidth * mTileSize << 0xc ||
        corner.mUnk_04 < 0 || ((volatile Unk020031ac *) &position)->mUnk_04 + halfSize > mHeight * mTileSize << 0xc) {
        return TRUE;
    }
    s32 columnCount = (corner.mUnk_00 + (halfSize << 1) >> 0xc) / mTileSize - (corner.mUnk_00 >> 0xc) / mTileSize + 1;
    s32 rowCount = (corner.mUnk_04 + (halfSize << 1) >> 0xc) / mTileSize - (corner.mUnk_04 >> 0xc) / mTileSize + 1;
    ComputeTilePosition(&corner, &firstCell);
    for (s32 y = 0; y < rowCount; y++) {
        for (s32 x = 0; x < columnCount; x++) {
            cell.mUnk_00 = firstCell.mUnk_00 + x;
            cell.mUnk_02 = firstCell.mUnk_02 + y;
            BOOL hit;
            s32 value = GetTile(GetTileIndex(&cell));
            hit = FALSE;
            if (mask & 1) {
                hit |= func_02040948(value);
            }
            if (mask & 2) {
                hit |= func_02040964(value);
            }
            if (mask & 4) {
                hit |= func_0204099c(value);
            }
            if (hit != FALSE) {
                return TRUE;
            }
        }
    }
    return FALSE;
}
