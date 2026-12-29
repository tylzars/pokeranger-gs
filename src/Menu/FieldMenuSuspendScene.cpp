#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/BgPriority.h"
#include "Graphics/DisplaySystem.h"
#include "Menu/PartyListSubScreen.h"
#include "gx_inlines.h"
#include "ov016/code_020d19b0_ov016.h"
#include "main/code_02060010.h"
#include "Script/Csv2BinData.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "Scene/SceneIdMethods.h"
#include "Script/SkillAndSaveSyscalls.h"
#include "Scene/scene_ids.h"
#include "message_files.h"

CFieldMenuSuspendScene::CFieldMenuSuspendScene() {
    mPartyList.SetMenuManager(&mMenuManager);
}

CFieldMenuSuspendScene::~CFieldMenuSuspendScene() {}

void CFieldMenuSuspendScene::InitGraphics() {
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_3D);
    gDisplaySystem.InitTexturePool(0xf);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForBG(VRAM_BANK_F);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    InitPartyListSubScreen(&mPartyList);
    GX_SetVisiblePlane(GX_PLANEMASK_BG1 | GX_PLANEMASK_OBJ);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_NONE, GX_BLEND_PLANEMASK_NONE, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gDisplaySystem.EnableDisplays();
    SetBgPriority(BG_MAIN_1, 1);
}

void CFieldMenuSuspendScene::LoadResource() {
    s32 isAsync;

    isAsync = gBinaryFileLoadManage->mIsAsync;
    mState = FIELD_MENU_SUSPEND_STATE_FADE_IN;
    (gBinaryFileLoadManage)->SetAsync(0, "FieldMenuSuspendScene.cpp", 0x79, __FUNCTION__);
    gMessageWindow.Init(1, MESSAGE_SOUND_SET_COMMON, 1);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_FIELD_SYSTEM);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_SAVE);
    gSoundManager.ResetToCommonGroup();
    gDisplaySystem.EnableDisplays();
    mMenuManager.Init(1, 0);
    mPartyList.Init();
    gSaveData.AddElapsedPlayTime(NULL, NULL);
    GetBackupScript()->StartSaveScript(0x41);
    ((gBinaryFileLoadManage))->SetAsync(isAsync, "FieldMenuSuspendScene.cpp", 0x9b, __FUNCTION__);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_BLACK);
}

void CFieldMenuSuspendScene::ReleaseResource() {
    gMessageWindow.ReleaseMessageWindow();
    gMessageFiles.UnloadAll();
    mMenuManager.Release();
    ReleasePartyList(&mPartyList);
}

s32 CFieldMenuSuspendScene::Update() {
    s32 state;

    mMenuManager.Update(FIXED12_UNIT);
    mPartyList.NopPartyList();
    gMessageWindow.Update();
    state = mState;
    if (state == FIELD_MENU_SUSPEND_STATE_FADE_IN) {
        if (gScreenFaders.IsFading(0) == FALSE) {
            mState = FIELD_MENU_SUSPEND_STATE_SAVE;
            return SCENE_ID_NONE;
        }
    } else {
        if (state == FIELD_MENU_SUSPEND_STATE_SAVE) {
            if (GetBackupScript()->Update() != 0) {
                return SCENE_ID_NONE;
            }
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mState = FIELD_MENU_SUSPEND_STATE_FADE_OUT;
            return SCENE_ID_NONE;
        }
        if (state == FIELD_MENU_SUSPEND_STATE_FADE_OUT && gScreenFaders.IsFading(0) == FALSE) {
            gSaveData.SetSceneArg(0, FIELD_MENU_ITEM_SUSPEND);
            return SCENE_ID_FIELD_MENU;
        }
    }
    return SCENE_ID_NONE;
}

void CFieldMenuSuspendScene::Draw() {
    mMenuManager.Draw();
    gMessageWindow.Draw();
}

void CFieldMenuSuspendScene::UpdateAfterDraw() {}

void CFieldMenuSuspendScene::OnDrawFinished() {
    mMenuManager.NopMenuManager();
}

void CFieldMenuSuspendScene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
    gMessageWindow.ArrangeText();
}
