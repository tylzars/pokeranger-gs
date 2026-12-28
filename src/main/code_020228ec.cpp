#include "unk_plain_types.h"
#include "main/code_020228ec.h"
#include "main/code_02005188.h"
#include "main/data_020a8730.h"
#include "main/code_02000b98.h"
#include "main/code_02005e20.h"
#include "screen_data_unpack.h"

u8 gSaveFunctionName[9] = "savemain";
u8 gLoadFunctionName[9] = "loadmain";

s32 BackupScript::StartSaveScript(s32 scriptArg) {
    BOOL isLoaded;
    BOOL isStarted;

    isLoaded = mScriptFile.mFileLoadState == FILE_LOAD_LOADED;
    if (isLoaded == FALSE) {
        return 0;
    }
    mLastResult = BACKUP_SCRIPT_RESULT_NONE;
    mScriptArg = scriptArg;
    mRunner.Reset();
    isStarted = mRunner.StartNamedFunction(mScriptBlock, gSaveFunctionName);
    if (isStarted != FALSE) {
        mIsRunning = TRUE;
    }
    return isStarted;
}

s32 BackupScript::StartLoadScript(s32 scriptArg) {
    BOOL isLoaded;
    BOOL isStarted;

    isLoaded = mScriptFile.mFileLoadState == FILE_LOAD_LOADED;
    if (isLoaded == FALSE) {
        return 0;
    }
    mLastResult = BACKUP_SCRIPT_RESULT_NONE;
    mScriptArg = scriptArg;
    mRunner.Reset();
    isStarted = mRunner.StartNamedFunction(mScriptBlock, gLoadFunctionName);
    if (isStarted != FALSE) {
        mIsRunning = TRUE;
    }
    return isStarted;
}

void BackupScript::StartSave(s32 tableIndex) {
    struct BackupManager *oldManager;
    struct BackupManager *manager;

    SetPowerManageMode(POWER_MANAGE_LCD_OFF);
    oldManager = mBackupManager;
    if (oldManager) {
        delete oldManager;
        mBackupManager = NULL;
    }
    manager = new BackupManager(mUseAsync);
    mBackupManager = manager;
    manager->StartSave(tableIndex);
}

void BackupScript::StartFullLoad(s32 tableIndex) {
    struct BackupManager *oldManager;
    struct BackupManager *manager;

    SetPowerManageMode(POWER_MANAGE_LCD_OFF);
    oldManager = mBackupManager;
    if (oldManager) {
        delete oldManager;
        mBackupManager = NULL;
    }
    manager = new BackupManager(mUseAsync);
    mBackupManager = manager;
    manager->StartFullLoad(tableIndex);
}

void BackupScript::StartErase(s32 tableIndex) {
    struct BackupManager *oldManager;
    struct BackupManager *manager;

    SetPowerManageMode(POWER_MANAGE_LCD_OFF);
    oldManager = mBackupManager;
    if (oldManager) {
        delete oldManager;
        mBackupManager = NULL;
    }
    manager = new BackupManager(mUseAsync);
    mBackupManager = manager;
    manager->StartErase(tableIndex);
}

void BackupScript::StartHeaderCheck(s32 tableIndex) {
    struct BackupManager *oldManager;
    struct BackupManager *manager;

    SetPowerManageMode(POWER_MANAGE_LCD_OFF);
    oldManager = mBackupManager;
    if (oldManager) {
        delete oldManager;
        mBackupManager = NULL;
    }
    manager = new BackupManager(mUseAsync);
    mBackupManager = manager;
    manager->StartHeaderCheck(tableIndex);
}

s32 BackupScript::UpdateBackup() {
    struct BackupManager *manager;
    s32 result;

    manager = mBackupManager;
    if (manager != 0) {
        result = manager->Update();
        if (result != 0) {
            if ((result & BACKUP_RESULT_ERROR) != 0) {
                mLastResult = BACKUP_SCRIPT_RESULT_ERROR;
            } else {
                mLastResult = BACKUP_SCRIPT_RESULT_DONE;
            }
            SetPowerManageMode(POWER_MANAGE_SLEEP);
        }
        return result;
    }
    return 0;
}

void BackupScript::DeleteBackupManager() {
    struct BackupManager *manager;

    manager = mBackupManager;
    if (manager == 0) {
        return;
    }
    delete manager;
    mBackupManager = NULL;
}

void BackupScript::DisableAsync() {
    mUseAsync = FALSE;
}

void BackupScript::EnableAsync() {
    mUseAsync = TRUE;
}

BOOL BackupScript::IsRunning() {
    return mIsRunning != FALSE;
}

void RegisterBackupSyscalls(void) {
    SetSyscallPage(0xb, gBackupSyscalls);
}

void RegisterStubSaveSyscalls(void) {
    SetSyscallPage(0xb, gStubSaveSyscalls);
}
