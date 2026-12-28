#include "ov003/code_0211a514.h"
#include "registers.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210c32c.h"
#include "gx_inlines.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_0210f6c4.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "ov003/code_020edb9c.h"
#include "upper_screen_base.h"
#include "cache_flush_and_invalidate.h"
#include "code_02074a94.h"

SkyPlaceTable gSkyPlaceTable;

struct SkyBackgroundScreenSize {
    /* 0 */ u16 mWidth;
    /* 2 */ u16 mHeight;
    /* 4 */ u16 mScreenSize;
};

const struct SkyBackgroundScreenSize gSkyBackgroundScreenSizes[4] = {
    {0x100, 0x100, 0}, {0x100, 0x200, 2}, {0x200, 0x100, 1}, {0x200, 0x200, 3}};

SkyBackground::SkyBackground() {
    mCamera = NULL;
    mScrollFrameCount = 0;
    mScrollX = 0;
}

SkyBackground::~SkyBackground() {}

typedef enum { GX_BG_COLORMODE_16 = 0, GX_BG_COLORMODE_256 = 1 } GXBGColorMode;

void SkyBackground::Load() {
    s32 fileId;
    struct NNSG2dScreenData *screenData;
    s32 width;
    u32 planes;

    fileId = gCurrentSkyContext->mBackgroundFileId;
    mBgFiles.mBg = 1;
    mBgFiles.LoadFile(&mBgFiles.mCharFile, fileId, NULL);
    mBgFiles.LoadFile(&mBgFiles.mPaletteFile, fileId + 1, NULL);
    mBgFiles.LoadFile(&mBgFiles.mScreenFile, fileId + 2, NULL);
    DC_StoreAll();
    screenData = mBgFiles.mScreenFile.mScreenData;
    width = screenData->mWidth;
    GXBGColorMode colorMode = (screenData->mColorMode == 0) ? GX_BG_COLORMODE_16 : GX_BG_COLORMODE_256;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) |
                    (FindScreenSize(gSkyBackgroundScreenSizes, width, screenData->mHeight) << 0xe) |
                    (colorMode * 0x80) | 0xc10 | 0x1000;
    mBgFiles.UploadChars(0, 0, 0);
    mBgFiles.UploadScreenMap(0, 0, 0);
    mBgFiles.UploadPalette(0, 0, 0);
    mBgFiles.UnloadCharFile();
    mBgFiles.UnloadScreenFile();
    mPaletteFade.Init(mBgFiles.mPaletteFile.GetRawData(), 0);
    planes = GX_GetVisiblePlane();
    GX_SetVisiblePlane(planes | 2);
}

void SkyBackground::UnloadPaletteFileWrapper() {
    UnloadPaletteFile();
}

void SkyBackground::UnloadPaletteFile() {
    mBgFiles.UnloadPaletteFile();
}

void SkyBackground::Update(s32 frames) {
    mPaletteFade.Update(frames);
    UpdateScroll();
}

void SkyBackground::UpdateAfterVBlank() {
    SkyCamera *camera;
    s32 yawScaled;
    s32 yawScroll;
    u32 unused;
    s32 unusedSecond;
    s32 unusedThird;
    CSkyContext *context;
    s32 scrollX;
    s32 scrollY;

    camera = mCamera;
    if (camera) {
        yawScaled = (u16) camera->mAngles.y * 0x600;
        yawScroll = yawScaled / 0x10000;
        s32 pitch = (u16) (camera->mAngles.x + 0xaaa);
        if (pitch > 0x3555) {
            pitch = 0;
        }
        context = gCurrentSkyContext;
        scrollY = (pitch << 7) / 0x3555 + context->mShakeY;
        scrollX = context->mShakeX + yawScroll;
        if (scrollY < 0) {
            scrollY = 0;
        } else if (scrollY > 0x80) {
            scrollY = 0x80;
        }
        reg_G2_BG1OFS = (-scrollX & 0x1ff) | (0x1ff0000 & (scrollY << 0x10));
        return;
    }
    reg_G2_BG1OFS = mScrollX & 0x1ff;
}

s32 SkyBackground::FindScreenSize(const SkyBackgroundScreenSize *table, s32 width, s32 height) {
    s32 index;
    s32 maxWidth;
    s32 maxHeight;

    index = 0;
    for (; index < 4; index++) {
        maxWidth = table[index].mWidth;
        if (width <= maxWidth) {
            maxHeight = table[index].mHeight;
            if (height <= maxHeight) {
                return table[index].mScreenSize;
            }
        }
    }
    return table[3].mScreenSize;
}

void SkyBackground::UpdateScroll() {
    s32 frames;
    s32 frameCount;
    s32 startX;

    if (mScrollFrameCount == 0) {
        return;
    }
    frames = mScrollFrames + 1;
    mScrollFrames = frames;
    frameCount = mScrollFrameCount;
    if (frames >= frameCount) {
        mScrollX = mGoalScrollX;
        mScrollFrameCount = 0;
        return;
    }
    startX = mStartScrollX;
    mScrollX = startX + frames * (mGoalScrollX - startX) / frameCount;
}

void SkyBackground::StartScroll(s32 x, s32 frameCount) {
    if (frameCount != 0) {
        mScrollFrames = 0;
        mScrollFrameCount = frameCount;
        mStartScrollX = mScrollX;
        mGoalScrollX = x;
        return;
    }
    mScrollFrameCount = 0;
    mScrollX = mGoalScrollX;
}

typedef s32 (*FN)(...);

void LoadSkyPlaceTable(SkyPlaceTable *table) {
    gBinaryFileLoadManage->Load(&table->mCsv, 0x253a, 0, 0);
}

void UnloadSkyPlaceTable(SkyPlaceTable *table) {
    table->mCsv.Unload();
}

struct SkyPlaceRow *GetSkyPlaceRow(SkyPlaceTable *table, s32 placeId) {
    return (struct SkyPlaceRow *) table->mCsv.GetRow(placeId);
}

typedef s32 (*FN)(...);
