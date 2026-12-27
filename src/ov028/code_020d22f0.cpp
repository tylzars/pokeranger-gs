#include "registers.h"
#include "ov028/code_020d1b80_ov028.h"
#include "graphics_hardware_startup.h"
#include "code_0208d024.h"
#include "main/code_02004774.h"
#include "ov028/code_020db7a4.h"
#include "main/code_020096fc.h"
#include "gx_inlines.h"
#include "code_0206cc18.h"
#include "main/code_02005188.h"
#include "ov028/code_020d7418.h"
#include "ov028/code_020d7cac.h"
#include "ov028/code_020d8888.h"
#include "ov028/code_020d9310.h"
#include "ov028/code_020d9e90.h"

CDemoContext *gCurrentDemoContext;
CDemoContext gDemoContextObject;

void ClearSceneHeapCallback(void) {
    StoreSceneHeapCallback(gGameSystem.mSceneManage, NULL);
}

void RestoreSceneHeapCallback(s32 unused, s32 (*callback)(s32, void **, void **)) {
    callback = data_020b4d90 ? *data_020b4d90 : NULL;
    StoreSceneHeapCallback(gGameSystem.mSceneManage, callback);
}

void CDemoContext::Init() {
    mObjectManage = &gDemoObjectManage;
    mScenery = &data_ov028_020ecde8;
    gCurrentDemoContext = this;
    ClearUnusedString();
    mActorDataManage.Init(0x20);
    mTextureDataManage.Init(0x10);
    mObjectManage->InitActors(DEMO_OBJECT_COUNT);
    mNextSceneId = -1;
    mFlags = 0;
    mNoInputFrames = 0;
    mEnableFlags = DEMO_ENABLE_OBJECTS;
    LoadResources();
}

void CDemoContext::LoadResources() {
    mObjectManage->InitObjects();
    mCamera.Init(0x111, NULL);
    func_ov028_020db37c(&mBlinkingMessage);
    func_ov028_020db38c(&mBlinkingMessage);
    mBackground.NopLoad();
    LoadMessageFile(0x10000e8);
}

void CDemoContext::Term() {
    CDemoState *state;
    CDemoObjectManage *manager;
    s32 i;

    state = (CDemoState *) GetState(mState);
    if (state) {
        state->func_v5(this);
    }
    gSoundManager.StopStream(0);
    manager = mObjectManage;
    manager->ReleaseActors();
    mActorDataManage.Release();
    mTextureDataManage.Release();
    mScriptPlayer.Unload();
    mBackground.Release();
    func_ov028_020db740(&mBlinkingMessage);
    mScenery->func_ov028_020da7e0();
    i = 0;
    gCurrentDemoContext = (CDemoContext *) i;
    if (mMessageFileCount > 0) {
        do {
            gMessageFiles.Unload(mMessageFileIds[i]);
            i++;
        } while (i < mMessageFileCount);
    }
    GetBackupScript()->DeleteBackupManager();
    reg_G2_BLDCNT = 0;
}

void CDemoContext::Update(s32 frames, s32 unused) {
    if ((mEnableFlags & DEMO_ENABLE_OBJECT_UPDATE) != 0) {
        mObjectManage->UpdateActors(frames);
    }
    if ((mEnableFlags & DEMO_ENABLE_SCENERY_UPDATE) != 0) {
        mScenery->func_ov028_020da71c(frames);
    }
    if ((mEnableFlags & DEMO_ENABLE_BG_UPDATE) != 0) {
        mBackground.NopUpdate();
    }
    UpdateBackup();
    mColorFilter.UpdateFade(frames);
    mCamera.Update(frames);
    func_ov028_020db744((struct UnkS32x3 *) &mBlinkingMessage, frames);
    UpdateLoopSounds();
}

void CDemoContext::Draw() {
    CDemoObjectManage *manager;

    if ((mEnableFlags & DEMO_ENABLE_OBJECT_DRAW) != 0) {
        manager = mObjectManage;
        manager->Draw();
    }
    if ((mEnableFlags & DEMO_ENABLE_SCENERY_DRAW) != 0) {
        mScenery->func_ov028_020da81c();
    }
    AddColorFilterToRenderer(&mColorFilter);
}

CDemoContext *CDemoContext::UpdateAfterDraw() {
    if ((mFlags & DEMO_FLAG_DUAL_CAPTURE) == 0) {
        return this;
    }
    if (mShowsLowerHalf != FALSE) {
        return this;
    }
    SetupCaptureOams();
}

void SetupCaptureOams(void) {
    struct Unk020aa7d4 *entries;
    s32 count = 0;
    s32 y, x;

    entries = (struct Unk020aa7d4 *) &gScreenOamBuffers[1];

    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x60) | 0x20;
    for (y = 0; y < 192; y += 64) {
        for (x = 0; x < 256; x += 64, count++) {
            entries[count].mUnk_00 = (y & 0xff) | 0xc0000c00 | ((x & 0x1ff) << 16);
            entries[count].mUnk_04 = ((y / 8) * 32 + x / 8) | 0xf000;
        }
    }
}

void CDemoContext::UpdateAfterVBlank() {
    BOOL showsLowerHalf;

    if ((mEnableFlags & DEMO_ENABLE_BG_VBLANK) != 0) {
        mBackground.UpdateAfterVBlank();
    }
    mBlinkingMessage.func_ov028_020db7a4();
    if ((mFlags & DEMO_FLAG_DUAL_CAPTURE) == 0) {
        return;
    }
    showsLowerHalf = mShowsLowerHalf ^ TRUE;
    mShowsLowerHalf = showsLowerHalf;
    if (showsLowerHalf != FALSE) {
        GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
        GX_ResetBankForSubBG();
        GX_SetBankForSubOBJ(8);
        GX_SetBankForLCDC(4);
        reg_GX_DISPCAPCNT = 0x80320010;
        GXS_SetVisiblePlane(0x10);
        return;
    }
    GX_SetDispSelect(GX_DISP_SELECT_MAIN_SUB);
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubBG(4);
    GX_SetBankForLCDC(8);
    reg_GX_DISPCAPCNT = 0x80330010;
    GXS_SetVisiblePlane(0x4);
}

CDemoState *CDemoContext::GetState(s32 stateId) {
    switch (stateId) {
        case DEMO_STATE_LOGO:
            return &data_ov028_020dddd4;
        case DEMO_STATE_SIGN:
            return &data_ov028_020dddec;
        case DEMO_STATE_WATER:
            return &data_ov028_020de848;
        case DEMO_STATE_SKY:
            return &data_ov028_020eca6c;
        case DEMO_STATE_TITLE:
            return &data_ov028_020eca8c;
        case DEMO_STATE_MENU:
            return &data_ov028_020ecaa4;
        case DEMO_STATE_GAME_TITLE:
            return &data_ov028_020ecd94;
        case DEMO_STATE_CONTINUE:
            return &data_ov028_020ecdac;
        case DEMO_STATE_ERROR:
            return &data_ov028_020ecdcc;
    }
    return NULL;
}

void CDemoContext::SetUnusedString(void *string) {
    ClearUnusedString();
    MI_CpuCopy8(string, mUnusedString, GetStringLength(string));
    mUnusedFlags = mUnusedFlags | 2;
}

void CDemoContext::ClearUnusedString() {
    MI_CpuFill8(mUnusedString, 0, 0x20);
}

BOOL CDemoContext::LoadMessageFile(s32 fileId) {
    s32 count;
    s32 i;

    count = mMessageFileCount;
    if (count < 8) {
        for (i = 0; i < count; i++) {
            if (fileId == mMessageFileIds[i]) {
                return FALSE;
            }
        }
        mMessageFileCount = mMessageFileCount + 1;
        mMessageFileIds[count] = fileId;
        gMessageFiles.FindOrLoad(fileId);
        return TRUE;
    }
    return FALSE;
}

BOOL PlaySoundIfInputPressed(CDemoContext *context, s32 keyMask) {
    CTouchPanel *panel;

    panel = &gTouchInput.mDirect;
    if ((u16) (gKeyInput.mPad.mPressed & keyMask) != 0) {
        gSoundManager.StartSeqArc(0xe6);
        return TRUE;
    }
    if (panel->mPressed == 0) {
        return FALSE;
    }
    gSoundManager.StartSeqArc(0xe6);
    return TRUE;
}

void CDemoContext::StartBackup(s32 tableIndex, s32 isErase, s32 isAsync) {
    BackupScript *script;
    BOOL isPending;

    mFlags = mFlags | DEMO_FLAG_BACKUP_PENDING;
    script = GetBackupScript();
    if (isAsync == FALSE) {
        script->DisableAsync();
    }
    mIsErase = isErase;
    if (isErase == TRUE) {
        script->StartErase(tableIndex);
    } else {
        gSaveData.ResetSaveData();
        gSoundManager.ResetSavedStates();
        script->StartFullLoad(tableIndex);
    }
    if (isAsync != FALSE) {
        return;
    }
    do {
        UpdateBackup();
        isPending = (mFlags & DEMO_FLAG_BACKUP_PENDING) != 0;
    } while (isPending == TRUE);
    script->EnableAsync();
}

static inline BOOL IsDemoBackupPending(CDemoContext *context) {
    return (context->mFlags & DEMO_FLAG_BACKUP_PENDING) != 0;
}

void CDemoContext::UpdateBackup() {
    BackupScript *script;
    s32 result;

    if (!IsDemoBackupPending(this)) {
        return;
    }
    script = GetBackupScript();
    result = script->UpdateBackup();
    if (result == BACKUP_RESULT_BUSY) {
        return;
    }
    script->DeleteBackupManager();
    mFlags = mFlags & ~DEMO_FLAG_BACKUP_PENDING;
    mIsReadError = FALSE;
    if ((result & BACKUP_RESULT_ERROR) != 0) {
        mBackupError = result & ~BACKUP_RESULT_ERROR;
        if (mIsErase != FALSE) {
            return;
        }
        switch (mBackupError) {
            case BACKUP_ERROR_OPEN:
            case BACKUP_ERROR_HEADER_READ_START:
            case BACKUP_ERROR_HEADER_READ:
            case BACKUP_ERROR_DATA_READ_START:
            case BACKUP_ERROR_DATA_READ:
                mIsReadError = TRUE;
                break;
            case BACKUP_ERROR_NONE:
            case BACKUP_ERROR_DATA_WRITE_START:
            case BACKUP_ERROR_DATA_WRITE:
            case BACKUP_ERROR_HEADER_WRITE_START:
            case BACKUP_ERROR_HEADER_WRITE:
                break;
        }
    } else {
        mBackupError = BACKUP_ERROR_NONE;
    }
}

void CDemoContext::UpdateLoopSounds() {
    SoundManager *sound;

    sound = &gSoundManager;
    if (sound->IsStreamPlaying() == 0) {
        if ((mFlags & DEMO_FLAG_STREAM) != 0) {
            sound->StartStream(0x21c, 0x40);
        }
    } else if ((mFlags & (DEMO_FLAG_STREAM | DEMO_FLAG_KEEP_STREAM)) == 0) {
        sound->StopStream(0xf);
    }
    if (CountSeqArcPlayers(0, 0xcb) == 0) {
        if ((mFlags & DEMO_FLAG_LOOP_SOUND) == 0) {
            return;
        }
        sound->StartSeqArc(0xcb);
        return;
    }
    if ((mFlags & DEMO_FLAG_LOOP_SOUND) != 0) {
        return;
    }
    sound->StopSeqArc(0xcb, 0xf);
}

BOOL CDemoContext::UpdateNoInputFrames() {
    CTouchPanel *panel;

    panel = &gTouchInput.mDirect;
    mNoInputFrames = mNoInputFrames + 1;
    if ((u16) (gKeyInput.mPad.mDown & 0x2fff) != 0) {
        mNoInputFrames = 0;
    } else if (panel->mDown != 0) {
        mNoInputFrames = 0;
    }
    if (mNoInputFrames >= 0xe10) {
        mNoInputFrames = 0xe10;
        return TRUE;
    }
    return FALSE;
}
