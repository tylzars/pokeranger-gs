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

extern BOOL gRestoresPartnerList;

extern BOOL gRestoresPartnerList;

CMultiPlayDeokisisCheckScene::CMultiPlayDeokisisCheckScene() : CMultiPlayMenuScene(FALSE), mState(0xc) {}

CMultiPlayDeokisisCheckScene::~CMultiPlayDeokisisCheckScene() {}

void CMultiPlayDeokisisCheckScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(0x12);
    GXS_SetVisiblePlane(0x1);
}

void CMultiPlayDeokisisCheckScene::LoadMenuResource() {
    CMultiPlayDeokisisCheckScene *self = this;
    u16 black;

    black = 0;
    MIi_CpuCopy16(&black, (void *) HW_BG_PLTT, 2);
    MIi_CpuCopy16(&black, (void *) HW_DB_BG_PLTT, 2);
    gMessageWindow.Init(1, 0, 1);
    self->mMessages->FindOrLoad(0x10000e8);
    self->mMessages->FindOrLoad(0x100010e);
    gSoundManager.func_02021c8c();
    self->mBgFiles.Unload();
    self->mBgFiles.mBg = 4;
    self->mBgFiles.LoadFile(&self->mBgFiles.mCharFile, 0xb72, 0);
    self->mBgFiles.LoadFile(&self->mBgFiles.mScreenFile, 0xb71, 0);
    self->mBgFiles.LoadFile(&self->mBgFiles.mPaletteFile, 0xb73, 0);
    DC_StoreAll();
    self->mBgFiles.UploadChars(0, 0, 0);
    self->mBgFiles.UploadScreenMap(0, 0, 0);
    self->mBgFiles.UploadPalette(0, 0, 0);
    self->mBgFiles.UnloadCharFile();
    self->mBgFiles.UnloadScreenFile();
    self->mBgFiles.UnloadPaletteFile();
    gBackupSlotBuffer.Init();
    gBackupSlotBuffer.ResetState();
    gCommuData.mHasCustomAreas = FALSE;
    self->SetState(DEOKISIS_STATE_CHECK_HEADER);
}

void CMultiPlayDeokisisCheckScene::ReleaseResource() {
    mMenuManager.Release();
    gMessageWindow.ReleaseMessageWindow();
    mMessages->UnloadAll();
    ReleaseMenuResource();
}

void CMultiPlayDeokisisCheckScene::ReleaseMenuResource() {
    gBackupSlotBuffer.Release();
}

void CMultiPlayDeokisisCheckScene::UpdateMenu() {
    s32 result;
    void *data;
    MessageWindow *messageWindow = &gMessageWindow;

    messageWindow->Update();
    switch (mState) {
        case DEOKISIS_STATE_CHECK_HEADER:
            result = gBackupSlotBuffer.UpdateHeaderCheck(6);
            if (result == 0) {
                return;
            }
            if (result == BACKUP_SLOT_RESULT_DONE) {
                SetState(DEOKISIS_STATE_LOAD);
            } else if (result == BACKUP_SLOT_RESULT_NO_DATA) {
                SetState(DEOKISIS_STATE_NO_DATA);
            } else if (result == BACKUP_SLOT_RESULT_BAD_CHECKSUM) {
                SetState(DEOKISIS_STATE_LOAD);
            } else {
                SetState(DEOKISIS_STATE_NEXT_SCENE);
            }
            break;
        case DEOKISIS_STATE_LOAD:
            switch (gBackupSlotBuffer.LoadEncrypted(&data)) {
                case 0:
                    gCommuData.mHasCustomAreas = TRUE;
                    MI_CpuCopy8(data, gCommuData.mCustomAreas, 0x16);
                    SetState(DEOKISIS_STATE_NEXT_SCENE);
                    break;
                case 1:
                    SetState(DEOKISIS_STATE_NO_DATA);
                    break;
                case 2:
                case 3:
                case 4:
                default:
                    SetState(DEOKISIS_STATE_BAD_DATA);
                    break;
            }
            break;
        case DEOKISIS_STATE_NO_DATA:
            gScreenFaders.StartFadeIn(0, 0x1e, 1);
            gScreenFaders.StartFadeIn(1, 0x1e, 1);
            messageWindow->StartMessage(0x10000e8, 0xd, 0, 1, 1, TRUE, 1, FALSE);
            SetState(DEOKISIS_STATE_DONE);
            break;
        case DEOKISIS_STATE_BAD_DATA:
            gScreenFaders.StartFadeIn(0, 0x1e, 1);
            gScreenFaders.StartFadeIn(1, 0x1e, 1);
            messageWindow->StartMessage(0x100010e, 0x3b, 0, 1, 1, TRUE, 1, FALSE);
            SetState(DEOKISIS_STATE_WAIT_BAD_DATA);
            break;
        case DEOKISIS_STATE_WAIT_BAD_DATA:
            if (messageWindow->IsMessageActive() != 0) {
                return;
            }
            SetState(DEOKISIS_STATE_ERASE);
            break;
        case DEOKISIS_STATE_ERASE:
            if (gBackupSlotBuffer.UpdateErase(6) == 0) {
                return;
            }
            SetState(DEOKISIS_STATE_ERASED);
            break;
        case DEOKISIS_STATE_ERASED:
            messageWindow->StartMessage(0x100010e, 0x3c, 0, 1, 1, TRUE, 1, FALSE);
            SetState(DEOKISIS_STATE_WAIT_ERASED);
            break;
        case DEOKISIS_STATE_WAIT_ERASED:
            if (messageWindow->IsMessageActive() != 0) {
                return;
            }
            SetState(DEOKISIS_STATE_FADE_OUT);
            break;
        case DEOKISIS_STATE_FADE_OUT:
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            SetState(DEOKISIS_STATE_NEXT_SCENE);
            break;
        case DEOKISIS_STATE_NEXT_SCENE:
            if (gScreenFaders.IsFading(0) != 0) {
                return;
            }
            RequestScene(SCENE_ID_MULTI_PLAY_QUEST_SELECT_LEADER);
            SetState(DEOKISIS_STATE_DONE);
            break;
        case DEOKISIS_STATE_DONE:
            break;
    }
}

void CMultiPlayDeokisisCheckScene::Draw() {
    CMultiPlayMenuScene::Draw();
    gMessageWindow.Draw();
}

void CMultiPlayDeokisisCheckScene::UpdateAfterVBlank(s32 frames) {
    this->CMultiPlayMenuScene::UpdateAfterVBlank(frames);
    gMessageWindow.ArrangeText();
}

void CMultiPlayDeokisisCheckScene::SetState(s32 state) {
    mState = state;
}
