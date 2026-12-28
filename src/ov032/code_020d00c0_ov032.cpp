#include "unk_plain_types.h"
#include "main/code_02009e6c.h"
#include "main/code_0205c3a4.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "code_02076ecc.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"
#include "main/code_020620e8.h"
#include "ov027/code_020db65c_types.h"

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
    gSaveData.SetSaveValue(6, 0);
    gSaveData.SetSaveValue(7, 0);
    gSaveData.SetSaveValue(8, 0);
    gSaveData.SetSaveValue(0x1a, 0);
}

void CDownloadMissionStartScene::ReleaseResource() {}

s32 CDownloadMissionStartScene::Update() {
    return SCENE_ID_FIELD;
}

void CDownloadMissionStartScene::Draw() {}

void CDownloadMissionStartScene::UpdateAfterVBlank() {}

void CDownloadMissionStartScene::InitGraphics() {
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(0xf);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForBG(VRAM_BANK_F);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(0x12);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gDisplaySystem.EnableDisplays();
    SetBgPriority(1, 1);
}
