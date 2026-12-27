#include "unk_plain_types.h"
#include "ov032/code_020d00c0_ov032.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "registers.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205dd9c.h"
#include "code_02076ecc.h"
#include "main/code_0201c47c.h"
#include "main/code_0201ab68.h"
#include "main/code_02022000.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"

static inline void setPosition(Vec2 *pos, s32 x, s32 y) {
    pos->mX = x;
    pos->mY = y;
}

void CDownloadMissionStartScene::LoadResource() {
    SaveData *saveData = &gSaveData;
    mMissionIndex = gSaveData.GetSaveValue_inline()->mChapter - 0x2d;
    gSaveData.GetSaveValue_inline()->mRideKind = -1;
    for (s32 i = 0; i < 4; i++) {
        saveData->ClearParty(i);
    }
    for (s32 i = 0; i < 2; i++) {
        saveData->RemovePartyNpcAt(0);
    }
    saveData->SetGaugeValue(saveData->GetGaugeMax());
    gSaveData.GetSaveValue_inline()->mNeedsMapReset = 1;
    gSaveData.StartPlayTime();
    struct ChapterStartRow *info = gChapterStartTable.GetEntry(mMissionIndex + 0x2d);
    char name[32];
    OS_SPrintf(name, "c%03d_start", info->mStartNo);
    saveData->SetNextScriptFunction(name, 1);
    gSaveData.GetSaveValue_inline()->mMapId = info->mMapId;
    setPosition(&gSaveData.GetSaveValue_inline()->mFieldPosition, info->mX << 0xc, info->mY << 0xc);
    gSaveData.GetSaveValue_inline()->mFacingAngle = 0;
    saveData->SetGaugeValue(0xff);
    gSaveData.GetSaveValue_inline()->mIsDownloadMission = 1;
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

void CDownloadMissionStartScene::UpdateAfterVBlank(s32 a1) {}

void CDownloadMissionStartScene::InitGraphics() {
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(0xf);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForBG(0x20);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(0x12);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gDisplaySystem.EnableDisplays();
    SetBgPriority(1, 1);
}
