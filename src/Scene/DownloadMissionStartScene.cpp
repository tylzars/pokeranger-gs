#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "Graphics/BgPriority.h"
#include "Graphics/DisplaySystem.h"
#include "Scene/SceneIdMethods.h"
#include "Param/ParamRows.h"
#include "sprintf_to_buffer.h"
#include "gx_inlines.h"
#include "Scene/scene_ids.h"

static inline void setPosition(Vec2 *pos, s32 x, s32 y) {
    pos->mX = x;
    pos->mY = y;
}

void CDownloadMissionStartScene::LoadResource() {
    SaveData *saveData = &gSaveData;
    mMissionIndex = gSaveData.GetBlock()->mChapter - 0x2d;
    gSaveData.GetBlock()->mRideKind = PLAYER_RIDE_NONE;
    for (s32 i = 0; i < 4; i++) {
        saveData->ClearParty(i);
    }
    for (s32 i = 0; i < 2; i++) {
        saveData->RemovePartyNpcAt(0);
    }
    saveData->SetGaugeValue(saveData->GetGaugeMax());
    gSaveData.GetBlock()->mNeedsMapReset = TRUE;
    gSaveData.StartPlayTime();
    struct ChapterStartRow *info = gChapterStartTable.GetEntry(mMissionIndex + 0x2d);
    char name[32];
    OS_SPrintf(name, "c%03d_start", info->mStartNo);
    saveData->SetNextScriptFunction(name, 1);
    gSaveData.GetBlock()->mMapId = info->mMapId;
    setPosition(&gSaveData.GetBlock()->mFieldPosition, info->mX << 0xc, info->mY << 0xc);
    gSaveData.GetBlock()->mFacingAngle = 0;
    saveData->SetGaugeValue(0xff);
    gSaveData.GetBlock()->mIsDownloadMission = TRUE;
    gSaveData.SetSaveValue(SAVE_VALUE_HAS_STORED_SEQ, 0);
    gSaveData.SetSaveValue(SAVE_VALUE_STORED_SEQ_GROUP, 0);
    gSaveData.SetSaveValue(SAVE_VALUE_STORED_SEQ_NUMBER, 0);
    gSaveData.SetSaveValue(SAVE_VALUE_HAS_RIDE_SEQ, 0);
}

void CDownloadMissionStartScene::ReleaseResource() {}

s32 CDownloadMissionStartScene::Update() {
    return SCENE_ID_FIELD;
}

void CDownloadMissionStartScene::Draw() {}

void CDownloadMissionStartScene::UpdateAfterVBlank() {}

void CDownloadMissionStartScene::InitGraphics() {
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_3D);
    gDisplaySystem.InitTexturePool(0xf);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForBG(VRAM_BANK_F);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(GX_PLANEMASK_BG1 | GX_PLANEMASK_OBJ);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_NONE, GX_BLEND_PLANEMASK_NONE, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gDisplaySystem.EnableDisplays();
    SetBgPriority(BG_MAIN_1, 1);
}
