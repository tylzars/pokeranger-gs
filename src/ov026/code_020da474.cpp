#include "registers.h"
#include "unk_plain_types.h"
#include "ov026/code_020d787c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "main/code_020620e8.h"
#include "ov002/code_02108724.h"
#include "ov026/code_020d56ac.h"
#include "ov026/code_020d98fc.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "unk_virtuals.h"
#include "code_02079d64.h"
#include "ov026/code_020d6390.h"
#include "main/code_02006ae4.h"
#include "main/code_0201cfa4.h"
#include "main/code_0205c000.h"
#include "main/code_0205b768.h"
#include "main/code_0200148c.h"
#include "gx_inlines.h"
#include "fx_mtx44.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0205d0e8.h"
#include "ov026/code_020e606c.h"
#include "ov026/code_020da52c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201d73c.h"
#include "main/code_02056bc8.h"
#include "main/code_02062d28.h"
#include "main/code_02022000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d5ac.h"
#include "main/code_02045bb4.h"
#include "ov002/code_020d2f50.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_0201ab68.h"
#include "main/code_020218b4.h"
#include "main/scene_ids.h"

extern s32 data_ov026_020e6d60;

extern s32 data_ov026_020e6d60;

CMultiPlayDeokisisCheckScene::CMultiPlayDeokisisCheckScene() : CMultiPlayMenuScene(0), mUnk_23c4(0xc) {}

CMultiPlayDeokisisCheckScene::~CMultiPlayDeokisisCheckScene() {}

void CMultiPlayDeokisisCheckScene::func_v21() {
    GX_SetVisiblePlane(0x12);
    GXS_SetVisiblePlane(0x1);
}

void CMultiPlayDeokisisCheckScene::func_v22() {
    CMultiPlayDeokisisCheckScene *a0 = this;
    u16 sp0;

    sp0 = 0;
    MIi_CpuCopy16(&sp0, (void *) HW_BG_PLTT, 2);
    MIi_CpuCopy16(&sp0, (void *) HW_DB_BG_PLTT, 2);
    gMessageWindow.Init(1, 0, 1);
    a0->mUnk_2398->FindOrLoad(0x10000e8);
    a0->mUnk_2398->FindOrLoad(0x100010e);
    gSoundManager.func_02021c8c();
    a0->mUnk_23c8.Unload();
    a0->mUnk_23c8.mBg = 4;
    a0->mUnk_23c8.LoadFile(&a0->mUnk_23c8.mCharFile, 0xb72, 0);
    a0->mUnk_23c8.LoadFile(&a0->mUnk_23c8.mScreenFile, 0xb71, 0);
    a0->mUnk_23c8.LoadFile(&a0->mUnk_23c8.mPaletteFile, 0xb73, 0);
    DC_StoreAll();
    a0->mUnk_23c8.UploadChars(0, 0, 0);
    a0->mUnk_23c8.UploadScreenMap(0, 0, 0);
    a0->mUnk_23c8.UploadPalette(0, 0, 0);
    a0->mUnk_23c8.UnloadCharFile();
    a0->mUnk_23c8.UnloadScreenFile();
    a0->mUnk_23c8.UnloadPaletteFile();
    gBackupSlotBuffer.Init();
    gBackupSlotBuffer.ResetState();
    gCommuData.mUnk_126a = 0;
    a0->func_ov026_020daad0(0);
}

void CMultiPlayDeokisisCheckScene::ReleaseResource() {
    mUnk_10.Release();
    gMessageWindow.ReleaseMessageWindow();
    mUnk_2398->UnloadAll();
    func_v23();
}

void CMultiPlayDeokisisCheckScene::func_v23() {
    gBackupSlotBuffer.Release();
}

void CMultiPlayDeokisisCheckScene::func_v24() {
    s32 v1;
    void *v2;
    MessageWindow *v3 = &gMessageWindow;

    v3->Update();
    switch (mUnk_23c4) {
        case 0:
            v1 = gBackupSlotBuffer.UpdateHeaderCheck(6);
            if (v1 == 0) {
                return;
            }
            if (v1 == BACKUP_SLOT_RESULT_DONE) {
                func_ov026_020daad0(1);
            } else if (v1 == BACKUP_SLOT_RESULT_NO_DATA) {
                func_ov026_020daad0(2);
            } else if (v1 == BACKUP_SLOT_RESULT_BAD_CHECKSUM) {
                func_ov026_020daad0(1);
            } else {
                func_ov026_020daad0(9);
            }
            break;
        case 1:
            switch (gBackupSlotBuffer.LoadEncrypted(&v2)) {
                case 0:
                    gCommuData.mUnk_126a = 1;
                    MI_CpuCopy8(v2, gCommuData.mUnk_1254, 0x16);
                    func_ov026_020daad0(9);
                    break;
                case 1:
                    func_ov026_020daad0(2);
                    break;
                case 2:
                case 3:
                case 4:
                default:
                    func_ov026_020daad0(3);
                    break;
            }
            break;
        case 2:
            gScreenFaders.StartFadeIn(0, 0x1e, 1);
            gScreenFaders.StartFadeIn(1, 0x1e, 1);
            v3->StartMessage(0x10000e8, 0xd, 0, 1, 1, 1, 1, 0);
            func_ov026_020daad0(10);
            break;
        case 3:
            gScreenFaders.StartFadeIn(0, 0x1e, 1);
            gScreenFaders.StartFadeIn(1, 0x1e, 1);
            v3->StartMessage(0x100010e, 0x3b, 0, 1, 1, 1, 1, 0);
            func_ov026_020daad0(4);
            break;
        case 4:
            if (v3->IsMessageActive() != 0) {
                return;
            }
            func_ov026_020daad0(5);
            break;
        case 5:
            if (gBackupSlotBuffer.UpdateErase(6) == 0) {
                return;
            }
            func_ov026_020daad0(6);
            break;
        case 6:
            v3->StartMessage(0x100010e, 0x3c, 0, 1, 1, 1, 1, 0);
            func_ov026_020daad0(7);
            break;
        case 7:
            if (v3->IsMessageActive() != 0) {
                return;
            }
            func_ov026_020daad0(8);
            break;
        case 8:
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            func_ov026_020daad0(9);
            break;
        case 9:
            if (gScreenFaders.IsFading(0) != 0) {
                return;
            }
            func_v27(SCENE_ID_MULTI_PLAY_QUEST_SELECT_LEADER);
            func_ov026_020daad0(10);
            break;
        case 10:
            break;
    }
}

void CMultiPlayDeokisisCheckScene::Draw() {
    CMultiPlayMenuScene::Draw();
    gMessageWindow.Draw();
}

void CMultiPlayDeokisisCheckScene::UpdateAfterVBlank(s32 a1) {
    this->CMultiPlayMenuScene::UpdateAfterVBlank(a1);
    gMessageWindow.ArrangeText();
}

void CMultiPlayDeokisisCheckScene::func_ov026_020daad0(s32 a1) {
    mUnk_23c4 = a1;
}
