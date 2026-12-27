#pragma once

#include "types.h"

#include "ov002/code_020d6408_types.h"
#include "main/code_020023ac.h"

struct ActorData;
struct ScriptBlock;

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
