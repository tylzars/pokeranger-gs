#include "EnvEffect/EnvEffectManage.h"
#include "game_files.h"

BackupScript::BackupScript() {}

struct BackupScript *GetBackupScript(void) {
    return &gBackupScript;
}

BackupScript::~BackupScript() {
    Release();
}

BOOL BackupScript::Update() {
    s32 isRunning;

    isRunning = mIsRunning;
    if (isRunning != 0 && isRunning == 1 && mRunner.ExecInstructions(0xfffff) == SCRIPT_RUN_ENDED) {
        mIsRunning = FALSE;
        return FALSE;
    }
    return IsRunning();
}

void BackupScript::Init() {
    TryIdentifyBackup(this);
    mIsRunning = FALSE;
    mRunner.Init(mStack, 0x80);
    gBinaryFileLoadManage->Load(&mScriptFile, FILE_BACKUP_SCRIPT, 0, 0);
    mScriptBlock = mScriptFile.GetScriptBlock();
    mUseAsync = TRUE;
}

void BackupScript::Release() {
    s32 loadState;
    BOOL isUnloadable;

    DeleteBackupManager();
    loadState = mScriptFile.mFileLoadState;
    isUnloadable = TRUE;
    if (loadState != FILE_LOAD_LOADED && loadState != FILE_LOAD_NONE) {
        isUnloadable = FALSE;
    }
    if (isUnloadable == FALSE) {
        return;
    }
    mScriptFile.Unload();
}

BackupScript gBackupScript;
