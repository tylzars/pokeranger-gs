#include "unk_plain_types.h"
#include "g3_inlines.h"
#include "main/code_02006ae4.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0201d5ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_0205ea50.h"
#include "code_02076ecc.h"
#include "gx_inlines.h"

#include "main/scene_ids.h"
#include "main/code_02003ca0.h"
#include "main/code_02007794.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_0202271c.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "main/oam_entry.h"
#include "ov027/code_020db65c_types.h"
#include "cache_flush_and_invalidate.h"
#include "message_files.h"

static inline void SetVec2Values(struct Vec2 *vector, s32 x, s32 y) {
    vector->mX = x;
    vector->mY = y;
}
void CSaveBetweenChaptersScene::LoadResource() {
    s32 chapter;
    struct ChapterStartRow *startRow;
    s32 unused;
    s32 saveFlags;
    char scriptName[32];

    gMessageWindow.Init(1, MESSAGE_SOUND_SET_COMMON, 1);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_FIELD_SYSTEM);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_SAVE);
    gSoundManager.ResetToCommonGroup();
    gDisplaySystem.EnableDisplays();
    gSaveData.AddElapsedPlayTime(NULL, NULL);
    struct BgFiles bgFiles;
    bgFiles.Unload();
    bgFiles.mBg = 4;
    bgFiles.LoadFile(&bgFiles.mCharFile, 0xb72, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, 0xb71, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, 0xb73, NULL);
    DC_StoreAll();
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UploadPalette(0, 0, 0);
    bgFiles.UnloadCharFile();
    bgFiles.UnloadScreenFile();
    bgFiles.UnloadPaletteFile();
    chapter = gSaveData.GetBlock()->mChapter;
    startRow = gChapterStartTable.GetEntry(chapter);
    gSaveData.ClearChapterValues();
    gSaveData.ResetMapState();
    gSaveData.GetBlock()->mMapId = startRow->mMapId;
    SetVec2Values(&gSaveData.GetBlock()->mFieldPosition, startRow->mX << 0xc, startRow->mY << 0xc);
    gSaveData.GetBlock()->mFacingAngle = 0;
    OS_SPrintf(scriptName, "c%03d_start", startRow->mStartNo);
    gSaveData.SetNextScriptFunction(scriptName, 1);
    saveFlags = 0;
    gSaveData.GetBlock()->mNeedsMapReset = TRUE;
    if (gSaveData.GetSceneArg(saveFlags) == 0) {
        saveFlags |= 0x80;
    }
    GetBackupScript()->StartSaveScript(saveFlags);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 0, 1);
    gScreenFaders.StartFadeIn(1, 0, 1);
    mState = CHAPTER_SAVE_STATE_SAVING;
    if (chapter == 0x2a && gSaveData.GetSceneArg(0) == 0) {
        mNextSceneId = SCENE_ID_DEMO;
    } else {
        mNextSceneId = SCENE_ID_FIELD;
    }
}

void CSaveBetweenChaptersScene::InitGraphics() {
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(3);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForBG(VRAM_BANK_F);
    GX_SetBankForSubBG(VRAM_BANK_C);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(0x12);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gDisplaySystem.EnableDisplays();
    SetBgPriority(1, 1);
    BgControl bgControl;
    BgControlParams bgParams;
    bgControl.SetBg(4);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 7;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    GXS_SetVisiblePlane(0x1);
}

void CSaveBetweenChaptersScene::ReleaseResource() {
    gMessageWindow.ReleaseMessageWindow();
    gMessageFiles.UnloadAll();
}

s32 CSaveBetweenChaptersScene::Update() {
    s32 state;

    gMessageWindow.Update();
    state = mState;
    switch (state) {
        case CHAPTER_SAVE_STATE_SAVING:
            if (GetBackupScript()->Update() == FALSE) {
                gScreenFaders.StartFadeOut(0, 0x1e, 1);
                gScreenFaders.StartFadeOut(1, 0x1e, 1);
                mState = CHAPTER_SAVE_STATE_FADING;
            }
            break;
        case CHAPTER_SAVE_STATE_FADING:
            if (gScreenFaders.IsFading(0) == FALSE) {
                return mNextSceneId;
            }
            break;
    }
    return -2;
}

void CSaveBetweenChaptersScene::Draw() {
    gMessageWindow.Draw();
}

void CSaveBetweenChaptersScene::UpdateAfterVBlank() {
    gMessageWindow.ArrangeText();
}
