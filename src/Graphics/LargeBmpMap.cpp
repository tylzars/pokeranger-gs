#include "fx_mtx44.h"
#include "Graphics/LargeBmpMap.h"
#include "sprintf_to_buffer.h"
#include "low_entropy_data_and_halt.h"
#include "file_open_close_and_wait.h"
#include "file_read.h"
#include "file_archive_access_7.h"
#include "texture_load_state.h"
#include "System/VectorMath.h"
#include "vram_transfer_task_register_and_run.h"
#include "lz_uncompress.h"
#include "EnvEffect/EnvEffectLenzFlare.h"
#include "matrix_4x3_translate.h"
#include "matrix_4x3_concat.h"
#include "mi_dma_itcm.h"
#include "command_list_vertex_commands.h"
#include "command_list_polygon_commands.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "command_list_matrix_write.h"
#include "command_list_viewport.h"
#include "command_list_matrix_mode.h"
#include "command_list_matrix_commands.h"
#include "g3_inlines.h"
#include "main/alloc_memory.h"
#include "Scene/SceneIdMethods.h"
#include "cache_flush_and_invalidate.h"
#include "texture_palette_and_clear_image.h"
#include "processor_copy_and_fill_loops.h"
#include "linked_texture_vram_manager.h"
#include "vram_transfer_queue.h"

// HeightMotion kinds, the low bits of mFlags
#define HEIGHT_MOTION_JUMP 0x1
#define HEIGHT_MOTION_LINEAR 0x2
#define HEIGHT_MOTION_ACCELERATED 0x4
#define HEIGHT_MOTION_EASE 0x8
static inline u16 StepAngle(HeightMotion *motion, s32 flags) {
    if (motion->mFrames <= 0) {
        return 0;
    }
    if (motion->mFrames >= motion->mFrameCount) {
        u16 angle = motion->mSweepAngle;
        motion->mFlags = flags & ~HEIGHT_MOTION_ACTIVE;
        return angle;
    }
    return (u32) (motion->mSweepAngle * motion->mFrames) / motion->mFrameCount;
}
void HeightMotion::Advance(s32 elapsed) {
    s32 frames;
    s32 limit;
    s32 kind;
    s32 unused1;
    s32 jumpAngle;
    u32 unused2;
    s32 sine;
    s32 peak;
    s32 linearFrames;
    s32 linearCount;
    s32 linearStart;
    s32 speed;
    s32 nextOffset;
    s32 endHeight;
    s32 unused3;
    s32 easeAngle;
    s32 unused4;
    u32 unused5;
    s32 easeEnd;
    s32 remainder;
    s32 range;

    if (mFrameCount > 0) {
        frames = mFrames + elapsed;
        mFrames = frames;
        limit = mFrameCount;
        if (frames > limit) {
            mFrames = limit;
        }
    }
    s32 flags = mFlags;
    kind = flags & 0xf;
    switch (kind) {
        case 0:
            break;
        case 3:
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case HEIGHT_MOTION_JUMP:
            jumpAngle = StepAngle(this, flags);
            sine = FX_SinCosTable_[(jumpAngle >> 4) * 2];
            peak = mStartOrPeakHeight;
            mOffset = FX_Mul(sine, peak);
            if ((mFlags & HEIGHT_MOTION_ACTIVE) != 0) {
                return;
            }
            mBaseHeight = mBaseHeight + mOffset;
            mOffset = 0;
            break;
        case HEIGHT_MOTION_LINEAR:
            linearFrames = mFrames;
            if (linearFrames <= 0) {
                mOffset = mStartOrPeakHeight;
                return;
            }
            linearCount = mFrameCount;
            if (linearFrames >= linearCount) {
                mOffset = mEndHeight;
                mFlags = mFlags & ~HEIGHT_MOTION_ACTIVE;
                return;
            }
            linearStart = mStartOrPeakHeight;
            mOffset = linearStart + linearFrames * (mEndHeight - linearStart) / linearCount;
            break;
        case HEIGHT_MOTION_ACCELERATED:
            speed = mSpeed + mAcceleration;
            mSpeed = speed;
            nextOffset = mOffset - speed;
            mOffset = nextOffset;
            endHeight = mEndHeight;
            if (nextOffset > endHeight) {
                return;
            }
            mBaseHeight = mBaseHeight + endHeight;
            mOffset = 0;
            mFlags = mFlags & ~HEIGHT_MOTION_ACTIVE;
            break;
        case HEIGHT_MOTION_EASE:
            easeAngle = StepAngle(this, flags);
            easeEnd = mEndHeight;
            s32 easeStart = mStartOrPeakHeight;
            remainder = FIXED12_UNIT - FX_SinCosTable_[(easeAngle >> 4) * 2];
            range = easeStart - easeEnd;
            mOffset = easeEnd + FX_Mul(remainder, range);
            if ((mFlags & HEIGHT_MOTION_ACTIVE) != 0) {
                return;
            }
            mBaseHeight = mBaseHeight + mOffset;
            mOffset = 0;
            break;
    }
}

void HeightMotion::StartJump(s32 height, s32 frameCount, s32 endHeight) {
    s64 ratio;

    mFlags &= ~0xf;
    mFlags |= HEIGHT_MOTION_JUMP;
    mFlags |= HEIGHT_MOTION_ACTIVE;
    mStartOrPeakHeight = height;
    mFrames = 0;
    mFrameCount = frameCount;
    if (endHeight == 0) {
        mSweepAngle = ANGLE_HALF_TURN;
        return;
    }
    ratio = (((s64) endHeight << 0xc) / height);
    mSweepAngle = ANGLE_HALF_TURN - FindAsinIdx(ratio, ratio >> 32);
}

void HeightMotion::ReverseJump() {
    s32 mirrored;

    mFlags &= ~0xf;

    mFlags |= HEIGHT_MOTION_JUMP;

    mFlags |= HEIGHT_MOTION_ACTIVE;
    mirrored = mFrameCount - mFrames;
    mFrames = mirrored;
    if (mirrored < 0) {
        mFrames = 0;
    }
}

void HeightMotion::StartLinear(s32 startHeight, s32 endHeight, s32 frameCount) {
    mFlags &= ~0xf;
    mFlags |= HEIGHT_MOTION_LINEAR;
    mFlags |= HEIGHT_MOTION_ACTIVE;
    mStartOrPeakHeight = startHeight;
    mEndHeight = endHeight;
    mFrames = 0;
    mFrameCount = frameCount;
    mOffset = mStartOrPeakHeight;
}

void HeightMotion::StartFall(s32 height, s32 frameCount) {
    StartJump(height, frameCount << 1, 0);
    mFrames = frameCount;
}

void HeightMotion::StartAccelerated(s32 startHeight, s32 endHeight, s32 speed, s32 acceleration) {
    mFlags &= ~0xf;
    mFlags |= HEIGHT_MOTION_ACCELERATED;
    mFlags |= HEIGHT_MOTION_ACTIVE;
    mStartOrPeakHeight = startHeight;
    mEndHeight = endHeight;
    mSpeed = speed;
    mAcceleration = acceleration;
    mOffset = startHeight;
}

void HeightMotion::StartEase(s32 startHeight, s32 endHeight, s32 frameCount) {
    mFlags &= ~0xf;
    mFlags |= HEIGHT_MOTION_EASE;
    mFlags |= HEIGHT_MOTION_ACTIVE;
    mStartOrPeakHeight = startHeight;
    mEndHeight = endHeight;
    mFrames = 0;
    mFrameCount = frameCount;
    mOffset = mStartOrPeakHeight;
    mBaseHeight = 0;
    mSweepAngle = ANGLE_QUARTER_TURN;
}

CLargeBmpMapBase::CLargeBmpMapBase() {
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

CLargeBmpMapBase::~CLargeBmpMapBase() {
    ReleaseData();
}

#pragma opt_propagation off
void CLargeBmpMapBase::LoadFile(char *name, s32 isTall) {
    s32 other;
    void *dest;
    s32 size;
    s32 idx;
    struct UncompReadBuffer *buf[2];
    s32 result[2];
    FSFile file;
    HuffmanDecompressionState context;
    char path[64];

    OS_SPrintf(path, "data/mapz/%s.acz", name);
    FS_InitFile(&file);
    FS_OpenFile(&file, path);
    idx = 0;
    struct UncompReadBuffer *data = &gUncompReadBuffer;
    buf[1] = (struct UncompReadBuffer *) data->mSecondHalf;
    buf[0] = data;
    size = 0x200;
    other = 1;
    s32 *results = result;
    results[0] = idx;
    results[1] = idx;
    FS_ReadFile(&file, data, 4);
    dest = AllocMemory(buf[0]->mHeaderWord >> 8, -4);
    InitHuffmanUncompContext(&context, (u8 *) dest, (MICompressionHeader *) buf[0]);
    result[idx] = FS_ReadFileAsync(&file, buf[idx], size - 4);
    for (;;) {
        idx ^= 1;
        other ^= 1;
        FS_WaitAsync(&file);
        result[idx] = FS_ReadFileAsync(&file, buf[idx], size);
        if (result[other] == 0) {
            continue;
        }
        if (result[other] == -1) {
            OS_Terminate();
        }
        if (ReadUncompHuffman(&context, buf[other], result[other]) == 0) {
            break;
        }
    }
    FS_CloseFile(&file);
    LoadMapData(dest, isTall);
}

#pragma opt_propagation reset

void CLargeBmpMapBase::LoadMapData(void *archive, s32 isTall) {
    u32 index;

    mIsTall = isTall;
    mPlane.InitBuffers(isTall);
    CLargeBmpMapLayerObjects *layer = mObjectLayers;
    index = 0;
    for (; index < 4; index++) {
        layer->SetIsTall(isTall);
        layer++;
    }
    if (isTall != 0) {
        mRowBuffers = new u8 *[12];
        mColumnBuffers = new u8 *[12];
        mBlockColumns = 0xc;
        mBlockRows = 0xc;
        mViewWidth = 0x180;
        mViewHeight = 0x180;
        mTileColumns = 0x18;
        mTileRows = 0x18;
    } else {
        mRowBuffers = new u8 *[12];
        mColumnBuffers = new u8 *[10];
        mBlockColumns = 0xc;
        mBlockRows = 0xa;
        mViewWidth = 0x180;
        mViewHeight = 0x140;
        mTileColumns = 0x18;
        mTileRows = 0x14;
    }
    mArchive = (AcfHeader *) archive;
    mHeaderBuffer = AllocMemory(GetEntrySize(0), 4);
    ReadEntry(0, mHeaderBuffer);
    InitMap((struct LargeBmpMapHeader *) mHeaderBuffer, isTall);
    mHasLoaded = TRUE;
}

void CLargeBmpMapBase::InitMap(struct LargeBmpMapHeader *header, s32 isTall) {
    s32 column;
    s32 rowIndex;
    s32 clearIndex;
    s32 planeFormat;
    s32 planeArea16;
    s32 planeArea4;
    BOOL hasObjects;
    s32 format;
    s32 bufferColumn;
    s32 rowCount;
    s32 row;
    s32 tileWidth;
    s32 tileHeight;
    s32 blockWidth;
    s32 blockHeight;

    for (column = 0; column < mBlockColumns; column++) {
        mRowBuffers[column] = NULL;
    }
    for (rowIndex = 0; rowIndex < mBlockRows; rowIndex++) {
        mColumnBuffers[rowIndex] = NULL;
    }
    mHeader = header;
    clearIndex = 0;
    mTexSize = clearIndex;
    mPlttSize = clearIndex;
    do {
        mObjectUsedBits[clearIndex] = 0;
        clearIndex++;
    } while (clearIndex < 5);
    planeFormat = mHeader->mLayerFormats[0];
    switch (planeFormat) {
        default:
            if (planeFormat == G3_TEX_FORMAT_PLTT256) {
                mTexSize = mViewWidth * mViewHeight + mTexSize;
            }
            break;
        case G3_TEX_FORMAT_PLTT16:
            planeArea16 = mViewWidth * mViewHeight;
            mTexSize += planeArea16 / 2;
            break;
        case G3_TEX_FORMAT_PLTT4:
            planeArea4 = mViewWidth * mViewHeight;
            mTexSize += planeArea4 / 4;
            break;
    }
    hasObjects = FALSE;
    for (s32 checkLayer = 1; checkLayer < 5; checkLayer++) {
        if (mHeader->mLayerFormats[checkLayer] != G3_TEX_FORMAT_NONE) {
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
                if (format == G3_TEX_FORMAT_PLTT256) {
                    mPlttSize += 0x200;
                }
                break;
            case G3_TEX_FORMAT_PLTT16:
                mPlttSize += mHeader->mLayerPlttCounts[layer] << 5;
                break;
            case G3_TEX_FORMAT_PLTT4:
                mPlttSize += 0x20;
                break;
        }
    }
    mBlockBuffer = (u8 *) AllocMemory(mHeader->mBlockSize * (mBlockColumns + mBlockRows), 4);
    for (bufferColumn = 0; bufferColumn < mBlockColumns; bufferColumn++) {
        mRowBuffers[bufferColumn] = mHeader->mBlockSize * bufferColumn + mBlockBuffer;
    }
    rowCount = mBlockRows;
    for (row = 0; row < rowCount; row++) {
        mColumnBuffers[row] = mHeader->mBlockSize * (rowCount + row) + mBlockBuffer;
        rowCount = mBlockRows;
    }
    tileWidth = mHeader->mWidth + 0xf;
    mWidthInTiles = tileWidth / 0x10;
    tileHeight = mHeader->mHeight + 0xf;
    mHeightInTiles = tileHeight / 0x10;
    blockWidth = mHeader->mWidth + 0x1f;
    mWidthInBlocks = blockWidth / 0x20;
    blockHeight = mHeader->mHeight + 0x1f;
    mHeightInBlocks = blockHeight / 0x20;
    if (mHeader->mLayerFormats[0] == G3_TEX_FORMAT_PLTT16) {
        mTileRowSize = 8;
        mMapRowSize = (u32) mHeader->mWidth >> 1;
        mViewRowSize = (u32) mViewWidth >> 1;
    } else {
        mTileRowSize = 0x10;
        mMapRowSize = mHeader->mWidth;
        mViewRowSize = mViewWidth;
    }
    mScrollX = 0;
    mScrollY = 0;
    mLoadedX = 0;
    mLoadedY = 0;
    mScrollFrames = 0;
}

void CLargeBmpMapBase::LoadMap(s32 letterIndex, s32 mapNumber, s32 subNumber, s32 x, s32 y, s32 isTall) {
    s32 plttKey;
    s32 maxX;
    s32 maxY;
    char name[32];

    OS_SPrintf(name, "%c%03d_%02d", letterIndex + 0x6d, mapNumber, subNumber);
    LoadFile(name, isTall);
    mTexVramKey = NNS_GfdDefaultFuncAllocTexVram(mTexSize, 0, 0);
    plttKey = NNS_GfdDefaultFuncAllocPlttVram(mPlttSize, 0, 0);
    mPlttVramKey = plttKey;
    mTexAddress = (u16) mTexVramKey << 3;
    mPlttAddress = (u16) plttKey << 3;
    if (x < 0x80) {
        x = 0x80;
    } else {
        maxX = mHeader->mWidth - 0x80;
        if (x > maxX) {
            x = maxX;
        }
    }
    if (y < 0x60) {
        y = 0x60;
    } else {
        maxY = mHeader->mHeight - 0x60;
        if (y > maxY) {
            y = maxY;
        }
    }
    SetupLayers(0, 0x1f);
    LoadView(x, y);
    mMapLetterIndex = letterIndex;
    mMapNumber = mapNumber;
    mMapSubNumber = subNumber;
}

void CLargeBmpMapBase::ReleaseData() {
    u32 index;
    CLargeBmpMapLayerObjects *layer;
    s32 unused1;
    s32 unused2;
    s32 plttKey;
    s32 texKey;
    s32 unused3;

    mHeader = NULL;
    mUnusedFile.Unload();
    if (mBlockBuffer != NULL) {
        FreeMemory(mBlockBuffer);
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
        (*(s32(**)(...)) & NNS_GfdDefaultFuncFreePlttVram)(plttKey);
    }
    mTexVramKey = -1;
    mPlttVramKey = -1;
    if (mArchive != NULL) {
        FreeMemory(mArchive);
        mArchive = NULL;
    }
    if (mHeaderBuffer != NULL) {
        FreeMemory(mHeaderBuffer);
        mHeaderBuffer = NULL;
    }
    if (mRowBuffers != NULL) {
        delete[] mRowBuffers;
        mRowBuffers = NULL;
    }
    if (mColumnBuffers != NULL) {
        delete[] mColumnBuffers;
        mColumnBuffers = NULL;
    }
    layer = mObjectLayers;
    index = 0;
    do {
        layer->NopLargeBmpMapLayerObjects();
        index++;
        layer++;
    } while (index < 4);
    mPlane.ReleaseBuffers();
}

void CLargeBmpMapBase::ReleaseDataWrapper() {
    ReleaseData();
}

void CLargeBmpMapBase::SetupLayers(s32 polygonId, s32 alpha) {
    s32 plttOffset;
    s32 i;

    mPlane.BuildCommandLists(mTexAddress, mPlttAddress, mHeader->mLayerFormats[0], polygonId, alpha,
                             mHeader->mLayerFormats[4] != G3_TEX_FORMAT_NONE);
    plttOffset = 0;
    for (i = 0; i < 4; i++) {
        struct LargeBmpMapHeader *header = mHeader;

        if (header->mLayerFormats[i] == G3_TEX_FORMAT_PLTT256) {
            plttOffset += 0x200;
        } else {
            plttOffset += header->mLayerPlttCounts[i] << 5;
        }
        mObjectLayers[i].mTexFormat = header->mLayerFormats[i + 1];
        mObjectLayers[i].mPlttAddress = mPlttAddress + plttOffset;
        mObjectLayers[i].mPolygonId = 5;
        mObjectLayers[i].mAlpha = 0x1f;
    }
}

void CLargeBmpMapBase::LoadView(s32 x, s32 y) {
    struct LargeBmpMapHeader *header;
    s32 left;
    s32 wantedLeft;
    s32 blockX;
    s32 wantedTop;
    s32 top;
    s32 blockY;
    s32 row;
    s32 size;
    u8 *palette;

    header = mHeader;
    left = header->mWidth;
    wantedLeft = x - ((u32) mViewWidth >> 1);
    wantedTop = y - ((u32) mViewHeight >> 1);
    if (wantedLeft <= left) {
        if (wantedLeft < 0) {
            wantedLeft = 0;
        }
        left = wantedLeft;
    }
    top = header->mHeight;
    blockX = left / 0x20;
    if (wantedTop <= top) {
        if (wantedTop < 0) {
            wantedTop = 0;
        }
        top = wantedTop;
    }
    blockY = top / 0x20;
    for (row = 0; row < mBlockRows; row++) {
        LoadBlockRow(blockX, blockY + row, TRUE);
    }
    mLoadedX = blockX * 0x20;
    mLoadedY = blockY * 0x20;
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
    GX_LoadTexPltt((u8 *) mPaletteFile.mData + sizeof(NNSG2dBinaryFileHeader), mPlttAddress, mPlttSize);
    GX_EndLoadTexPltt();
    mPaletteFile.Unload();
}

static inline s32 ClampToMax(s32 value, s32 max) {
    if (value > max) {
        return max;
    }
    if (value < 0) {
        value = 0;
    }
    return value;
}

void CLargeBmpMapBase::ScrollTo(s32 x, s32 y) {
    mScrollX = ClampToMax(x, mHeader->mWidth);
    mScrollY = ClampToMax(y, mHeader->mHeight);
    s32 i;
    s32 k;
    if (++mScrollFrames & 1) {
        s32 edge;
        s32 deltaX;
        s32 i;
        s32 j;
        deltaX = mScrollX - mLoadedX;
        AbsValue(deltaX);
        edge = -1;
        if (deltaX >= 0x20) {
            deltaX = deltaX / 0x20 << 5;
            edge = mLoadedX + mViewWidth;
            mLoadedX += deltaX;
            for (i = 0; (u32) i < 0xa0; i++) {
                if ((mObjectUsedBits[i >> 5] & (1 << (i & 31))) && mObjects[i].mX < mLoadedX) {
                    mObjectUsedBits[i >> 5] &= ~(1 << (i & 31));
                }
            }
        } else if (deltaX <= edge - 0x1f) {
            edge = mLoadedX - (-deltaX / 0x20 << 5);
            mLoadedX = edge;
            for (j = 0; (u32) j < 0xa0; j++) {
                if ((mObjectUsedBits[j >> 5] & (1 << (j & 31))) && mObjects[j].mX >= mLoadedX + mViewWidth) {
                    mObjectUsedBits[j >> 5] &= ~(1 << (j & 31));
                }
            }
        }
        if (edge < 0) {
            return;
        }
        if (edge >= mHeader->mWidth) {
            return;
        }
        LoadBlockColumn(edge / 0x20, mLoadedY / 0x20, FALSE);
    } else {
        s32 edge;
        s32 deltaY;
        deltaY = mScrollY - mLoadedY;
        edge = -1;
        if (deltaY >= 0x20) {
            edge = mLoadedY + mViewHeight;
            mLoadedY += deltaY / 0x20 << 5;
            for (k = 0; (u32) k < 0xa0; k++) {
                if ((mObjectUsedBits[k >> 5] & (1 << (k & 31))) && mObjects[k].mY < mLoadedY) {
                    mObjectUsedBits[k >> 5] &= ~(1 << (k & 31));
                }
            }
        } else if (deltaY <= edge - 0x1f) {
            edge = mLoadedY - (-deltaY / 0x20 << 5);
            mLoadedY = edge;
            for (i = 0; (u32) i < 0xa0; i++) {
                if ((mObjectUsedBits[i >> 5] & (1 << (i & 31))) && mObjects[i].mY >= mLoadedY + mViewHeight) {
                    mObjectUsedBits[i >> 5] &= ~(1 << (i & 31));
                }
            }
        }
        if (edge < 0) {
            return;
        }
        if (edge >= mHeader->mHeight) {
            return;
        }
        LoadBlockRow(mLoadedX / 0x20, edge / 0x20, FALSE);
    }
}

s32 CLargeBmpMapBase::SetupDraw(s32 depth, struct Vec2 *view) {
    s32 index;
    s32 layer;
    struct LargeBmpMapObject *object;

    mDepthCount = 5;
    mEndDepth = depth + mDepthCount;
    object = mObjects;
    for (index = 0; (u32) index < 0xa0; index++) {
        if ((mObjectUsedBits[index >> 5] & (1 << (index & 0x1f))) != 0) {
            layer = mObjects[index].mLayerIndex;
            mObjectLayers[layer].AddObject(object, layer);
        }
        object++;
    }
    mPlane.SetupDraw(mEndDepth - 3, view);
    mObjectLayers[0].SetupDraw(mEndDepth - 2, view);
    mObjectLayers[1].SetupDraw(mEndDepth - 1, view);
    mObjectLayers[2].SetupDraw(mEndDepth, view);
    mObjectLayers[3].SetupDraw(mEndDepth - 0xa, view);
    return mDepthCount;
}

void CLargeBmpMapBase::SubmitDraw(IDrawableListener *listener) {
    CDrawable *plane;
    u32 index;
    CDrawable *drawable;

    plane = &mPlane;
    plane->SubmitDraw(listener);
    CLargeBmpMapLayerObjects *layer = mObjectLayers;
    index = 0;
    do {
        drawable = layer;
        drawable->SubmitDraw(listener);
        index++;
        layer++;
    } while (index < 4);
    NopLargeBmpMap();
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CLargeBmpMapBase::NopLargeBmpMap() {}

// One 32 pixel block entry of the map archive.
struct LargeBmpMapBlock {
    union {
        struct {
            /* 00 */ u32 mFlags;
            /* 04 */ u8 mPlttIndices[0xc];
        };
        /* 00 */ u8 bytes[0x10];
    };
    /* 10 */ u8 mPixels[1];
};

void CLargeBmpMapBase::LoadBlock(s32 column, s32 rowIndex, u8 **buffer, BOOL isDirect) {
    struct LargeBmpMapBlock **chunk = (struct LargeBmpMapBlock **) buffer;
    s32 col = column % mBlockColumns;
    s32 row = rowIndex % mBlockRows;

    u32 id = rowIndex * mWidthInBlocks + column + 2 + 0x2000000;
    if (!mArchive) {
        return;
    }
    ReadEntry(id & 0xffffff, *chunk);
    u32 flags = (*chunk)->mFlags;
    u8 *data = (*chunk)->mPixels;
    struct LargeBmpMapBlock *head = *chunk;
    s32 size = mHeader->mLayerFormats[0] == G3_TEX_FORMAT_PLTT16 ? 0x80 : 0x100;
    for (s32 i = 0; i < 4; i++) {
        if (flags & (1 << i)) {
            data += size;
        }
    }
    u8 *index = head->mPlttIndices;
    for (s32 i = 0; i < 4; i++) {
        if (flags & (1 << (i + 4))) {
            s32 slot = -1;
            u32 *bits = mObjectUsedBits;
            u32 base = mTexAddress + mTexSize - 0x14000;
            for (s32 j = 0; j < 160; j++) {
                if (!(bits[j >> 5] & (1 << (j & 0x1f)))) {
                    slot = j;
                    break;
                }
            }
            if (slot >= 0) {
                u32 dest = base + (slot << 9);

                if (isDirect) {
                    GX_LoadTex(data, dest, 0x200);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(VRAM_TRANSFER_TEXTURE, dest, data, 0x200);
                }
                bits[slot >> 5] |= 1 << (slot & 0x1f);
                LargeBmpMapObject *entry = &mObjects[slot];
                entry->mTexAddress = dest;
                entry->mPlttIndex = index[i + 4];
                entry->mX = column << 5;
                entry->mY = rowIndex << 5;
                entry->mLayerIndex = i;
            }
            data += 0x200;
        }
    }
    for (s32 k = 0; k < 2; k++) {
        for (s32 i = 0; i < 2; i++) {
            s32 x = i + (col << 1);
            s32 y = (row << 1) + k;
            u32 bytes = mTileRowSize << 4;
            u32 dest = mViewHeight * (x * mTileRowSize) + (y * mTileRowSize) * 16;
            u32 src = bytes * ((k << 1) + i);

            if (isDirect) {
                GX_LoadTex(head->mPixels + src, mTexAddress + dest, bytes);
            } else {
                NNS_GfdRegisterNewVramTransferTask(VRAM_TRANSFER_TEXTURE, mTexAddress + dest, head->mPixels + src,
                                                   bytes);
            }
            u32 byteIndex = k * 2 + i + 4;
            mPlane.SetTilePalette(x * mTileRows + y, mPlttAddress + (head->bytes[byteIndex] << 5),
                                  mHeader->mLayerFormats[0]);
        }
    }
}

void CLargeBmpMapBase::LoadBlockRow(s32 column, s32 row, BOOL isDirect) {
    s32 end;
    s32 i;
    struct LargeBmpMapHeader *header;

    if (row < 0) {
        return;
    }
    header = mHeader;
    if (row >= (s32) ((u32) header->mHeight >> 5)) {
        return;
    }
    i = column < 0 ? -column : 0;
    end = column + mBlockColumns >= (s32) ((u32) header->mWidth >> 5) ? ((u32) header->mWidth >> 5) - column
                                                                      : mBlockColumns;
    if (isDirect != 0) {
        GX_BeginLoadTex();
    }
    for (; i < end; i++) {
        LoadBlock(column + i, row, mRowBuffers + i, isDirect);
    }
    if (isDirect == 0) {
        return;
    }
    GX_EndLoadTex();
}

void CLargeBmpMapBase::LoadBlockColumn(s32 column, s32 row, BOOL isDirect) {
    s32 end;
    s32 i;
    struct LargeBmpMapHeader *header;

    if (column < 0) {
        return;
    }
    header = mHeader;
    if (column >= (s32) ((u32) header->mWidth >> 5)) {
        return;
    }
    i = row < 0 ? -row : 0;
    end = row + mBlockRows >= (s32) ((u32) header->mHeight >> 5) ? ((u32) header->mHeight >> 5) - row : mBlockRows;
    if (isDirect != 0) {
        GX_BeginLoadTex();
    }
    for (; i < end; i++) {
        LoadBlock(column, row + i, mColumnBuffers + i, isDirect);
    }
    if (isDirect == 0) {
        return;
    }
    GX_EndLoadTex();
}

void CLargeBmpMapBase::ScrollToCenter(s32 unused, s32 x, s32 y) {
    ScrollTo(x - ((u32) mViewWidth >> 1), y - ((u32) mViewHeight >> 1));
}

void CLargeBmpMapBase::AddDrawablesAt(struct Vec2 *center) {
    Vec2 topLeft = *center;
    topLeft.mX -= ((u32) mViewWidth >> 1 << 0xc);
    topLeft.mY -= ((u32) mViewHeight >> 1 << 0xc);
    AddDrawables(topLeft.mX >> 0xc, topLeft.mY >> 0xc, topLeft.mY);
}

void CLargeBmpMapBase::AddDrawables(s32 x, s32 y, s32 unused) {
    s32 index;
    s32 layer;
    struct LargeBmpMapObject *object;

    object = mObjects;
    for (index = 0; (u32) index < 0xa0; index++) {
        if ((mObjectUsedBits[index >> 5] & (1 << (index & 0x1f))) != 0) {
            layer = mObjects[index].mLayerIndex;
            mObjectLayers[layer].AddObject(object, layer);
        }
        object++;
    }
    gRenderer.AddDrawable(&mPlane);
    gRenderer.AddDrawable(&mObjectLayers[0]);
    gRenderer.AddDrawable(&mObjectLayers[1]);
    gRenderer.AddDrawable(&mObjectLayers[2]);
    gRenderer.AddDrawable(&mObjectLayers[3]);
    NopLargeBmpMap();
}

CLargeBmpMapLayerPlane::CLargeBmpMapLayerPlane() : mTilePaletteWords(NULL) {}

CLargeBmpMapLayerPlane::~CLargeBmpMapLayerPlane() {
    ReleaseBuffers();
}

void CLargeBmpMapLayerPlane::InitBuffers(BOOL isTall) {
    if (isTall != 0) {
        mTilePaletteWords = (s32 **) AllocMemory(0x900, 4);
        mTileList = AllocMemory(0xb2f8, 4);
        mTileListCapacity = 0xb2f8;
        mViewWidth = 0x180;
        mViewHeight = 0x180;
        mTileColumns = 0x18;
        mTileRows = 0x18;
        return;
    }
    mTilePaletteWords = (s32 **) AllocMemory(0x780, 4);
    mTileList = AllocMemory(0x9560, 4);
    mTileListCapacity = 0x9560;
    mViewWidth = 0x180;
    mViewHeight = 0x140;
    mTileColumns = 0x18;
    mTileRows = 0x14;
}

void CLargeBmpMapLayerPlane::ReleaseBuffers() {
    void *words;
    void *list;

    words = mTilePaletteWords;
    if (words != NULL) {
        FreeMemory(words);
        mTilePaletteWords = NULL;
    }
    list = mTileList;
    if (list == NULL) {
        return;
    }
    FreeMemory(list);
    mTileList = NULL;
}

s32 CLargeBmpMapLayerPlane::SetupDraw(s32 depth, struct Vec2 *position) {
    struct LargeBmpMapView *view = (struct LargeBmpMapView *) position;
    MtxFx43 *moveMtx;
    MtxFx43 *rotateMtx;
    MtxFx43 *offsetMtx;
    MtxFx43 *flatMtx;
    MtxFx43 *scaleMtx;
    MtxFx43 rotation;

    Vec2 offset = *position;
    offset.mX -= 0x80000;
    offset.mY -= 0x60000;
    MTX_Identity43_(&mMatrix);
    if (view->mIsRotated != 0) {
        MTX_RotZ43_(&rotation, view->mSin, view->mCos);
        moveMtx = &mMatrix;
        TranslateApplyMatrix4x3(moveMtx, moveMtx, 0x80000, 0x60000, 0);
        rotateMtx = &mMatrix;
        MTX_Concat43(&rotation, rotateMtx, rotateMtx);
        offsetMtx = &mMatrix;
        TranslateApplyMatrix4x3(offsetMtx, offsetMtx, -((offset.mX >> 0xc) % mViewWidth + 0x80 << 0xc),
                                -((offset.mY >> 0xc) % mViewHeight + 0x60 << 0xc), depth + 1);
    } else {
        flatMtx = &mMatrix;
        TranslateApplyMatrix4x3(flatMtx, flatMtx, -((offset.mX >> 0xc) % mViewWidth << 0xc),
                                -((offset.mY >> 0xc) % mViewHeight << 0xc), depth + 1);
    }
    scaleMtx = &mMatrix;
    MTX_ScaleApply43(scaleMtx, scaleMtx, 0x1000000, 0x1000000, FIXED12_UNIT);
    WriteCommandListMultMtx43(&mMatrixWriter, (s32) &mMatrix);
    DC_StoreRange(mSetupList, mSetupListSize);
    return 1;
}

void CLargeBmpMapLayerPlane::SubmitDraw(IDrawableListener *listener) {
    s32 height;

    G3_PushMtx();
    MI_SendGXCommand(3, mSetupList, mSetupListSize);
    MI_SendGXCommand(3, mTileList, mTileListSize);
    MI_SendGXCommand(3, mTileList, mTileListSize);
    height = mViewHeight;
    G3_Translate(-(mViewWidth << 1), height, 0);
    MI_SendGXCommand(3, mTileList, mTileListSize);
    MI_SendGXCommand(3, mTileList, mTileListSize);
    G3_PopMtx(1);
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CLargeBmpMapLayerPlane::BuildCommandLists(s32 texAddress, s32 plttAddress, s32 texFormat, s32 polygonId, s32 alpha,
                                               s32 isColor0Transparent) {
    s32 pltt;
    s32 texBase;
    s32 transparent;
    s32 tileBytes;
    s32 **paletteWord;
    s32 column;
    s32 row;
    struct CommandListWriter writer;
    u8 projection[64];

    pltt = plttAddress;
    transparent = isColor0Transparent != 0;
    texBase = texAddress;
    mSetupListSize = 0;
    mUnused7C = mTileListSize = 0;
    mPlttAddress = pltt;
    InitCommandList(&writer, mSetupList, 0x60);
    AddCommandListViewport(&writer, 0, 0, 0xff, 0xbf);
    AddCommandListMtxMode(&writer, 1);
    AddCommandListMtxIdentity(&writer);
    mMatrixWriter.mCurrent = writer.mCurrent;
    mMatrixWriter.mNextWord = writer.mNextWord;
    mMatrixWriter.mStart = writer.mStart;
    mMatrixWriter.mLength = writer.mLength;
    mMatrixWriter.mNeedsZeroParam = writer.mNeedsZeroParam;
    MTX_Identity43_(&mMatrix);
    AddCommandListMultMtx43(&writer, &mMatrix);
    AddCommandListColor(&writer, 0x7fff);
    MTX_Identity44_(projection);
    AddCommandListMtxMode(&writer, 3);
    AddCommandListMtxIdentity(&writer);
    mTranslateWriter.mCurrent = writer.mCurrent;
    mTranslateWriter.mNextWord = writer.mNextWord;
    mTranslateWriter.mStart = writer.mStart;
    mTranslateWriter.mLength = writer.mLength;
    mTranslateWriter.mNeedsZeroParam = writer.mNeedsZeroParam;
    AddCommandListTranslate(&writer, 0, 0, 0);
    AddCommandListMtxMode(&writer, 1);
    AddCommandListPolygonAttr(&writer, GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, polygonId, alpha, 0);
    mSetupListSize = FinishCommandList(&writer);
    DC_StoreRange(mSetupList, mSetupListSize);
    InitCommandList(&writer, mTileList, mTileListCapacity);
    tileBytes = texFormat == G3_TEX_FORMAT_PLTT16 ? 0x80 : 0x100;
    paletteWord = mTilePaletteWords;
    for (column = 0; column < mTileColumns; column++) {
        for (row = 0; row < mTileRows; row++) {
            *paletteWord = (s32 *) writer.mNextWord;
            paletteWord++;
            AddCommandListTexPalette(&writer, pltt, texFormat);
            AddCommandListTexImage(&writer, texFormat, 1, 1, 1, 0, 0, transparent,
                                   texBase + tileBytes * (row + column * mTileRows));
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
        AddCommandListTranslate(&writer, 0x10, -mViewHeight, 0);
    }
    mTileListSize = FinishCommandList(&writer);
    DC_StoreRange(mTileList, mTileListSize);
}

CLargeBmpMapLayerObjects::CLargeBmpMapLayerObjects() : mFirstObject(NULL), mDepth(0), mScreenX(0), mScreenY(0) {}

CLargeBmpMapLayerObjects::~CLargeBmpMapLayerObjects() {
    NopLargeBmpMapLayerObjects();
}

void CLargeBmpMapLayerObjects::SetIsTall(BOOL isTall) {
    if (isTall != 0) {
        mViewWidth = 0x180;
        mViewHeight = 0x180;
    } else {
        mViewWidth = 0x180;
        mViewHeight = 0x140;
    }
    mIsTall = isTall;
}

void CLargeBmpMapLayerObjects::NopLargeBmpMapLayerObjects() {}

void CLargeBmpMapLayerObjects::AddObject(struct LargeBmpMapObject *object, s32 layer) {
    if (object) {
        object->mNext = mFirstObject;
        mFirstObject = object;
    }
}

s32 CLargeBmpMapLayerObjects::SetupDraw(s32 depth, struct Vec2 *position) {
    struct LargeBmpMapView *view = (struct LargeBmpMapView *) position;
    s16 left;
    s16 top;
    struct LargeBmpMapObject *object;

    mDepth = depth + 1;
    struct Vec2 offset = *(struct Vec2 *) view;
    offset.mX -= 0x80000;
    offset.mY -= 0x60000;
    mScreenX = offset.mX >> 12;
    mScreenY = offset.mY >> 12;
    G3_MtxMode(GX_MTXMODE_POSITION);
    G3_PushMtx();
    G3_Identity();
    G3_Translate(0x80000, 0x60000, mDepth);
    if (view->mIsRotated != 0) {
        G3_RotZ(view->mSin, view->mCos);
    }
    G3_Translate(-0x80000, -0x60000, 0);
    G3_Scale(0x1000000, 0x1000000, FIXED12_UNIT);
    G3_Color(0x7fff);
    offset.mX = view->mX - (((u32) mViewWidth >> 1) << 12);
    offset.mY = view->mY - (((u32) mViewHeight >> 1) << 12);
    left = offset.mX >> 12;
    top = offset.mY >> 12;
    object = mFirstObject;
    if (object) {
        do {
            object->mDrawX = object->mX - left - 0x40;
            object->mDrawY = mIsTall ? object->mY - top - 0x60 : object->mY - top - 0x40;
            object = object->mNext;
        } while (object);
    }
    return 1;
}

void CLargeBmpMapLayerObjects::SubmitDraw(IDrawableListener *listener) {
    struct LargeBmpMapObject *object;
    s32 x;
    s32 y;
    u16 bottom;
    u16 leftCoord;
    u16 topCoord;
    u16 right;
    u8 projection[64];

    MTX_Identity44_(projection);
    G3_MtxMode(GX_MTXMODE_TEXTURE);
    G3_Identity();
    G3_Translate(0, 0, 0);
    G3_MtxMode(GX_MTXMODE_POSITION);
    G3_PolygonAttr(GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, mPolygonId, mAlpha, 0);
    object = mFirstObject;
    switch ((s32) object) {
        case 0:
            break;
        default:
            while (object != NULL) {
                x = object->mDrawX;
                y = object->mDrawY;
                reg_G3_TEXPLTT_BASE =
                    (u32) (mPlttAddress + (object->mPlttIndex << 5)) >> 4 - (mTexFormat == G3_TEX_FORMAT_PLTT4);
                bottom = (s16) (y + 0x20);
                G3_TexImageParam((enum G3TexFormat) mTexFormat, G3_TEX_GEN_TEXCOORD, G3_TEX_SIZE_S_32, G3_TEX_SIZE_T_32,
                                 G3_TEX_REPEAT_NONE, G3_TEX_FLIP_NONE, G3_TEX_COLOR0_TRANSPARENT, object->mTexAddress);
                G3_Begin(GX_BEGIN_QUADS);
                leftCoord = (s16) x;
                topCoord = (s16) y;
                reg_G3_TEXCOORD = 0;
                reg_G3_VTX_16 = leftCoord | (topCoord << 0x10);
                reg_G3_VTX_16 = 0;
                right = (s16) (x + 0x20);
                reg_G3_TEXCOORD = 0x2000000;
                reg_G3_VTX_XY = leftCoord | (bottom << 0x10);
                reg_G3_TEXCOORD = 0x2000200;
                reg_G3_VTX_XY = right | (bottom << 0x10);
                reg_G3_TEXCOORD = 0x200;
                reg_G3_VTX_XY = right | (topCoord << 0x10);
                G3_End();
                object = object->mNext;
            }
            break;
    }
    mFirstObject = NULL;
    G3_PopMtx(1);
    if (listener == NULL) {
        return;
    }
    listener->OnDrawDone();
}

void CLargeBmpMapLayerPlane::SetTilePalette(s32 tileIndex, s32 plttAddress, s32 texFormat) {
    s32 *word;
    s32 isFourColor;

    word = mTilePaletteWords[tileIndex];
    if (!word) {
        return;
    }
    isFourColor = texFormat == G3_TEX_FORMAT_PLTT4;
    *word = plttAddress >> 4 - isFourColor;
}

s32 CLargeBmpMapBase::GetEntrySize(s32 index) {
    AcfHeader *acf;

    if (mArchive == NULL) {
        return 0;
    }
    acf = NULL;
    SetAcfHeader(&acf, mArchive);
    return GetAcfFileSize(&acf, index);
}

BOOL CLargeBmpMapBase::ReadEntry(s32 index, void *dest) {
    s32 *data;
    s32 compression;
    s32 size;
    AcfHeader *acf;

    if (mArchive != NULL) {
        acf = NULL;
        SetAcfHeader(&acf, mArchive);
        data = (s32 *) GetAcfFileData(&acf, index);
        compression = GetAcfFileCompression(&acf, index);
        size = GetAcfFileSize(&acf, index);
        if (compression != 0) {
            if ((*data & 0xf0) == COMPRESSION_TYPE_LZ) {
                MI_UncompressLZ8(data, dest);
            }
        } else {
            MIi_CpuCopyFast(data, dest, size);
        }
        DC_StoreRange(dest, size);
        return TRUE;
    }
    return FALSE;
}

void CLargeBmpMapBase::SetSortKeys(s32 planeSortKey, s32 sortKey0, s32 sortKey1, s32 sortKey2, s32 sortKey3) {
    mPlane.mDrawSortKey = planeSortKey;
    mObjectLayers[0].mDrawSortKey = sortKey0;
    mObjectLayers[1].mDrawSortKey = sortKey1;
    mObjectLayers[2].mDrawSortKey = sortKey2;
    mObjectLayers[3].mDrawSortKey = sortKey3;
}

CMenuComponent *CreateMenuButton(void) {
    return new CMenuButton;
}

CMenuComponent *CreateMenuLabel(void) {
    return new CMenuLabel;
}

CMenuComponent *CreateMenuExtObj(void) {
    return new CMenuExtObj;
}
