#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"

struct CommuPlayerCommand;
class CCommuDataManager;
class CCommuCaptureScene;

extern class CCommuCaptureContext gCommuCaptureContextObject;

void HasPokemonLeftSyscall(void);
s32 RequestRunawaySyscall(void);
s32 GetCaptureScriptValueSyscall(void);
s32 SetCapturePokemonPositionSyscall(struct ObjectPositionSyscallArgs *args);
s32 LoadSoundGroupSyscallTwin(s32 *args);
s32 StartSeqArcSyscallTwin(s32 *args);
s32 StartSeqArcWithVolumeSyscallTwin(s32 *args);
s32 StopSeqArcSyscallTwin(s32 *args);
class CCaptureCommandManage *GetCaptureCommandManage(void);
struct CommuPlayerCommand *GetPlayerCommandOtherTwin(s32 aid);
CCommuDataManager *GetCommuDataManagerTwin(void);

/* script system calls */
s32 SpawnCapturePokemonSyscall(s32 *args);
s32 SetScriptedLinePowerSyscall(s32 *args);
s32 SetScriptedSkillPowerSyscall(s32 *args);
s32 SetScriptedRechargeStopSyscall(s32 *args);
s32 AllowScriptedChargeSyscall(void);
BOOL IsCaptureNotStartedSyscall(void);
BOOL IsCaptureNotEndedSyscall(void);
s32 SetCaptureScriptValueSyscall(s32 *args);
s32 RequestPichuSupportSyscall(s32 *args);
s32 SetScriptedRecoverySyscall(s32 *args);
BOOL IsStylerLineDrawnSyscall(void);
s32 HideGaugeAndBlockInputSyscall(void);
s32 UnblockCaptureInputSyscall(void);
