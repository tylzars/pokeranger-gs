#pragma once

#include "System/types.h"
#include "Save/BackupBase.h"

class UnusedScriptData {
public:
    ~UnusedScriptData() {}
    /* 0 */ s32 mUnused00;
};

s32 NopPage2Syscall0(void);
s32 NopPage2Syscall1(void);
s32 NopPage2Syscall2(void);
s32 NopPage2Syscall3(void);
void InitScripts(void *unusedArg);
extern s32 (*gSyscallPage2[5])(void);

struct BackupScript;
struct BackupScript *GetBackupScript(void);
