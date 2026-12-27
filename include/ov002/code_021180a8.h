#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"

struct Unk01ff8050B;
class CActor;
class CFieldActor;
struct FieldSyscallArgs;

struct FieldSyscallArgs {
    /* 00 */ u32 mArg0;
    /* 04 */ s32 mArg1;
    /* 08 */ s32 mArg2;
    /* 0c */ s32 mArg3;
    /* 10 */ s32 mArg4;
    /* 14 */ s32 mArg5;
    /* 18 */ s32 mUnk_18;
};

CActor *GetEventActor(u32 index);
CFieldActor *FindFieldActor(u32 objectId, s32 includesParty);
s32 RequestEventActorSyscall(struct FieldSyscallArgs *args);
s32 IsEventActorLoadedSyscall(void);
s32 EnableEventActorSyscall(s32 *args);
s32 DisableEventActorSyscall(s32 *args);
s32 MoveEventActorSyscall(struct FieldSyscallArgs *args);
s32 GetEventActorXSyscall(s32 *args);
s32 GetEventActorYSyscall(s32 *args);
s32 GetPlayerXSyscall(void);
s32 GetPlayerYSyscall(void);
s32 RestoreMapSeqGroupSyscall(void);
s32 StartMapSeqSyscall(s32 *args);
s32 StoreSeqSyscall(void);
s32 ClearStoredSeqSyscall(void);
s32 LoadSeqGroupTwinSyscall(s32 *args);
s32 StartSeqTwinSyscall(s32 *args);
s32 StopSeqTwinSyscall(s32 *args);
void IsSeqPlayingSyscall(s32 *args);
s32 SetSeqTempoRatioSyscall(s32 *args);
s32 SetSeqVolumeSyscall(s32 *args);
s32 LoadSoundGroupSyscall(s32 *args);
s32 StartSeqArcSyscall(s32 *args);
s32 StartSeqArcWithVolumeSyscall(s32 *args);
s32 StopSeqArcSyscall(s32 *args);
s32 StartStreamTwinSyscall(s32 *args);
s32 StartStreamSyscall(s32 *args);
s32 StopStreamSyscall(s32 *args);
s32 func_ov002_02118b50(s32 *args);
s32 StartSeqArcTwinSyscall(s32 *args);
s32 StopSeqArcTwinSyscall(s32 *args);
s32 SaveSeqSyscall(void);
s32 NopFieldSyscall36(void);
s32 NopFieldSyscall37(void);
s32 LoadStoredSeqGroupSyscall(void);
s32 StartStoredSeqSyscall(s32 *args);
void HasStoredSeqSyscall(void);
s32 SetMessageNameTwinSyscall(struct Vec2 *args);
s32 StartFieldBottomMessageSyscall(struct FieldSyscallArgs *args);
s32 StartFieldBottomTwinSyscall(struct FieldSyscallArgs *args);
s32 StartFieldBottomOtherTwinSyscall(struct FieldSyscallArgs *args);

/* script system calls */
s32 SetEventActorPositionSyscall(struct IndexedPositionSyscallArgs *args);
s32 SetEventActorAnimSyscall(struct Vec2 *args);
s32 SetPlayerPositionSyscall(struct Vec2 *args);
s32 MovePlayerSyscall(struct TimedPositionSyscallArgs *args);
s32 SetPlayerAnimSyscall(s32 *args);
s32 StartSavedSeqSyscall(s32 *args);
s32 RestartFieldSeqSyscall(s32 *args);
