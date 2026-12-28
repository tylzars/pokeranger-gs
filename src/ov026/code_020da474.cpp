#include "registers.h"
#include "ov026/code_020d787c.h"
#include "main/code_02003ca0.h"
#include "main/code_0200da64.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "code_02079d64.h"
#include "main/code_02006ae4.h"
#include "main/code_0201cfa4.h"
#include "gx_inlines.h"
#include "main/code_02056bc8.h"
#include "main/scene_ids.h"
#include "main/code_02007794.h"
#include "main/code_0200910c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "main/oam_entry.h"
#include "cache_flush_and_invalidate.h"
#include "mi_memory.h"
#include "message_files.h"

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
    gMessageWindow.Init(1, MESSAGE_SOUND_SET_COMMON, 1);
    self->mMessages->FindOrLoad(MESSAGE_FILE_NEW_GAME);
    self->mMessages->FindOrLoad(MESSAGE_FILE_FIELD_SYSTEM);
    gSoundManager.ResetToCommonGroup();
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
                case BACKUP_LOAD_OK:
                    gCommuData.mHasCustomAreas = TRUE;
                    MI_CpuCopy8(data, gCommuData.mCustomAreas, sizeof(gCommuData.mCustomAreas));
                    SetState(DEOKISIS_STATE_NEXT_SCENE);
                    break;
                case BACKUP_LOAD_NO_DATA:
                    SetState(DEOKISIS_STATE_NO_DATA);
                    break;
                case BACKUP_LOAD_READ_ERROR:
                case BACKUP_LOAD_BAD_SIZE:
                case BACKUP_LOAD_BAD_CHECKSUM:
                default:
                    SetState(DEOKISIS_STATE_BAD_DATA);
                    break;
            }
            break;
        case DEOKISIS_STATE_NO_DATA:
            gScreenFaders.StartFadeIn(0, 0x1e, 1);
            gScreenFaders.StartFadeIn(1, 0x1e, 1);
            messageWindow->StartMessage(MESSAGE_FILE_NEW_GAME, 0xd, 0, 1, 1, TRUE, 1, FALSE);
            SetState(DEOKISIS_STATE_DONE);
            break;
        case DEOKISIS_STATE_BAD_DATA:
            gScreenFaders.StartFadeIn(0, 0x1e, 1);
            gScreenFaders.StartFadeIn(1, 0x1e, 1);
            messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, 0x3b, 0, 1, 1, TRUE, 1, FALSE);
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
            messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, 0x3c, 0, 1, 1, TRUE, 1, FALSE);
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

void CMultiPlayDeokisisCheckScene::UpdateAfterVBlank() {
    this->CMultiPlayMenuScene::UpdateAfterVBlank();
    gMessageWindow.ArrangeText();
}

void CMultiPlayDeokisisCheckScene::SetState(s32 state) {
    mState = state;
}
