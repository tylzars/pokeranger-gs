#include "fx_mtx44.h"
#include "ov023/code_020d59f4.h"
#include "registers.h"
#include "code_020793dc.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02027504.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "code_02094ec4.h"
#include "main/code_0201071c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "dma_busy_and_transfer_wait.h"
#include "main/code_0201ab68.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200c14c.h"
#include "main/code_02010000.h"
#include "main/code_02010d78.h"
#include "gx_inlines.h"
#include "g3_inlines.h"
#include "ov023/code_020d0d98.h"

// The largest screen for each size setting: width, height and the setting.
const WaterBackgroundScreenSize gWaterBackgroundScreenSizes[4] = {
    {0x100, 0x100, 0}, {0x100, 0x200, 2}, {0x200, 0x100, 1}, {0x200, 0x200, 3}};
const WaterBackgroundScreenSize gWaterBackgroundSquareSizes[4] = {
    {0x80, 0x80, 0}, {0x100, 0x100, 1}, {0x200, 0x200, 2}, {0x400, 0x400, 3}};

WaterBackground::WaterBackground() {
    Reset();
}

WaterBackground::~WaterBackground() {
    Release();
}

void WaterBackground::Reset() {
    MI_CpuFill8(this, 0, 0x90);
    MIi_CpuClear16(0, mLineScrolls, sizeof(mLineScrolls));
    mUnusedC98 = 0;
    mLineScrollIndex = 0;
    mFlags = 0;
    mNextCharBase = 1;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
}

void WaterBackground::StartWave() {
    mLayers[2].mAmplitude = 0;
    mLayers[2].mGoalAmplitude = 0x3000;
    mLayers[2].mAngle = 0;
    mLayers[2].mAnglePerLine = 0x16c;
    mLayers[2].mIsWaving = TRUE;
    mLayers[3].mAmplitude = 0;
    mLayers[3].mGoalAmplitude = 0x3000;
    mLayers[3].mAngle = 0;
    mLayers[3].mAnglePerLine = 0x16c;
    mLayers[3].mIsWaving = TRUE;
}

void WaterBackground::Release() {
    MI_StopDma(2);
    NopWaterBackground();
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
}

void WaterBackground::NopWaterBackground() {}

static inline s32 GetWaveScrollX(long x, s32 sine, s32 amplitude) {
    return x + FX_Mul(sine, amplitude);
}

void WaterBackground::Update() {
    u16 angle;
    s32 line;
    WaterBackgroundLayer *wave = &mLayers[1];
    for (s32 i = 1; i < 4; i++, wave++) {
        if (wave->mIsScrolling != TRUE) {
            continue;
        }
        wave->mScrollX += wave->mScrollSpeedX;
        s32 x = wave->mScrollX;
        if (wave->mIsWaving != TRUE) {
            continue;
        }
        if (wave->mAmplitude < wave->mGoalAmplitude) {
            wave->mAmplitude += 0x199;
            if (wave->mAmplitude >= wave->mGoalAmplitude) {
                wave->mAmplitude = wave->mGoalAmplitude;
            }
        }
        angle = wave->mAngle;
        s32 amplitude = wave->mAmplitude;
        wave->mAngle += wave->mAnglePerLine;
        s32 column = (i - 2) * 2;
        for (line = 0; line < 0xc0; line++) {
            mLineScrolls[mLineScrollIndex][line][column] =
                GetWaveScrollX(x, FX_SinCosTable_[(angle >> 4) * 2], amplitude) >> 12;
            angle += wave->mAnglePerLine;
        }
    }
    mLineScrollIndex ^= 1;
}

void WaterBackground::UpdateAfterVBlank() {
    MI_StopDma(2);
    reg_G2_BG1OFS = 0x1ff & (mLayers[1].mScrollX >> 0xc);
    reg_G2_BG2OFS = 0x1ff & (mLayers[2].mScrollX >> 0xc);
    reg_G2_BG3OFS = 0x1ff & (mLayers[3].mScrollX >> 0xc);
    if ((mFlags & WATER_BACKGROUND_WAVE_ON) == 0) {
        return;
    }
    WaitAndStartDmaTransfer(2, &mLineScrolls[mLineScrollIndex], (void *) 0x4000018, 8);
}

void WaterBackground::LoadBg(s32 bgPlane, s32 fileId, s32 screen) {
    s32 firstFileId __attribute__((aligned(4)));
    struct NNSG2dScreenData *screenData;
    s32 screenSize;
    s32 planes;

    struct BgFiles bgFiles;
    firstFileId = fileId;
    bgFiles.LoadFile(&bgFiles.mCharFile, firstFileId, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, firstFileId + 1, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, firstFileId + 2, NULL);
    DC_StoreAll();
    screenData = bgFiles.mScreenFile.mScreenData;
    firstFileId = !screenData->mColorMode ? 0 : 1;
    screenSize = FindScreenSize(gWaterBackgroundScreenSizes, screenData->mWidth, screenData->mHeight);
    switch (bgPlane) {
        case 1:
            reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | (screenSize << 0xe) | (firstFileId << 7) | 0x200 |
                            (mNextCharBase << 2) | 0x2000;
            break;
        case 2:
            reg_G2_BG2CNT =
                (reg_G2_BG2CNT & 0x43) | (screenSize << 0xe) | (firstFileId << 7) | 0x400 | (mNextCharBase << 2);
            break;
        case 3:
            reg_G2_BG3CNT =
                (reg_G2_BG3CNT & 0x43) | (screenSize << 0xe) | (firstFileId << 7) | 0x600 | (mNextCharBase << 2);
            break;
        case 0x13:
            reg_G2_BG3CNT =
                (reg_G2_BG3CNT & 0x43) |
                (FindScreenSize(gWaterBackgroundSquareSizes, screenData->mWidth, screenData->mHeight) << 0xe) | 0x600 |
                (mNextCharBase << 2);
            break;
    }
    mNextCharBase = mNextCharBase + (bgFiles.mCharFile.GetDataSize() + 0x3fff >> 0xe);
    bgPlane &= 3;
    bgFiles.mBg = bgPlane | (screen << 2);
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    if (firstFileId == 1 && GetBgExtPlttVramBanks() != 0) {
        UploadBgFilesExtPalette((BgFilesView *) &bgFiles, 0, 0);
    } else {
        bgFiles.UploadPalette(0, 0, 0);
    }
    bgFiles.UnloadCharFile();
    bgFiles.UnloadScreenFile();
    bgFiles.UnloadPaletteFile();
    planes = GX_GetVisiblePlane() | (1 << bgPlane);
    GX_SetVisiblePlane(planes);
}

void WaterBackground::SetScrollSpeed(s32 bgPlane, s32 speed) {
    WaterBackgroundLayer *layer;

    layer = &mLayers[bgPlane];
    layer->mScrollSpeedX = speed;
    layer->mIsScrolling = TRUE;
}

s32 WaterBackground::FindScreenSize(const WaterBackgroundScreenSize *table, s32 width, s32 height) {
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
