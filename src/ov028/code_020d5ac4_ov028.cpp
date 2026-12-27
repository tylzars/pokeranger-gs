#include "unk_plain_types.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02009e6c.h"
#include "main/code_02012314.h"
#include "main/code_0201ab68.h"
#include "main/code_02029ac4.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d6780.h"
#include "code_02094ec4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02013b3c.h"
#include "code_02076ecc.h"
#include "code_02076170.h"
#include "code_0207638c.h"
#include "code_020792f0.h"
#include "code_0207a20c.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "file_archive_access_7.h"
#include "main/code_020023ac.h"
#include "code_02076130.h"
#include "mi_dma_itcm.h"
#include "code_02074b58.h"
#include "code_02074bf8.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0202bfd0.h"
#include "code_02070fdc.h"
#include "code_020714b8.h"
#include "matrix_4x3_basic_2.h"
#include "unk_virtuals.h"
#include "code_02069274.h"
#include "code_02074af8.h"
#include "code_02074eec.h"
#include "code_02074bb4.h"
#include "code_02074c1c.h"
#include "registers.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"

void DemoBackground::LoadBg() {
    struct BgFiles bgFiles;

    bgFiles.LoadFile(&bgFiles.mCharFile, 0x256c, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, 0x256d, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, 0x256e, NULL);
    DC_StoreAll();
    bgFiles.mBg = 1;
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UploadPalette(0, 0, 0x120);
    bgFiles.UnloadCharFile();
    bgFiles.UnloadScreenFile();
    bgFiles.UnloadPaletteFile();
}

CDemoLargeBmpMap::CDemoLargeBmpMap() {
    mTexAddress = 0;
    mPlttAddress = 0;
    mBlockBuffer = NULL;
    mTexSize = 0;
    mPlttSize = 0;
    mTexVramKey = -1;
    mPlttVramKey = -1;
    mPlane.mDrawSortKey = 0x8000000a;
    mObjectLayers[0].mDrawSortKey = 0x8000001e;
    mObjectLayers[1].mDrawSortKey = 0x8000001f;
    mObjectLayers[2].mDrawSortKey = 0x801;
    mObjectLayers[3].mDrawSortKey = 0x80000000;
    mHeader = NULL;
    mArchive = NULL;
    mHeaderBuffer = NULL;
    mHasLoaded = FALSE;
}

CDemoLargeBmpMap::~CDemoLargeBmpMap() {
    ReleaseData();
}

static inline void readNext(FSFile *file, struct UncompReadBuffer **buffers, s32 *results, s32 index, s32 size) {
    results[index] = FS_ReadFileAsync(file, buffers[index], size);
}

#pragma opt_propagation off
void CDemoLargeBmpMap::LoadFile(void *name) {
    s32 *resultSlots;
    s32 size;
    s32 index;
    s32 other;
    void *dest;
    s32 result;
    struct UncompReadBuffer *buffers[2];
    s32 results[2];
    FSFile file;
    HuffmanDecompressionState context;
    char path[64];

    OS_SPrintf(path, "data/mapz/%s.acz", name);
    OS_SPrintf(path, "data/mapz/%s.acz", name);
    FS_InitFile(&file);
    FS_OpenFile(&file, path);
    struct UncompReadBuffer *readBuffer = &gUncompReadBuffer;
    index = 0;
    size = 0x200;
    other = 1;
    buffers[1] = (struct UncompReadBuffer *) &readBuffer->mSecondHalf;
    buffers[0] = readBuffer;
    resultSlots = results;
    resultSlots[0] = index;
    resultSlots[1] = index;
    FS_ReadFile(&file, readBuffer, 4);
    dest = AllocMemory(buffers[0]->mHeaderWord >> 8, -4);
    InitHuffmanUncompContext(&context, (u8 *) dest, (MICompressionHeader *) buffers[0]);
    readNext(&file, buffers, results, index, size - 4);
    while (TRUE) {
        index ^= 1;
        other ^= 1;
        FS_WaitAsync(&file);
        readNext(&file, buffers, results, index, size);
        result = results[other];
        if (result == 0) {
            continue;
        }
        if (result == -1) {
            OS_Terminate();
        }
        if (ReadUncompHuffman(&context, buffers[other], results[other]) != 0) {
            continue;
        }
        break;
    }
    FS_CloseFile(&file);
    LoadMapData(dest);
}
#pragma opt_propagation reset

void CDemoLargeBmpMap::LoadMapData(void *archive) {
    mArchive = archive;
    mHeaderBuffer = AllocMemory(GetEntrySize(0), 4);
    ReadEntry(0, mHeaderBuffer);
    InitMap(mHeaderBuffer);
    mHasLoaded = TRUE;
}

void CDemoLargeBmpMap::InitMap(void *header) {
    s32 i;
    s32 index;
    s32 clearIndex;
    s32 planeFormat;
    BOOL hasObjects;
    s32 checkLayer;
    s32 format;

    index = 0;
    for (i = 0; i < 0xa; i++) {
        mRowColumnBuffers[i].mBlock = (struct DemoLargeBmpMapBlock *) index;
    }
    clearIndex = index = 0;
    do {
        mRowColumnBuffers[10 + index].mBlock = (struct DemoLargeBmpMapBlock *) clearIndex;
        index++;
    } while (index < 0x10);
    mHeader = (struct DemoLargeBmpMapHeader *) header;
    mTexSize = clearIndex;
    mPlttSize = clearIndex;
    for (clearIndex = 0; clearIndex < 5; clearIndex++) {
        mObjectUsedBits[clearIndex] = 0;
    }
    planeFormat = mHeader->mLayerFormats[0];
    switch (planeFormat) {
        default:
            if (planeFormat == 4) {
                mTexSize += 0x28000;
            }
            break;
        case 3:
            mTexSize += 0x14000;
            break;
        case 2:
            mTexSize += 0xa000;
            break;
    }
    hasObjects = FALSE;
    for (checkLayer = 1; checkLayer < 5; checkLayer++) {
        if (mHeader->mLayerFormats[checkLayer] != 0) {
            hasObjects = TRUE;
            break;
        }
    }
    if (hasObjects != FALSE) {
        mTexSize += 0x14000;
    }
    for (s32 layer = 0; layer < 5; layer++) {
        format = mHeader->mLayerFormats[layer];
        switch (format) {
            default:
                if (format == 4) {
                    mPlttSize += 0x200;
                }
                break;
            case 3:
                mPlttSize += mHeader->mLayerPlttCounts[layer] << 5;
                break;
            case 2:
                mPlttSize += 0x20;
                break;
        }
    }
    mBlockBuffer = AllocMemory(mHeader->mBlockSize * 0x1a, 4);
    for (s32 bufferColumn = 0; bufferColumn < 0xa; bufferColumn++) {
        mRowColumnBuffers[bufferColumn].mBlock =
            (struct DemoLargeBmpMapBlock *) (mHeader->mBlockSize * bufferColumn + (s32) mBlockBuffer);
    }
    for (s32 row = 0; row < 0x10; row++) {
        mRowColumnBuffers[10 + row].mBlock =
            (struct DemoLargeBmpMapBlock *) (mHeader->mBlockSize * (row + 0x10) + (s32) mBlockBuffer);
    }
    mWidthInTiles = (mHeader->mWidth + 0xf) / 0x10;
    mHeightInTiles = (mHeader->mHeight + 0xf) / 0x10;
    mWidthInBlocks = (mHeader->mWidth + 0x1f) / 0x20;
    mHeightInBlocks = (mHeader->mHeight + 0x1f) / 0x20;
    if (mHeader->mLayerFormats[0] == 3) {
        mTileRowSize = 8;
        mMapRowSize = (u32) mHeader->mWidth >> 1;
        mViewRowSize = 0xa0;
    } else {
        mTileRowSize = 0x10;
        mMapRowSize = mHeader->mWidth;
        mViewRowSize = 0x140;
    }
    mScrollX = 0;
    mScrollY = 0;
    mLoadedX = 0;
    mLoadedY = 0;
    mScrollFrames = 0;
}

void CDemoLargeBmpMap::LoadMap(s32 letterIndex, s32 mapNumber, s32 subNumber, s32 x, s32 y) {
    long centerY;
    s32 plttKey;
    s32 maxX;
    s32 maxY;
    char name[32];

    long centerX = x;
    centerY = y;
    OS_SPrintf(name, "%c%03d_%02d", letterIndex + 0x6d, mapNumber, subNumber);
    LoadFile(name);
    mTexVramKey = NNS_GfdDefaultFuncAllocTexVram(mTexSize, 0, 0);
    plttKey = NNS_GfdDefaultFuncAllocPlttVram(mPlttSize, 0, 0);
    mPlttVramKey = plttKey;
    mTexAddress = (u16) mTexVramKey << 3;
    mPlttAddress = (u16) plttKey << 3;
    if (centerX < 0x80) {
        centerX = 0x80;
    } else {
        maxX = mHeader->mWidth - 0x80;
        if (centerX > maxX) {
            centerX = maxX;
        }
    }
    if (centerY < 0x60) {
        centerY = 0x60;
    } else {
        maxY = mHeader->mHeight - 0x60;
        if (centerY > maxY) {
            centerY = maxY;
        }
    }
    SetupLayers(0, 0x1f);
    LoadView(centerX, centerY);
    mMapLetterIndex = letterIndex;
    mMapNumber = mapNumber;
    mMapSubNumber = subNumber;
}

void CDemoLargeBmpMap::ReleaseData() {
    void *blockBuffer;
    s32 texKey;
    s32 plttKey;
    void *archive;
    void *headerBuffer;

    mHeader = NULL;
    mUnk_24.Unload();
    blockBuffer = mBlockBuffer;
    if (blockBuffer != NULL) {
        FreeMemory(blockBuffer);
        mBlockBuffer = NULL;
    }
    gBinaryFileLoadManage->CloseArchive(2);
    mTexSize = 0;
    mPlttSize = 0;
    texKey = mTexVramKey;
    if (texKey != -1) {
        NNS_GfdDefaultFuncFreeTexVram(texKey);
    }
    plttKey = mPlttVramKey;
    if (plttKey != -1) {
        NNS_GfdDefaultFuncFreePlttVram(plttKey);
    }
    mTexVramKey = -1;
    mPlttVramKey = -1;
    archive = mArchive;
    if (archive != NULL) {
        FreeMemory(archive);
        mArchive = NULL;
    }
    headerBuffer = mHeaderBuffer;
    if (headerBuffer != NULL) {
        FreeMemory(headerBuffer);
        mHeaderBuffer = NULL;
    }
    mHasLoaded = FALSE;
}

void CDemoLargeBmpMap::ReleaseDataWrapper() {
    ReleaseData();
}

void CDemoLargeBmpMap::SetupLayers(s32 polygonId, s32 alpha) {
    mPlane.BuildCommandLists(mTexAddress, mPlttAddress, mHeader->mLayerFormats[0], polygonId, alpha,
                             mHeader->mLayerFormats[4] != 0);

    s32 plttOffset = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mHeader->mLayerFormats[i] == 4) {
            plttOffset += 0x200;
        } else {
            plttOffset += mHeader->mLayerPlttCounts[i] << 5;
        }
        mObjectLayers[i].mTexFormat = mHeader->mLayerFormats[i + 1];
        mObjectLayers[i].mPlttAddress = mPlttAddress + plttOffset;
        mObjectLayers[i].mPolygonId = 5;
        mObjectLayers[i].mAlpha = 0x1f;
    }
}

void CDemoLargeBmpMap::LoadView(s32 x, s32 y) {
    struct DemoLargeBmpMapHeader *header;
    s32 wantedLeft;
    s32 left;
    s32 wantedTop;
    s32 blockX;
    s32 blockY;
    s32 row;
    s32 size;
    u8 *palette;

    header = mHeader;
    wantedLeft = x - 0xa0;
    left = header->mWidth;
    if (wantedLeft <= left) {
        if (wantedLeft < 0) {
            wantedLeft = 0;
        }
        left = wantedLeft;
    }
    s32 top = header->mHeight;
    blockX = left / 0x20;
    wantedTop = y - 0x100;
    if (wantedTop <= top) {
        if (wantedTop < 0) {
            wantedTop = 0;
        }
        top = wantedTop;
    }
    blockY = top / 0x20;
    for (row = 0; row < 0x10; row++) {
        LoadBlockRow(blockX, blockY + row, TRUE);
    }
    mLoadedX = blockX << 5;
    mLoadedY = blockY << 5;
    if (mArchive != NULL) {
        size = GetEntrySize(1);
        palette = (u8 *) AllocMemory(size, -4);
        ReadEntry(1, palette);
        DC_StoreRange(palette, size);
        GX_BeginLoadTexPltt();
        GX_LoadTexPltt(palette + 0x10, mPlttAddress, mPlttSize);
        GX_EndLoadTexPltt();
        if (palette == NULL) {
            return;
        }
        FreeMemory(palette);
        return;
    }
    gBinaryFileLoadManage->Load(&mPaletteFile, 0x2000001, NULL, 0);
    DC_StoreRange(mPaletteFile.mData, mPaletteFile.mDataSize);
    GX_BeginLoadTexPltt();
    GX_LoadTexPltt((const u8 *) mPaletteFile.mData + 0x10, mPlttAddress, mPlttSize);
    GX_EndLoadTexPltt();
    mPaletteFile.Unload();
}

void CDemoLargeBmpMap::ScrollTo(s32 x, s32 y) {
    s32 clampedX;
    s32 clampedY;
    s32 loadedY;
    s32 edge;
    s32 deltaY;
    s32 behind;
    s32 height;
    s32 loadedX;

    clampedX = mHeader->mWidth;
    if (x <= clampedX) {
        if (x < 0) {
            x = 0;
        }
        clampedX = x;
    }
    mScrollX = clampedX;
    clampedY = mHeader->mHeight;
    if (y <= clampedY) {
        if (y < 0) {
            y = 0;
        }
        clampedY = y;
    }
    mScrollY = clampedY;
    loadedY = mLoadedY;
    edge = -1;
    deltaY = clampedY - loadedY;
    if (deltaY >= 0x20) {
        edge = loadedY + 0x200;
        mLoadedY = loadedY + (deltaY / 0x20 << 5);
        for (u32 i = 0; i < 0xa0; i++) {
            if ((mObjectUsedBits[(s32) i >> 5] & (1 << (i & 0x1f))) != 0 && (s16) mObjects[i].mY < mLoadedY) {
                mObjectUsedBits[(s32) i >> 5] &= ~(1 << (i & 0x1f));
            }
        }
    } else if (deltaY <= edge - 0x1f) {
        behind = -deltaY;
        edge = loadedY - (behind / 0x20 << 5);
        mLoadedY = edge;
        for (u32 i = 0; i < 0xa0; i++) {
            if ((mObjectUsedBits[(s32) i >> 5] & (1 << (i & 0x1f))) != 0 && (s16) mObjects[i].mY >= mLoadedY + 0x200) {
                mObjectUsedBits[(s32) i >> 5] &= ~(1 << (i & 0x1f));
            }
        }
    }
    if (edge < 0) {
        return;
    }
    height = mHeader->mHeight;
    if (edge >= height) {
        return;
    }
    loadedX = mLoadedX;
    LoadBlockRow(loadedX / 0x20, edge / 0x20, FALSE);
}

s32 CDemoLargeBmpMap::SetupDraw(s32 depth, struct Vec2 *view) {
    mEndDepth = depth + (mDepthCount = 5);
    for (s32 i = 0; (u32) i < 160; i++) {
        if (mObjectUsedBits[i >> 5] & (1 << (i & 0x1f))) {
            struct DemoLargeBmpMapObject *entry = &mObjects[i];
            struct DemoLargeBmpMapObject *object = entry;

            (&mObjectLayers[mObjects[i].mLayerIndex])->AddObject(object, mObjects[i].mLayerIndex);
        }
    }
    mPlane.SetupDraw(mEndDepth - 3, view);
    mObjectLayers[0].SetupDraw(mEndDepth - 2, view);
    mObjectLayers[1].SetupDraw(mEndDepth - 1, view);
    mObjectLayers[2].SetupDraw(mEndDepth, view);
    mObjectLayers[3].SetupDraw(mEndDepth - 10, view);
    return mDepthCount;
}

void CDemoLargeBmpMap::SubmitDraw(IDrawableListener *listener) {
    CDemoLargeBmpMapLayerPlane *plane;
    u32 i;
    CDemoLargeBmpMapLayerObjects *drawable;

    plane = &mPlane;
    plane->SubmitDraw(listener);
    CDemoLargeBmpMapLayerObjects *layer = mObjectLayers;
    i = 0;
    do {
        drawable = layer;
        drawable->SubmitDraw(listener);
        i++;
        layer++;
    } while (i < 4);
    NopDemoLargeBmpMap();
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CDemoLargeBmpMap::NopDemoLargeBmpMap() {}

void CDemoLargeBmpMap::LoadBlock(s32 column, s32 row, struct DemoLargeBmpMapBuffer *buffer, BOOL isDirect) {
    s32 blockIndex = row * mWidthInBlocks + column;
    s32 entryIndex = blockIndex + 2;
    s32 columnSlot = column % 10;
    s32 rowSlot = row % 16;
    s32 addr = entryIndex + 0x2000000;

    if (!mArchive) {
        return;
    }
    struct DemoLargeBmpMapBlock *block = buffer->mBlock;
    ReadEntry(addr & 0xffffff, block);

    block = buffer->mBlock;
    u32 flags = block->mFlags;
    u8 *data = block->mPixels;
    s32 tileBytes = mHeader->mLayerFormats[0] == 3 ? 0x80 : 0x100;

    for (s32 i = 0; i < 4; i++) {
        if (flags & (1 << i)) {
            data += tileBytes;
        }
    }
    u8 *plttIndices = block->mTilePlttIndices;

    for (s32 i = 0; i < 4; i++) {
        if (flags & (1 << (i + 4))) {
            s32 slot = -1;
            u32 *bits = mObjectUsedBits;
            s32 base = mTexAddress + mTexSize - 0x14000;

            for (s32 j = 0; j < 160; j++) {
                if (!(bits[j >> 5] & (1 << (j & 0x1f)))) {
                    slot = j;
                    break;
                }
            }
            if (slot >= 0) {
                s32 dest = base + slot * 0x200;

                if (isDirect) {
                    GX_LoadTex(data, dest, 0x200);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0, dest, data, 0x200);
                }
                bits[slot >> 5] |= 1 << (slot & 0x1f);
                struct DemoLargeBmpMapObject *entry = &mObjects[slot];
                entry->mTexAddress = dest;
                entry->mPlttIndex = plttIndices[i + 4];
                entry->mX = column << 5;
                entry->mY = row << 5;
                entry->mLayerIndex = i;
            }
            data += 0x200;
        }
    }

    for (s32 tileRow = 0; tileRow < 2; tileRow++) {
        for (s32 k = 0; k < 2; k++) {
            s32 tileX = k + columnSlot * 2;
            s32 tileY = rowSlot * 2 + tileRow;
            s32 sourceOffset = mTileRowSize * 16 * ((tileRow << 1) + k);
            s32 destOffset = tileX * mTileRowSize * 0x200 + tileY * mTileRowSize * 16;

            if (isDirect) {
                GX_LoadTex(block->mPixels + sourceOffset, mTexAddress + destOffset, mTileRowSize * 16);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0, mTexAddress + destOffset, block->mPixels + sourceOffset,
                                                   mTileRowSize * 16);
            }
            mPlane.SetTilePalette(tileY + tileX * 32,
                                  mPlttAddress + ((u8 *) block)[(u32) ((tileRow << 1) + k + 4)] * 32,
                                  mHeader->mLayerFormats[0]);
        }
    }
}

void CDemoLargeBmpMap::LoadBlockRow(s32 column, s32 row, BOOL isDirect) {
    struct DemoLargeBmpMapHeader *header;
    s32 i;
    u32 width;
    s32 limit;
    s32 end;

    if (row < 0) {
        return;
    }
    header = mHeader;
    limit = (u32) header->mHeight >> 5;
    if (row >= limit) {
        return;
    }
    width = header->mWidth;
    i = column < 0 ? -column : 0;
    limit = width >> 5;
    end = column + 0xa >= limit ? limit - column : 0xa;
    if (isDirect != 0) {
        GX_BeginLoadTex();
    }
    for (; i < end; i++) {
        LoadBlock(column + i, row, &mRowColumnBuffers[i], isDirect);
    }
    if (isDirect == 0) {
        return;
    }
    GX_EndLoadTex();
}

void CDemoLargeBmpMap::ScrollToCenter(s32 frames, s32 x, s32 y, s32 fxX, s32 fxY) {
    ScrollTo(x - 0xa0, y - 0x100);
}

void CDemoLargeBmpMap::AddDrawablesAt(struct Vec2 *center) {
    Vec2 topLeft = *center;
    topLeft.mX -= 0xa0000;
    topLeft.mY -= 0x100000;
    AddDrawables(topLeft.mX >> 0xc, topLeft.mY >> 0xc, topLeft.mY);
}

void CDemoLargeBmpMap::AddDrawables(s32 x, s32 y, s32 unused) {
    s32 index;
    s32 layer;
    struct DemoLargeBmpMapObject *object __attribute__((aligned(4)));
    CDemoLargeBmpMap *map;

    object = mObjects;
    map = this;
    index = 0;
    do {
        if (mObjectUsedBits[index >> 5] & (1 << (index & 0x1f))) {
            layer = map->mObjects[0].mLayerIndex;
            mObjectLayers[layer].AddObject(object, layer);
        }
        index++;
        object++;
        map = (CDemoLargeBmpMap *) ((s32) map + sizeof(struct DemoLargeBmpMapObject));
    } while ((u32) index < 0xa0);
    gRenderer.AddDrawable(&mPlane);
    gRenderer.AddDrawable(&mObjectLayers[0]);
    gRenderer.AddDrawable(&mObjectLayers[1]);
    gRenderer.AddDrawable(&mObjectLayers[2]);
    gRenderer.AddDrawable(&mObjectLayers[3]);
    NopDemoLargeBmpMap();
}

CDemoLargeBmpMapLayerPlane::CDemoLargeBmpMapLayerPlane() {}

CDemoLargeBmpMapLayerPlane::~CDemoLargeBmpMapLayerPlane() {}

s32 CDemoLargeBmpMapLayerPlane::SetupDraw(s32 depth, struct Vec2 *position) {
    struct Camera *view = (struct Camera *) position;
    u8 rotation[48];

    Vec2 offset = *&view->mPos;
    offset.mX -= 0x80000;
    offset.mY -= 0x60000;
    MTX_Identity43_(&mMatrix);
    if (view->mAngle != 0) {
        MTX_RotZ43_(rotation, view->mSin, view->mCos);
        TranslateApplyMatrix4x3(&mMatrix, &mMatrix, 0x80000, 0x60000, 0);
        MTX_Concat43((const MtxFx43 *) rotation, &mMatrix, &mMatrix);
        TranslateApplyMatrix4x3(&mMatrix, &mMatrix, -((offset.mX >> 0xc) % 0x140 + 0x80 << 0xc),
                                -((offset.mY >> 0xc) % 0x200 + 0x60 << 0xc), depth + 1);
    } else {
        TranslateApplyMatrix4x3(&mMatrix, &mMatrix, -((offset.mX >> 0xc) % 0x140 << 0xc),
                                -((offset.mY >> 0xc) % 0x200 << 0xc), depth + 1);
    }
    MTX_ScaleApply43(&mMatrix, &mMatrix, 0x1000000, 0x1000000, 0x1000);
    WriteCommandListMultMtx43(&mMatrixWriter, (s32) &mMatrix);
    DC_StoreRange(mSetupList, mSetupListSize);
    return 1;
}

void CDemoLargeBmpMapLayerPlane::SubmitDraw(IDrawableListener *listener) {
    G3_PushMtx();
    MI_SendGXCommand(3, mSetupList, mSetupListSize);
    MI_SendGXCommand(3, mTileList, mTileListSize);
    MI_SendGXCommand(3, mTileList, mTileListSize);
    G3_Translate(-0x280, 0x200, 0);
    MI_SendGXCommand(3, mTileList, mTileListSize);
    MI_SendGXCommand(3, mTileList, mTileListSize);
    G3_PopMtx(1);
    if (listener != NULL) {
        listener->OnDrawDone();
    }
}

void CDemoLargeBmpMapLayerPlane::BuildCommandLists(s32 texAddress, s32 plttAddress, s32 texFormat, s32 polygonId,
                                                   s32 alpha, s32 isColor0Transparent) {
    s32 transparent;
    s32 tileBytes;
    u32 **paletteWord;
    struct CommandListWriter writer;
    u8 projection[64];

    transparent = isColor0Transparent != 0;
    mSetupListSize = 0;
    mTileListSize = 0;
    mUnk_c6f8 = 0;
    mPlttAddress = plttAddress;
    InitCommandList(&writer, mSetupList, 0x60);
    AddCommandListViewport(&writer, 0, 0, 0xff, 0xbf);
    AddCommandListMtxMode(&writer, 1);
    AddCommandListMtxIdentity(&writer);
    mMatrixWriter = writer;
    MTX_Identity43_(&mMatrix);
    AddCommandListMultMtx43(&writer, &mMatrix);
    AddCommandListColor(&writer, 0x7fff);
    MTX_Identity44_(projection);
    AddCommandListMtxMode(&writer, 3);
    AddCommandListMtxIdentity(&writer);
    mTranslateWriter = writer;
    AddCommandListTranslate(&writer, 0, 0, 0);
    AddCommandListMtxMode(&writer, 1);
    AddCommandListPolygonAttr(&writer, 0, 0, 3, polygonId, alpha, 0);
    mSetupListSize = FinishCommandList(&writer);
    DC_StoreRange(mSetupList, mSetupListSize);
    InitCommandList(&writer, mTileList, 0xc684);
    paletteWord = mTilePaletteWords[0];
    tileBytes = texFormat == 3 ? 0x80 : 0x100;
    for (s32 column = 0; column < 0x14; column++) {
        for (s32 row = 0; row < 0x20; row++) {
            *paletteWord = writer.mNextWord;
            paletteWord++;
            AddCommandListTexPalette(&writer, plttAddress, texFormat);
            AddCommandListTexImage(&writer, texFormat, 1, 1, 1, 0, 0, transparent,
                                   texAddress + tileBytes * (row + column * 0x20));
            AddCommandListBegin(&writer, 1);
            AddCommandListTexCoord(&writer, 0, 0);
            AddCommandListVertex(&writer, 0, 0, 0);
            AddCommandListTexCoord(&writer, 0, 0x10000);
            AddCommandListVertexXy(&writer, 0, 0x10);
            AddCommandListTexCoord(&writer, 0x10000, 0x10000);
            AddCommandListVertexXy(&writer, 0x10, 0x10);
            AddCommandListTexCoord(&writer, 0x10000, 0);
            AddCommandListVertexXy(&writer, 0x10, 0);
            AddCommandListEnd(&writer);
            AddCommandListMtxMode(&writer, 1);
            AddCommandListTranslate(&writer, 0, 0x10, 0);
        }
        AddCommandListTranslate(&writer, 0x10, -0x200, 0);
    }
    mTileListSize = FinishCommandList(&writer);
    DC_StoreRange(mTileList, mTileListSize);
}

extern "C" void MTX_Identity44_(void *a0);

CDemoLargeBmpMapLayerObjects::CDemoLargeBmpMapLayerObjects()
    : mFirstObject(NULL), mDepth(0), mScreenX(0), mScreenY(0) {}

CDemoLargeBmpMapLayerObjects::~CDemoLargeBmpMapLayerObjects() {}

void CDemoLargeBmpMapLayerObjects::AddObject(struct DemoLargeBmpMapObject *object, s32 layer) {
    if (object) {
        object->mNext = mFirstObject;
        mFirstObject = object;
    }
}
