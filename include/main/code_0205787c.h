#pragma once

#include "types.h"
#include "script_args.h"

class CPlayerGauge;

struct MessageSyscallArgs;
struct CPlayerGauge;

extern s32 gStubSaveFrames;
extern struct CPlayerGauge *gPlayerGauge;

s32 StartBottomEndIconTwinSyscall(struct MessageSyscallArgs *args);
s32 StartBottomEndIconOtherTwinSyscall(struct MessageSyscallArgs *args);
void IsMessageActiveSyscall(void);
s32 CloseMessageWindowSyscall(void);
s32 SetMessageParamSyscall(struct MessageSyscallArgs *args);
s32 ForceCharIntervalSyscall(void);
s32 UnforceCharIntervalSyscall(void);
s32 SetAutoAdvanceSyscall(s32 *args);
s32 ClearAutoAdvanceSyscall(void);
s32 SetAutoCloseSyscall(s32 *args);
s32 ClearAutoCloseSyscall(void);
s32 NopBackupSyscall21(void);
void UpdateChoiceSyscall(void);
void GetChoiceSyscall(void);
s32 LoadSeqGroupSyscall(s32 *args);
s32 StartSeqSyscall(struct SeqFadeSyscallArgs *args);
s32 StopSeqSyscall(s32 *args);
s32 StubStartSaveSyscall(void);
BOOL StubUpdateBackupSyscall(void);
void CreatePlayerGauge(CPlayerGauge *gauge);
void DeletePlayerGauge(void);
