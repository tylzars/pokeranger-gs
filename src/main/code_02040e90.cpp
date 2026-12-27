#include "main/code_02040e90.h"
#include "main/code_0204058c.h"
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
#include "code_020744a4.h"
#include "main/code_020096fc.h"
#include "main/code_0200fbcc.h"
#include "code_02069274.h"

CFieldUpperMap::CFieldUpperMap() {
    mIsViewCopied = FALSE;
    mLoadStep = FIELD_UPPER_MAP_STEP_START;
    mBuffer = NULL;
}

CFieldUpperMap::~CFieldUpperMap() {}

void CFieldUpperMap::Reset() {
    mPaletteNo = 0;
    mScreenFileId = -1;
}

void CFieldUpperMap::InitShownArea(s32 screenX, s32 screenY, s32 width, s32 height) {
    s32 widthForHalf;
    s32 heightForHalf;
    s32 widthForColumns;
    s32 heightForRows;
    s32 rows;

    mShownWidth = width;
    mShownHeight = height;
    mShownX = screenX;
    mShownY = screenY;
    widthForHalf = mShownWidth;
    mShownHalfWidth = widthForHalf / 2;
    heightForHalf = mShownHeight;
    mShownHalfHeight = heightForHalf / 2;
    widthForColumns = mShownWidth;
    mBufferColumns = widthForColumns / 8;
    heightForRows = mShownHeight;
    rows = heightForRows / 8;
    mBufferRows = rows;
    mBufferEntryCount = mBufferColumns * rows;
    if (mBuffer != NULL) {
        delete mBuffer;
        mBuffer = NULL;
    }
    mBuffer = new u16[mBufferEntryCount];
}

static inline s32 IsLoadStateLoaded(s32 loadState) {
    return loadState == FILE_LOAD_LOADED;
}
BOOL CFieldUpperMap::Load(s32 screen, s32 bgNo, s32 paletteNo) {
    s32 step;

    step = mLoadStep;
    switch (step) {
        case FIELD_UPPER_MAP_STEP_START:
            mBgFiles.mBg = bgNo | (screen * 0x4);
            mBgFiles.LoadFile(&mBgFiles.mCharFile, 0x234d, NULL);
            mLoadStep = FIELD_UPPER_MAP_STEP_WAIT_CHARS;
        case FIELD_UPPER_MAP_STEP_WAIT_CHARS:
            if (!IsLoadStateLoaded(mBgFiles.mCharFile.mFileLoadState)) {
                break;
            }
            mBgFiles.LoadFile(&mBgFiles.mPaletteFile, 0x234c, NULL);
            mLoadStep = FIELD_UPPER_MAP_STEP_WAIT_PALETTE;
        case FIELD_UPPER_MAP_STEP_WAIT_PALETTE:
            if (!IsLoadStateLoaded(mBgFiles.mPaletteFile.mFileLoadState)) {
                break;
            }
            DC_StoreAll();
            mPaletteNo = paletteNo;
            mBgFiles.UploadChars(0, 0, 0);
            mBgFiles.UploadPalette(0, paletteNo * 0x20, 0x80);
            mBgFiles.UnloadCharFile();
            mBgFiles.UnloadPaletteFile();
            mLoadStep = FIELD_UPPER_MAP_STEP_DONE;
            SetupView(mShownWidth, mShownHeight);
            mScreenFileId = -1;
        case FIELD_UPPER_MAP_STEP_DONE:
            return TRUE;
    }
    return FALSE;
}

void CFieldUpperMap::LoadScreenFile(s32 fileId) {
    if (fileId == mScreenFileId) {
        return;
    }
    mBgFiles.LoadFile(&mBgFiles.mScreenFile, fileId, mScreenFileBuffer);
    mScreenFileId = fileId;
}

BOOL CFieldUpperMap::TryLocateScreen() {
    BOOL isLoaded;

    isLoaded = mBgFiles.mScreenFile.mFileLoadState == FILE_LOAD_LOADED;
    if (isLoaded == FALSE) {
        return FALSE;
    }
    mScreenData = mBgFiles.mScreenFile.GetRawData();
    mIsViewCopied = FALSE;
    return TRUE;
}

void CFieldUpperMap::Release() {
    mBgFiles.UnloadScreenFile();
    if (mBuffer == NULL) {
        return;
    }
    delete mBuffer;
    mBuffer = NULL;
}

s32 NopFieldUpperMapUpdate(void) {
    return -2;
}

void NopFieldUpperMap(CFieldUpperMap *map) {}

void CFieldUpperMap::SetViewBgOffsetWrapper() {
    SetViewBgOffset();
}

void CFieldUpperMap::ScrollAndCopyView(s32 centerX, s32 centerY) {
    s32 tileX;
    s32 tileY;
    s32 tileWidth;
    s32 tileHeight;

    SetScroll(centerX - mShownHalfWidth, centerY - mShownHalfHeight);
    tileX = mScrollX;
    tileY = mScrollY;
    GetTileRect(&tileX, &tileY, &tileWidth, &tileHeight);
    CopyTileRect(tileX, tileY, tileWidth, tileHeight);
    mIsViewCopied = TRUE;
}

void CFieldUpperMap::ScrollAndCopyNewTiles(s32 centerX, s32 centerY) {
    s32 left;
    s32 top;
    s32 oldRight;
    s32 oldBottom;
    s32 newWidth;
    s32 newLeft;
    s32 newHeight;
    s32 newTop;
    s32 right;
    BOOL copied;
    s32 bottom;
    s32 leftEdge;
    s32 oldEdgeY;
    s32 newEdgeY;
    s32 topEdge;
    s32 oldLeft;
    s32 oldTop;
    s32 leftNow;
    s32 topNow;
    s32 oldTileX;
    s32 oldTileY;
    s32 oldColumns;
    s32 oldRows;
    s32 tileX;
    s32 tileY;
    s32 columns;
    s32 rows;

    if (mIsViewCopied == FALSE) {
        return;
    }
    left = centerX - mShownHalfWidth;
    top = centerY - mShownHalfHeight;
    oldTileX = mScrollX;
    oldTileY = mScrollY;
    GetTileRect(&oldTileX, &oldTileY, &oldColumns, &oldRows);
    oldRight = oldTileX + oldColumns;
    oldBottom = oldTileY + oldRows;
    SetScroll(left, top);
    tileX = mScrollX;
    tileY = mScrollY;
    GetTileRect(&tileX, &tileY, &columns, &rows);
    newWidth = columns;
    newLeft = tileX;
    newHeight = rows;
    newTop = tileY;
    right = newLeft + newWidth;
    copied = FALSE;
    bottom = newTop + newHeight;
    if (newLeft != oldTileX || newWidth > oldColumns) {
        if (newLeft < oldTileX && right >= oldTileX) {
            leftEdge = tileX;
            CopyTileRect(leftEdge, newTop, oldTileX - leftEdge, newHeight);
            copied = TRUE;
        }
        if (right > oldRight && tileX < oldRight) {
            CopyTileRect(oldRight, tileY, right - oldRight, rows);
            copied = TRUE;
        }
    }
    oldEdgeY = oldTileY;
    newEdgeY = tileY;
    if (newEdgeY != oldEdgeY || rows > oldRows) {
        if (newEdgeY < oldEdgeY && bottom >= oldEdgeY) {
            topEdge = tileY;
            CopyTileRect(tileX, topEdge, columns, oldEdgeY - topEdge);
            copied = TRUE;
        }
        if (bottom > oldBottom && tileY < oldBottom) {
            CopyTileRect(tileX, oldBottom, columns, bottom - oldBottom);
            copied = TRUE;
        }
    }
    if (copied != FALSE) {
        return;
    }
    oldLeft = oldTileX;
    if (right >= oldLeft) {
        oldTop = oldTileY;
        if (bottom >= oldTop) {
            leftNow = tileX;
            if (leftNow <= oldRight) {
                topNow = tileY;
                if (topNow <= oldBottom) {
                    return;
                }
            }
        }
    }
    CopyTileRect(tileX, tileY, columns, rows);
}

void CFieldUpperMap::CopyTileRect(s32 tileX, s32 tileY, s32 columns, s32 rows) {
    s32 mapColumns;
    s32 vramRows;
    s32 firstColumn;
    s32 firstRow;
    s32 columnCount;
    s32 vramColumns;
    s32 i;
    u16 *entry;
    s32 mapRows;
    s32 j;
    s32 column;
    s32 rowNo;
    s32 mapEntry;
    s32 nextColumn;
    s32 line;
    s32 remaining;
    s32 runStart;
    s32 bufferColumn;
    s32 vramColumn;
    s32 runLength;
    s32 bufferColumns;
    s32 vramRemaining;
    u16 *source;
    u16 *dest;
    s32 nextLine;

    mapColumns = mScreenMapWidth / 8;
    mapRows = mScreenMapHeight / 8;
    firstColumn = tileX;
    firstRow = tileY;
    columnCount = columns;
    rows = rows;
    vramColumns = mVramWidth / 8;
    vramRows = mVramHeight / 8;
    if (mScreenData == NULL) {
        return;
    }
    i = 0;
    if (columns > 0) {
        do {
            j = 0;
            column = firstColumn + i;
            for (; j < rows; j++) {
                rowNo = firstRow + j;
                entry = GetBufferEntryPtr(mBuffer, column, rowNo, mBufferColumns, mBufferRows);
                if (!(column >= 0 && column < mapColumns && rowNo >= 0 && rowNo < mapRows)) {
                    *entry = 0;
                } else {
                    mapEntry = *GetScreenEntryPtr(mScreenData, column, rowNo, mapColumns, mapRows);
                    *entry = (mapEntry & 0xfff) | (mapEntry + (mPaletteNo * 0x1000)) & 0xf000;
                }
            }
            nextColumn = i + 1;
            i = nextColumn;
        } while (nextColumn < columnCount);
    }
    line = 0;
    if (rows <= 0) {
        return;
    }
    do {
        remaining = columnCount;
        runStart = firstColumn;
        while (remaining > 0) {
            bufferColumns = mBufferColumns;
            bufferColumn = runStart % bufferColumns;
            vramColumn = runStart % vramColumns;
            if (bufferColumn < 0) {
                bufferColumn = bufferColumns - -bufferColumn % bufferColumns;
            }
            if (vramColumn < 0) {
                vramColumn = vramColumns - -vramColumn % vramColumns;
            }
            runLength = bufferColumns - bufferColumn;
            vramRemaining = vramColumns - vramColumn;
            if (runLength >= vramRemaining) {
                runLength = vramRemaining;
            }
            if (runLength > remaining) {
                runLength = remaining;
            }
            source = GetBufferEntryPtr(mBuffer, bufferColumn, line + firstRow, bufferColumns, mBufferRows);
            dest = GetScreenEntryPtr(0, vramColumn, line + firstRow, vramColumns, vramRows);
            NNS_GfdRegisterNewVramTransferTask(GetBgVramTransferType(mBgFiles.mBg, 1), (u32) dest, source,
                                               runLength << 1);
            remaining -= runLength;
            runStart += runLength;
        }
        nextLine = line + 1;
        line = nextLine;
    } while (nextLine < rows);
}

void CFieldUpperMap::GetTileRect(s32 *x, s32 *y, s32 *columns, s32 *rows) {
    s32 viewWidth;
    s32 viewHeight;

    viewWidth = mViewWidth;
    viewHeight = mViewHeight;
    *x = *x >> 3;
    *y = *y >> 3;
    *columns = viewWidth >> 3;
    *rows = viewHeight >> 3;
}

u16 *CFieldUpperMap::GetBufferEntryPtr(u16 *buffer, s32 column, s32 row, s32 columns, s32 rows) {
    s32 wrappedColumn;
    s32 wrappedRow;

    wrappedColumn = column;
    wrappedRow = row;
    if (wrappedColumn < 0) {
        wrappedColumn = columns - -wrappedColumn % columns;
    }
    if (wrappedRow < 0) {
        wrappedRow = rows - -wrappedRow % rows;
    }
    wrappedColumn = wrappedColumn % columns;
    wrappedRow = wrappedRow % rows;
    return &buffer[wrappedRow * columns + wrappedColumn];
}

u16 *CFieldUpperMap::GetScreenEntryPtr(u16 *entries, s32 column, s32 row, s32 columns, s32 rows) {
    u32 rowBits;
    s32 blockColumn;
    s32 wrappedRow;
    s32 wrappedColumn;
    u16 *block;

    block = entries;
    wrappedColumn = column % columns;
    wrappedRow = row % rows;
    if (wrappedColumn >= 0x20) {
        block += 0x400;
    }
    blockColumn = wrappedColumn & 0x1f;
    rowBits = wrappedRow << 0x1b;
    if (wrappedRow >= 0x20) {
        block += 0x800;
    }
    return &block[blockColumn + (rowBits >> 0x16)];
}

void CFieldUpperMap::SetScroll(s32 x, s32 y) {
    mScrollX = x;
    mScrollY = y;
}

void CFieldUpperMap::SetupView(s32 viewWidth, s32 viewHeight) {
    mScreenMapWidth = 0x200;
    mScreenMapHeight = 0x200;
    mVramWidth = 0x100;
    mVramHeight = 0x100;
    mViewWidth = viewWidth;
    mViewHeight = viewHeight;
    mVramScreenMap = GetVramScreenMap();
}

void *CFieldUpperMap::GetVramScreenMap() {
    s32 bgNo;

    bgNo = mBgFiles.mBg;
    switch (bgNo) {
        case 0:
            return G2_GetBG0ScrPtr();
        case 1:
            return G2_GetBG1ScrPtr();
        case 2:
            return (void *) G2_GetBG2ScrPtr();
        case 3:
            return (void *) G2_GetBG3ScrPtr();
        case 4:
            return G2S_GetBG0ScrPtr();
        case 5:
            return G2S_GetBG1ScrPtr();
        case 6:
            return (void *) G2S_GetBG2ScrPtr();
        case 7:
            return (void *) G2S_GetBG3ScrPtr();
        default:
            return NULL;
    }
}

void CFieldUpperMap::SetViewBgOffset() {
    SetBgOffset(mBgFiles.mBg, mScrollX - mShownX, mScrollY - mShownY);
}
