#include "Scene/SceneIdMethods.h"
#include "Script/SkillAndSaveSyscalls.h"
#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "Graphics/BgPriority.h"
#include "gx_inlines.h"
#include "cache_flush_and_invalidate.h"
#include "message_files.h"
#include "game_files.h"
#include "message_ids.h"
#include "Scene/scene_ids.h"

CCommuErrorMessageScene::CCommuErrorMessageScene() {
    mState = COMMU_ERROR_STATE_START;
}

CCommuErrorMessageScene::~CCommuErrorMessageScene() {
    ReleaseResourceWrapper();
}

void CCommuErrorMessageScene::InitGraphics() {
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
    struct BgControlParams bgParams;

    bgControl.SetBg(BG_SUB_0);
    bgParams.mKind = 0;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0;
    bgParams.mExtPlttSlot = 0;
    bgParams.mAreaOver = 0;
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 7;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG0);
}

void CCommuErrorMessageScene::LoadResource() {
    s32 wasAsync;

    InitGraphics();
    CBinaryFileLoadManage *fileLoader = gBinaryFileLoadManage;
    wasAsync = (s64) fileLoader->mIsAsync;
    fileLoader->SetAsync(0, "BinaryFileLoadManage.h", 0x18a, "");
    mBgFiles.Unload();
    mBgFiles.mBg = BG_SUB_0;
    mBgFiles.LoadFile(&mBgFiles.mCharFile, FILE_COMMON_UPPER_BG_CHARS, 0);
    mBgFiles.LoadFile(&mBgFiles.mScreenFile, FILE_COMMON_UPPER_BG_SCREEN, 0);
    mBgFiles.LoadFile(&mBgFiles.mPaletteFile, FILE_COMMON_UPPER_BG_PALETTE, 0);
    DC_StoreAll();
    mBgFiles.UploadChars(0, 0, 0);
    mBgFiles.UploadScreenMap(0, 0, 0);
    mBgFiles.UploadPalette(0, 0, 0);
    mBgFiles.UnloadCharFile();
    mBgFiles.UnloadScreenFile();
    mBgFiles.UnloadPaletteFile();
    gMessageWindow.Init(1, MESSAGE_SOUND_SET_COMMON, 1);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_COMMU_FIELD);
    gSoundManager.ResetToCommonGroup();
    gDisplaySystem.EnableDisplays();
    fileLoader->SetAsync(wasAsync, "BinaryFileLoadManage.h", 0x18a, "");
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    mState = COMMU_ERROR_STATE_START;
}

void CCommuErrorMessageScene::ReleaseResourceWrapper() {
    ReleaseResource();
}

void CCommuErrorMessageScene::ReleaseResource() {
    gMessageWindow.ReleaseMessageWindow();
    gMessageFiles.UnloadAll();
}

s32 CCommuErrorMessageScene::Update() {
    class MessageWindow *messageWindow;
    ScreenFaders *faders;
    s32 state;

    messageWindow = &gMessageWindow;
    faders = &gScreenFaders;
    messageWindow->Update();
    state = mState;
    switch (state) {
        case COMMU_ERROR_STATE_START:
            faders->StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
            faders->StartFadeIn(1, 0x1e, FADE_COLOR_BLACK);
            messageWindow->StartMessage(MESSAGE_FILE_COMMU_FIELD, MSG_COMMU_FIELD_COMM_ERROR, 0, 1, 1, TRUE, 1, FALSE);
            mState = COMMU_ERROR_STATE_MESSAGE;
            break;
        case COMMU_ERROR_STATE_MESSAGE:
            if (messageWindow->IsMessageActive() == FALSE) {
                messageWindow->CloseMessageWindow();
                mState = COMMU_ERROR_STATE_FADE_OUT;
                (faders)->StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
                (faders)->StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            }
            break;
        case COMMU_ERROR_STATE_FADE_OUT:
            if (faders->IsFading(0) == FALSE) {
                mState = COMMU_ERROR_STATE_END;
            }
            break;
        case COMMU_ERROR_STATE_END:
            return SCENE_ID_PREVIOUS;
    }
    return SCENE_ID_NONE;
}

void CCommuErrorMessageScene::Draw() {
    gMessageWindow.Draw();
}

void CCommuErrorMessageScene::UpdateAfterVBlank() {
    gMessageWindow.ArrangeText();
}
