#include "unk_plain_types.h"
#include "main/code_020228ec.h"
#include "main/code_02022580.h"
#include "main/code_0202271c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "code_02073038.h"
#include "code_0207331c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_02023108.h"
#include "main/code_02024b24.h"
#include "main/code_02025778.h"
#include "main/code_02026a44.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "main/code_020646d4.h"
#include "registers.h"
#include "main/code_020667e0.h"
#include "main/code_02005188.h"
#include "main/code_02022000.h"
#include "main/code_02025fc4.h"
#include "main/code_0203068c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0202815c.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02023c74.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "mi_memory.h"
#include "main/code_02023f64.h"
#include "main/code_02029ac4.h"
#include "main/code_0202b3ec.h"
#include "main/code_02033ff8.h"
#include "main/code_02034a9c.h"
#include "main/code_0203a9c8.h"
#include "main/code_0203b5f8.h"
#include "types.h"
#include "main/code_0201cfa4.h"
#include "main/code_02024ca4.h"
#include "main/code_0203135c.h"
#include "main/code_02031c6c.h"
#include "main/code_02039e60.h"
#include "unk_virtuals.h"
#include "main/code_02006ae4.h"
#include "main/code_0203271c.h"
#include "main/code_02036460.h"
#include "main/code_0203c224.h"
#include "main/code_0202f1a4.h"
#include "main/code_0203ce5c.h"
#include "main/code_0203577c.h"
#include "main/code_02037054.h"
#include "main/code_02010000.h"
#include "main/data_020a8730.h"
#include "main/code_02012214.h"

u8 gSaveFunctionName[9] = "savemain";
u8 gLoadFunctionName[9] = "loadmain";
extern u8 gSaveFunctionName[];

s32 BackupScript::StartSaveScript(s32 scriptArg) {
    BOOL isLoaded;
    BOOL isStarted;

    isLoaded = mScriptFile.mFileLoadState == 5;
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

extern u8 gLoadFunctionName[];

s32 BackupScript::StartLoadScript(s32 scriptArg) {
    BOOL isLoaded;
    BOOL isStarted;

    isLoaded = mScriptFile.mFileLoadState == 5;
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
