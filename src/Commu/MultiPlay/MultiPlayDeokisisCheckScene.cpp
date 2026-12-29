#include "Save/BackupBase.h"
#include "Scene/SceneIdMethods.h"
#include "cpu_byte_fill_copy.h"
#include "gx_inlines.h"
#include "Script/SkillAndSaveSyscalls.h"
#include "Scene/scene_ids.h"
#include "Commu/CommuDataManager.h"
#include "cache_flush_and_invalidate.h"
#include "mi_memory.h"
#include "message_files.h"
#include "game_files.h"
#include "message_ids.h"

CMultiPlayDeokisisCheckScene::CMultiPlayDeokisisCheckScene() : CMultiPlayMenuScene(FALSE), mState(0xc) {}

CMultiPlayDeokisisCheckScene::~CMultiPlayDeokisisCheckScene() {}

void CMultiPlayDeokisisCheckScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(GX_PLANEMASK_BG1 | GX_PLANEMASK_OBJ);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG0);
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
    self->mBgFiles.mBg = BG_SUB_0;
    self->mBgFiles.LoadFile(&self->mBgFiles.mCharFile, FILE_COMMON_UPPER_BG_CHARS, 0);
    self->mBgFiles.LoadFile(&self->mBgFiles.mScreenFile, FILE_COMMON_UPPER_BG_SCREEN, 0);
    self->mBgFiles.LoadFile(&self->mBgFiles.mPaletteFile, FILE_COMMON_UPPER_BG_PALETTE, 0);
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
            gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_BLACK);
            messageWindow->StartMessage(MESSAGE_FILE_NEW_GAME, MSG_NEW_GAME_DATA_READ_FAILED, 0, 1, 1, TRUE, 1, FALSE);
            SetState(DEOKISIS_STATE_DONE);
            break;
        case DEOKISIS_STATE_BAD_DATA:
            gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_BLACK);
            messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, MSG_FIELD_SYSTEM_MISSION_CORRUPTED, 0, 1, 1, TRUE, 1,
                                        FALSE);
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
            messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, MSG_FIELD_SYSTEM_DOWNLOAD_MISSION_AGAIN, 0, 1, 1,
                                        TRUE, 1, FALSE);
            SetState(DEOKISIS_STATE_WAIT_ERASED);
            break;
        case DEOKISIS_STATE_WAIT_ERASED:
            if (messageWindow->IsMessageActive() != 0) {
                return;
            }
            SetState(DEOKISIS_STATE_FADE_OUT);
            break;
        case DEOKISIS_STATE_FADE_OUT:
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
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
