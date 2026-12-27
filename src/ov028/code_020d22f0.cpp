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
    mUnk_1d8 = &gDemoObjectManage;
    mUnk_178 = &data_ov028_020ecde8;
    gCurrentDemoContext = this;
    ClearUnusedString();
    mUnk_17c.Init(0x20);
    mUnk_1b4.func_ov028_020d576c(0x10);
    mUnk_1d8->InitActors(DEMO_OBJECT_COUNT);
    mUnk_1d0 = -1;
    mUnk_1c8 = 0;
    mUnk_668 = 0;
    mUnk_1dc = 3;
    LoadResources();
}

void CDemoContext::LoadResources() {
    mUnk_1d8->InitObjects();
    mUnk_04.Init(0x111, NULL);
    func_ov028_020db37c(&mUnk_16c);
    func_ov028_020db38c(&mUnk_16c);
    mUnk_168.func_ov028_020d5a64();
    LoadMessageFile(0x10000e8);
}

void CDemoContext::Term() {
    CDemoState *state;
    CDemoObjectManage *manager;
    s32 i;

    state = (CDemoState *) GetState(mUnk_1c0);
    if (state) {
        state->func_v5(this);
    }
    gSoundManager.StopStream(0);
    manager = mUnk_1d8;
    manager->ReleaseActors();
    mUnk_17c.Release();
    mUnk_1b4.func_ov028_020d57a4();
    mUnk_1e0.func_ov028_020d78b8();
    mUnk_168.func_ov028_020d5a68();
    func_ov028_020db740(&mUnk_16c);
    mUnk_178->func_ov028_020da7e0();
    i = 0;
    gCurrentDemoContext = (CDemoContext *) i;
    if (mUnk_658 > 0) {
        do {
            gMessageFiles.Unload(mUnk_638[i]);
            i++;
        } while (i < mUnk_658);
    }
    GetBackupScript()->DeleteBackupManager();
    reg_G2_BLDCNT = 0;
}

void CDemoContext::Update(s32 frames, s32 unused) {
    if ((mUnk_1dc & 1) != 0) {
        mUnk_1d8->UpdateActors(frames);
    }
    if ((mUnk_1dc & 4) != 0) {
        mUnk_178->func_ov028_020da71c(frames);
    }
    if ((mUnk_1dc & 0x10) != 0) {
        mUnk_168.func_ov028_020d5a88();
    }
    UpdateBackup();
    mUnk_120.UpdateFade(frames);
    mUnk_04.Update(frames);
    func_ov028_020db744((struct UnkS32x3 *) &mUnk_16c, frames);
    UpdateLoopSounds();
}

void CDemoContext::Draw() {
    CDemoObjectManage *manager;

    if ((mUnk_1dc & 2) != 0) {
        manager = mUnk_1d8;
        manager->Draw();
    }
    if ((mUnk_1dc & 8) != 0) {
        mUnk_178->func_ov028_020da81c();
    }
    AddColorFilterToRenderer(&mUnk_120);
}

CDemoContext *CDemoContext::UpdateAfterDraw() {
    if ((mUnk_1c8 & 4) == 0) {
        return this;
    }
    if (mUnk_65c != 0) {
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
    s32 swapped;

    if ((mUnk_1dc & 0x20) != 0) {
        mUnk_168.func_ov028_020d5a8c();
    }
    mUnk_16c.func_ov028_020db7a4();
    if ((mUnk_1c8 & 4) == 0) {
        return;
    }
    swapped = mUnk_65c ^ 1;
    mUnk_65c = swapped;
    if (swapped != 0) {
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

void *CDemoContext::GetState(s32 stateId) {
    switch (stateId) {
        case 1:
            return &data_ov028_020dddd4;
        case 2:
            return &data_ov028_020dddec;
        case 3:
            return &data_ov028_020de848;
        case 4:
            return &data_ov028_020eca6c;
        case 5:
            return &data_ov028_020eca8c;
        case 6:
            return &data_ov028_020ecaa4;
        case 7:
            return &data_ov028_020ecd94;
        case 8:
            return &data_ov028_020ecdac;
        case 9:
            return &data_ov028_020ecdcc;
    }
    return NULL;
}

void CDemoContext::SetUnusedString(void *string) {
    ClearUnusedString();
    MI_CpuCopy8(string, mUnk_674, GetStringLength(string));
    mUnk_1cc = mUnk_1cc | 2;
}

void CDemoContext::ClearUnusedString() {
    MI_CpuFill8(mUnk_674, 0, 0x20);
}

BOOL CDemoContext::LoadMessageFile(s32 fileId) {
    s32 count;
    s32 i;

    count = mUnk_658;
    if (count < 8) {
        for (i = 0; i < count; i++) {
            if (fileId == mUnk_638[i]) {
                return FALSE;
            }
        }
        mUnk_658 = mUnk_658 + 1;
        mUnk_638[count] = fileId;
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

    mUnk_1c8 = mUnk_1c8 | 8;
    script = GetBackupScript();
    if (isAsync == FALSE) {
        script->DisableAsync();
    }
    mUnk_66c = isErase;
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
        isPending = (mUnk_1c8 & 8) != 0;
    } while (isPending == TRUE);
    script->EnableAsync();
}

static inline BOOL IsDemoBackupPending(CDemoContext *context) {
    return (context->mUnk_1c8 & 8) != 0;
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
    mUnk_1c8 = mUnk_1c8 & ~8;
    mUnk_670 = 0;
    if ((result & BACKUP_RESULT_ERROR) != 0) {
        mUnk_664 = result & ~BACKUP_RESULT_ERROR;
        if (mUnk_66c != 0) {
            return;
        }
        switch (mUnk_664) {
            case BACKUP_ERROR_OPEN:
            case BACKUP_ERROR_HEADER_READ_START:
            case BACKUP_ERROR_HEADER_READ:
            case BACKUP_ERROR_DATA_READ_START:
            case BACKUP_ERROR_DATA_READ:
                mUnk_670 = 1;
                break;
            case BACKUP_ERROR_NONE:
            case BACKUP_ERROR_DATA_WRITE_START:
            case BACKUP_ERROR_DATA_WRITE:
            case BACKUP_ERROR_HEADER_WRITE_START:
            case BACKUP_ERROR_HEADER_WRITE:
                break;
        }
    } else {
        mUnk_664 = BACKUP_ERROR_NONE;
    }
}

void CDemoContext::UpdateLoopSounds() {
    SoundManager *sound;

    sound = &gSoundManager;
    if (sound->IsStreamPlaying() == 0) {
        if ((mUnk_1c8 & 0x10) != 0) {
            sound->StartStream(0x21c, 0x40);
        }
    } else if ((mUnk_1c8 & 0x50) == 0) {
        sound->StopStream(0xf);
    }
    if (CountSeqArcPlayers(0, 0xcb) == 0) {
        if ((mUnk_1c8 & 0x20) == 0) {
            return;
        }
        sound->StartSeqArc(0xcb);
        return;
    }
    if ((mUnk_1c8 & 0x20) != 0) {
        return;
    }
    sound->StopSeqArc(0xcb, 0xf);
}

BOOL CDemoContext::UpdateNoInputFrames() {
    CTouchPanel *panel;

    panel = &gTouchInput.mDirect;
    mUnk_668 = mUnk_668 + 1;
    if ((u16) (gKeyInput.mPad.mDown & 0x2fff) != 0) {
        mUnk_668 = 0;
    } else if (panel->mDown != 0) {
        mUnk_668 = 0;
    }
    if (mUnk_668 >= 0xe10) {
        mUnk_668 = 0xe10;
        return TRUE;
    }
    return FALSE;
}
