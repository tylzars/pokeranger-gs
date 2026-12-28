#include "registers.h"
#include "ov028/code_020d1b80_ov028.h"
#include "graphics_hardware_startup.h"
#include "code_0208d024.h"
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
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200df78.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_0202271c.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "ov003/code_020edb9c.h"
#include "ov027/code_020db65c_types.h"
#include "ov028/code_020d2854.h"
#include "sound_ids.h"
#include "code_02079d64.h"

CDemoContext *gCurrentDemoContext;
CDemoContext gDemoContextObject;

void ClearSceneHeapCallback(void) {
    StoreSceneHeapCallback(gGameSystem.mSceneManage, NULL);
}

void RestoreSceneHeapCallback(s32 unused, s32 (*callback)(s32, void **, void **)) {
    callback = gSceneHeapCallbackPtr ? *gSceneHeapCallbackPtr : NULL;
    StoreSceneHeapCallback(gGameSystem.mSceneManage, callback);
}

void CDemoContext::Init() {
    mObjectManage = &gDemoObjectManage;
    mScenery = &gDemoScenery;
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
    InitDemoBlinkingMessage(&mBlinkingMessage);
    LoadDemoBlinkingMessage(&mBlinkingMessage);
    mBackground.NopLoad();
    LoadMessageFile(0x10000e8);
}

void CDemoContext::Term() {
    CDemoState *state;
    CDemoObjectManage *manager;
    s32 i;

    state = (CDemoState *) GetState(mState);
    if (state) {
        state->Leave(this);
    }
    gSoundManager.StopStream(0);
    manager = mObjectManage;
    manager->ReleaseActors();
    mActorDataManage.Release();
    mTextureDataManage.Release();
    mScriptPlayer.Unload();
    mBackground.Release();
    NopReleaseDemoBlinkingMessage(&mBlinkingMessage);
    mScenery->Release();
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
        mScenery->Update(frames);
    }
    if ((mEnableFlags & DEMO_ENABLE_BG_UPDATE) != 0) {
        mBackground.NopUpdate();
    }
    UpdateBackup();
    mColorFilter.UpdateFade(frames);
    mCamera.Update(frames);
    UpdateDemoBlinkingMessage(&mBlinkingMessage, frames);
    UpdateLoopSounds();
}

void CDemoContext::Draw() {
    CDemoObjectManage *manager;

    if ((mEnableFlags & DEMO_ENABLE_OBJECT_DRAW) != 0) {
        manager = mObjectManage;
        manager->Draw();
    }
    if ((mEnableFlags & DEMO_ENABLE_SCENERY_DRAW) != 0) {
        mScenery->Draw();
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
    GXOamAttr *entries;
    s32 count = 0;
    s32 y, x;

    entries = gScreenOamBuffers[1].mOam;

    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x60) | 0x20;
    for (y = 0; y < 192; y += 64) {
        for (x = 0; x < 256; x += 64, count++) {
            entries[count].mAttr01 = (y & 0xff) | 0xc0000c00 | ((x & 0x1ff) << 16);
            entries[count].mAttrs[2] = ((y / 8) * 32 + x / 8) | 0xf000;
        }
    }
}

void CDemoContext::UpdateAfterVBlank() {
    BOOL showsLowerHalf;

    if ((mEnableFlags & DEMO_ENABLE_BG_VBLANK) != 0) {
        mBackground.UpdateAfterVBlank();
    }
    mBlinkingMessage.UpdateAfterVBlank();
    if ((mFlags & DEMO_FLAG_DUAL_CAPTURE) == 0) {
        return;
    }
    showsLowerHalf = mShowsLowerHalf ^ TRUE;
    mShowsLowerHalf = showsLowerHalf;
    if (showsLowerHalf != FALSE) {
        GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
        GX_ResetBankForSubBG();
        GX_SetBankForSubOBJ(VRAM_BANK_D);
        GX_SetBankForLCDC(VRAM_BANK_C);
        reg_GX_DISPCAPCNT = 0x80320010;
        GXS_SetVisiblePlane(0x10);
        return;
    }
    GX_SetDispSelect(GX_DISP_SELECT_MAIN_SUB);
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubBG(VRAM_BANK_C);
    GX_SetBankForLCDC(VRAM_BANK_D);
    reg_GX_DISPCAPCNT = 0x80330010;
    GXS_SetVisiblePlane(0x4);
}

CDemoState *CDemoContext::GetState(s32 stateId) {
    switch (stateId) {
        case DEMO_STATE_LOGO:
            return &gDemoLogoState;
        case DEMO_STATE_SIGN:
            return &gDemoSignState;
        case DEMO_STATE_WATER:
            return &gDemoWaterState;
        case DEMO_STATE_SKY:
            return &gDemoSkyState;
        case DEMO_STATE_TITLE:
            return &gDemoTitleState;
        case DEMO_STATE_MENU:
            return &gDemoMenuState;
        case DEMO_STATE_GAME_TITLE:
            return &gDemoGameTitleState;
        case DEMO_STATE_CONTINUE:
            return &gDemoContinueState;
        case DEMO_STATE_ERROR:
            return &gDemoErrorState;
    }
    return NULL;
}

void CDemoContext::SetUnusedString(void *string) {
    ClearUnusedString();
    MI_CpuCopy8(string, mUnusedString, GetStringLength(string));
    mUnusedFlags = mUnusedFlags | 2;
}

void CDemoContext::ClearUnusedString() {
    MI_CpuFill8(mUnusedString, 0, sizeof(mUnusedString));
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
        gSoundManager.StartSeqArc(SE_MEN_OPEN_01);
        return TRUE;
    }
    if (panel->mPressed == 0) {
        return FALSE;
    }
    gSoundManager.StartSeqArc(SE_MEN_OPEN_01);
    return TRUE;
}

void CDemoContext::StartBackup(s32 tableIndex, BOOL isErase, BOOL isAsync) {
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
            sound->StartStream(STRM_TITLE_02, 0x40);
        }
    } else if ((mFlags & (DEMO_FLAG_STREAM | DEMO_FLAG_KEEP_STREAM)) == 0) {
        sound->StopStream(0xf);
    }
    if (CountSeqArcPlayers(0, 0xcb) == 0) {
        if ((mFlags & DEMO_FLAG_LOOP_SOUND) == 0) {
            return;
        }
        sound->StartSeqArc(SE_ENV_SEABREEZE_01);
        return;
    }
    if ((mFlags & DEMO_FLAG_LOOP_SOUND) != 0) {
        return;
    }
    sound->StopSeqArc(SE_ENV_SEABREEZE_01, 0xf);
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
