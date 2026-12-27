#pragma once

#include "types.h"
#include "main/code_0204e55c.h"

s32 GetCaptureResultSyscall(void);
s32 func_ov002_0211a7c8(s32 *args);
s32 func_ov002_0211a7e0(s32 *args);
s32 SetCaptureFlag4Syscall(void);
s32 func_ov002_0211a814(void);
s32 StartBannerSyscall(s32 *args);
void GetBannerStateSyscall(void);
s32 ReleaseBannerSyscall(void);
s32 RequestChapterJumpSyscall(s32 *args);
s32 NopFieldSyscall186(void);
s32 NopFieldSyscall187(void);
s32 NopFieldSyscall188(void);
s32 NopFieldSyscall190(void);
s32 GetPlayerLevelSyscall(void);
s32 SetPlayerGaugeSyscall(s32 *args);
s32 ClearPlayerGaugeSyscall(void);
void GetPlayerGaugeSyscall(void);
void GetPlayerGaugeMaxSyscall(void);
s32 SetPlayerGaugeWithEffectSyscall(s32 *args);
void IsPlayerGaugeEffectPlayingSyscall(void);
s32 GetRideKindSyscall(void);
s32 HidePlayerGaugeSyscall(void);
s32 ShowPlayerGaugeSyscall(void);
s32 RequestTitleSyscall(void);
s32 NopFieldSyscall205(void);
s32 NopFieldSyscall206(void);
s32 GetCustomPointsSyscall(void);
void AddCustomPointsSyscall(s32 *args);
s32 SetCustomPointsSyscall(s32 *args);
s32 ShowSingleUpperScreenSyscall(s32 *args);
s32 func_ov002_0211b310(void);
void GetSignIndexSyscall(void);

struct StartChapterSyscallArgs {
    /* 0 */ s32 mChapter;
    /* 4 */ s32 mSceneArg;
};

/* script system calls */
s32 RequestCaptureWithArgSyscall(s32 *args);
s32 StartChapterSyscall(struct StartChapterSyscallArgs *args);
s32 GetChapterSyscall(void);
s32 GetPlayerSexSyscall(void);
s32 EndRideSyscall(void);
s32 EndRideStagedLoadSyscall(void);
s32 WaitPartyLoadSyscall(void);
s32 RestoreNormalUpperScreenSyscall(void);
s32 ShowNormalUpperScreenSyscall(void);
s32 GetUpperSwitchStateSyscall(void);
s32 func_ov002_0211b2ec(s32 *args);
s32 StartSignSceneSyscall(char **args);
s32 StartSignSceneNoFadeSyscall(char **args);
