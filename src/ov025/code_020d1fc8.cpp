#include "unk_plain_types.h"
#include "ov025/code_020d0d88.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_0204f230.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov025/code_020d00c0_ov025.h"
#include "ov025/code_020d1a34_ov025.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0200e724.h"
#include "main/code_0204f000.h"
#include "code_02070dfc.h"
#include "ov003/code_020d9970.h"
#include "code_020793dc.h"
#include "main/code_02004774.h"
#include "main/code_0200b4c0.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_0204e55c.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "graphics_hardware_startup.h"
#include "unk_virtuals.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "main/code_02012214.h"
#include "ov023/code_020d59f4.h"

// LoadBg: BG 3 with a size from the square table
#define DOUBLE_SCREEN_BG3_SQUARE 0x13
class ScriptRunner;

// The largest screen for each size setting: width, height and the setting.
const WaterBackgroundScreenSize gDoubleScreenBackgroundScreenSizes[4] = {
    {0x100, 0x100, 0}, {0x100, 0x200, 2}, {0x200, 0x100, 1}, {0x200, 0x200, 3}};
const WaterBackgroundScreenSize gDoubleScreenBackgroundSquareSizes[4] = {
    {0x80, 0x80, 0}, {0x100, 0x100, 1}, {0x200, 0x200, 2}, {0x400, 0x400, 3}};

class ScriptRunner;

DoubleScreenBackground::DoubleScreenBackground() {
    Reset();
}

DoubleScreenBackground::~DoubleScreenBackground() {
    Release();
}

void DoubleScreenBackground::Reset() {
    MI_CpuFill8(this, 0, 0xb0);
    mNextCharBase = 1;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
}

void DoubleScreenBackground::Release() {
    MI_StopDma(2);
    NopDoubleScreenBackground();
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
}

void DoubleScreenBackground::NopDoubleScreenBackground() {}

void DoubleScreenBackground::UpdateScroll() {
    s32 i;
    s32 speedFrames;
    s32 frameCount;
    s32 divisor;
    s32 speedX;
    s32 framesDone;
    s32 unused1;
    s32 unused2;

    struct BgLayerScroll *layer = &mLayers[1];
    i = 1;
    for (; i < 4; i++) {
        if (layer->mIsScrolling == TRUE) {
            if (layer->mSpeedFrameCount != 0) {
                speedFrames = layer->mSpeedFrames + 1;
                layer->mSpeedFrames = speedFrames;
                frameCount = layer->mSpeedFrameCount;
                if (speedFrames >= frameCount) {
                    layer->mSpeedFrameCount = 0;
                    layer->mSpeedX = layer->mGoalSpeedX;
                    layer->mSpeedY = layer->mGoalSpeedY;
                } else {
                    layer->mSpeedX =
                        layer->mStartSpeedX * (frameCount - speedFrames) + layer->mGoalSpeedX * speedFrames;
                    divisor = layer->mSpeedFrameCount;
                    speedX = layer->mSpeedX < 0 ? -(-layer->mSpeedX / divisor) : layer->mSpeedX / divisor;
                    layer->mSpeedX = speedX;
                    framesDone = layer->mSpeedFrames;
                    layer->mSpeedY =
                        (layer->mSpeedFrameCount - framesDone) * layer->mStartSpeedY + layer->mGoalSpeedY * framesDone;
                    if (layer->mSpeedY < 0) {
                        layer->mSpeedY = -(-layer->mSpeedY / layer->mSpeedFrameCount);
                    } else {
                        layer->mSpeedY = layer->mSpeedY / layer->mSpeedFrameCount;
                    }
                }
            }
            layer->mX = layer->mX + layer->mSpeedX;
            layer->mY = layer->mY + layer->mSpeedY;
        }
        layer++;
    }
}

void DoubleScreenBackground::UpdateAfterVBlank() {
    s32 offsetY;

    offsetY = 0;
    if (gDoubleScreenContextObject.mShowsLowerHalf != FALSE) {
        offsetY += 0xc0;
    }
    reg_G2_BG1OFS = (0x1ff & (mLayers[1].mX >> 0xc)) | (0x1ff0000 & (offsetY + (mLayers[1].mY >> 0xc) << 0x10));
    reg_G2_BG2OFS = (0x1ff & (mLayers[2].mX >> 0xc)) | (0x1ff0000 & (offsetY + (mLayers[2].mY >> 0xc) << 0x10));
    reg_G2_BG3OFS = (0x1ff & (mLayers[3].mX >> 0xc)) | (0x1ff0000 & (offsetY + (mLayers[3].mY >> 0xc) << 0x10));
}

void DoubleScreenBackground::LoadBg(s32 bgPlane, s32 fileId, s32 screen) {
    s32 idOrColorMode __attribute__((aligned(4)));
    struct NNSG2dScreenData *screenData;
    s32 screenSize;
    s32 planes;

    struct BgFiles bgFiles;
    idOrColorMode = fileId;
    bgFiles.LoadFile(&bgFiles.mCharFile, idOrColorMode, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, idOrColorMode + 1, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, idOrColorMode + 2, NULL);
    DC_StoreAll();
    screenData = bgFiles.mScreenFile.mScreenData;
    idOrColorMode = !screenData->mColorMode ? 0 : 1;
    screenSize = FindScreenSize(gDoubleScreenBackgroundScreenSizes, screenData->mWidth, screenData->mHeight);
    switch (bgPlane) {
        case 1:
            reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | (screenSize << 0xe) | (idOrColorMode << 7) | 0x200 |
                            (mNextCharBase << 2) | 0x2000;
            break;
        case 2:
            reg_G2_BG2CNT =
                (reg_G2_BG2CNT & 0x43) | (screenSize << 0xe) | (idOrColorMode << 7) | 0x400 | (mNextCharBase << 2);
            break;
        case 3:
            reg_G2_BG3CNT =
                (reg_G2_BG3CNT & 0x43) | (screenSize << 0xe) | (idOrColorMode << 7) | 0x600 | (mNextCharBase << 2);
            break;
        case DOUBLE_SCREEN_BG3_SQUARE:
            reg_G2_BG3CNT =
                (reg_G2_BG3CNT & 0x43) |
                (FindScreenSize(gDoubleScreenBackgroundSquareSizes, screenData->mWidth, screenData->mHeight) << 0xe) |
                0x600 | (mNextCharBase << 2);
            break;
    }
    mNextCharBase = mNextCharBase + (bgFiles.mCharFile.GetDataSize() + 0x3fff >> 0xe);
    bgPlane &= 3;
    bgFiles.mBg = bgPlane | (screen << 2);
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    if (idOrColorMode == 1 && GetBgExtPlttVramBanks() != 0) {
        UploadBgFilesExtPalette((struct BgFilesView *) &bgFiles, 0, 0);
    } else {
        bgFiles.UploadPalette(0, 0, 0);
    }
    bgFiles.UnloadCharFile();
    bgFiles.UnloadScreenFile();
    bgFiles.UnloadPaletteFile();
    planes = GX_GetVisiblePlane() | (1 << bgPlane);
    GX_SetVisiblePlane(planes);
}

void DoubleScreenBackground::SetScrollSpeed(s32 bgPlane, s32 speedX, s32 speedY) {
    struct BgLayerScroll *layer;

    layer = &mLayers[bgPlane];
    layer->mSpeedX = speedX;
    layer->mSpeedY = speedY;
    layer->mIsScrolling = TRUE;
}

void DoubleScreenBackground::StartScrollSpeedChange(s32 bgPlane, s32 speedX, s32 speedY, s32 frames) {
    struct BgLayerScroll *layer;

    layer = &mLayers[bgPlane];
    layer->mSpeedFrames = 0;
    layer->mSpeedFrameCount = frames;
    if (frames == 0) {
        layer->mSpeedX = speedX;
        layer->mSpeedY = speedY;
        return;
    }
    layer->mStartSpeedX = layer->mSpeedX;
    layer->mStartSpeedY = layer->mSpeedY;
    layer->mGoalSpeedX = speedX;
    layer->mGoalSpeedY = speedY;
}

s32 DoubleScreenBackground::FindScreenSize(const WaterBackgroundScreenSize *table, s32 width, s32 height) {
    s32 i;
    s32 maxWidth;
    s32 maxHeight;

    i = 0;
    for (; i < 4; i++) {
        maxWidth = table[i].mWidth;
        if (width <= maxWidth) {
            maxHeight = table[i].mHeight;
            if (height <= maxHeight) {
                return table[i].mScreenSize;
            }
        }
    }
    return table[3].mScreenSize;
}

DoubleScreenScriptPlayer::DoubleScreenScriptPlayer() {}

DoubleScreenScriptPlayer::~DoubleScreenScriptPlayer() {
    Unload();
}

void LoadBinaryFileTwin(void *file, s32 fileId) {
    CBinaryFileLoadManage *loadManage;

    loadManage = *&gBinaryFileLoadManage;
    loadManage->Load(file, fileId, NULL, 0);
}

void DoubleScreenScriptPlayer::Unload() {
    mUnk_00.Unload();
}

void DoubleScreenScriptPlayer::Start() {
    mUnk_30.Init(mUnk_54, 0x80);
    mUnk_30.RunNamedFunction(mUnk_00.GetScriptBlock(), "init", 0);
    StartFunction((s8 *) "main");
}

void DoubleScreenScriptPlayer::StartFunction(s8 *name) {
    mUnk_30.Reset();
    mUnk_30.StartNamedFunction(mUnk_00.GetScriptBlock(), name);
}

s32 DoubleScreenScriptPlayer::Update() {
    BOOL isLoaded;
    s32 status;

    isLoaded = mUnk_00.mFileLoadState == 5;
    if (isLoaded == FALSE) {
        return 0;
    }
    status = mUnk_30.ExecInstructions(0xfffff);
    mUnk_254 = status;
    return status;
}
