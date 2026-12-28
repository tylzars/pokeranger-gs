#include "main/code_02003ca0.h"
#include "ov016/code_020d00c0_ov016.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_0205f6dc.h"
#include "gx_inlines.h"
#include "main/code_020179ac.h"
#include "ov016/code_020d19b0_ov016.h"
#include "main/code_02006ae4.h"
#include "main/code_02060010.h"
#include "main/code_0202271c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0201d5ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/scene_ids.h"
#include "main/code_020023ac.h"
#include "main/code_02007794.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "message_files.h"

CFieldMenuSuspendScene::CFieldMenuSuspendScene() {
    mPartyList.SetMenuManager(&mMenuManager);
}

CFieldMenuSuspendScene::~CFieldMenuSuspendScene() {}

void CFieldMenuSuspendScene::InitGraphics() {
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(0xf);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForBG(VRAM_BANK_F);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    InitPartyListSubScreen(&mPartyList);
    GX_SetVisiblePlane(0x12);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gDisplaySystem.EnableDisplays();
    SetBgPriority(1, 1);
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
    gScreenFaders.StartFadeIn(0, 0x1e, 1);
    gScreenFaders.StartFadeIn(1, 0x1e, 1);
}

void CFieldMenuSuspendScene::ReleaseResource() {
    gMessageWindow.ReleaseMessageWindow();
    gMessageFiles.UnloadAll();
    mMenuManager.Release();
    ReleasePartyList(&mPartyList);
}

s32 CFieldMenuSuspendScene::Update() {
    s32 state;

    mMenuManager.Update(0x1000);
    mPartyList.NopPartyList();
    gMessageWindow.Update();
    state = mState;
    if (state == FIELD_MENU_SUSPEND_STATE_FADE_IN) {
        if (gScreenFaders.IsFading(0) == FALSE) {
            mState = FIELD_MENU_SUSPEND_STATE_SAVE;
            return -2;
        }
    } else {
        if (state == FIELD_MENU_SUSPEND_STATE_SAVE) {
            if (GetBackupScript()->Update() != 0) {
                return -2;
            }
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mState = FIELD_MENU_SUSPEND_STATE_FADE_OUT;
            return -2;
        }
        if (state == FIELD_MENU_SUSPEND_STATE_FADE_OUT && gScreenFaders.IsFading(0) == FALSE) {
            gSaveData.SetSceneArg(0, FIELD_MENU_ITEM_SUSPEND);
            return SCENE_ID_FIELD_MENU;
        }
    }
    return -2;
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
