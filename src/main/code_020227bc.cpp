#include "main/code_02062d28.h"
#include "unk_plain_types.h"
#include "main/code_0202271c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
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
    if (isRunning != 0 && isRunning == 1 && mRunner.ExecInstructions(0xfffff) == 2) {
        mIsRunning = FALSE;
        return FALSE;
    }
    return IsRunning();
}

void BackupScript::Init() {
    TryIdentifyBackup(this);
    mIsRunning = FALSE;
    mRunner.Init(mStack, 0x80);
    gBinaryFileLoadManage->Load(&mScriptFile, 0x699, 0, 0);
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
