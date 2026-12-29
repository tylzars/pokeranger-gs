#include "Scene/SceneIdMethods.h"
#include "Script/SkillAndSaveSyscalls.h"
#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "Graphics/BgPriority.h"
#include "Param/ParamRows.h"
#include "sprintf_to_buffer.h"
#include "gx_inlines.h"

#include "Scene/scene_ids.h"
#include "Script/Csv2BinData.h"
#include "cache_flush_and_invalidate.h"
#include "message_files.h"
#include "game_files.h"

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
    bgFiles.mBg = BG_SUB_0;
    bgFiles.LoadFile(&bgFiles.mCharFile, FILE_COMMON_UPPER_BG_CHARS, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, FILE_COMMON_UPPER_BG_SCREEN, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, FILE_COMMON_UPPER_BG_PALETTE, NULL);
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
    gScreenFaders.StartFadeIn(0, 0, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 0, FADE_COLOR_BLACK);
    mState = CHAPTER_SAVE_STATE_SAVING;
    if (chapter == 0x2a && gSaveData.GetSceneArg(0) == 0) {
        mNextSceneId = SCENE_ID_DEMO;
    } else {
        mNextSceneId = SCENE_ID_FIELD;
    }
}

void CSaveBetweenChaptersScene::InitGraphics() {
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_3D);
    gDisplaySystem.InitTexturePool(3);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForBG(VRAM_BANK_F);
    GX_SetBankForSubBG(VRAM_BANK_C);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(GX_PLANEMASK_BG1 | GX_PLANEMASK_OBJ);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_NONE, GX_BLEND_PLANEMASK_NONE, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gDisplaySystem.EnableDisplays();
    SetBgPriority(BG_MAIN_1, 1);
    BgControl bgControl;
    BgControlParams bgParams;
    bgControl.SetBg(BG_SUB_0);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 7;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG0);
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
                gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
                gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
                mState = CHAPTER_SAVE_STATE_FADING;
            }
            break;
        case CHAPTER_SAVE_STATE_FADING:
            if (gScreenFaders.IsFading(0) == FALSE) {
                return mNextSceneId;
            }
            break;
    }
    return SCENE_ID_NONE;
}

void CSaveBetweenChaptersScene::Draw() {
    gMessageWindow.Draw();
}

void CSaveBetweenChaptersScene::UpdateAfterVBlank() {
    gMessageWindow.ArrangeText();
}
