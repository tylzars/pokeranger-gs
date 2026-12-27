#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"

struct Unk01ff8050B;
class CActor;
class CFieldActor;

struct RequestEventActorSyscallArgs {
    /* 0 */ s32 mSlot;
    /* 4 */ s32 mFileId;
    /* 8 */ s32 mKindMask;
};

struct MoveEventActorSyscallArgs {
    /* 0 */ s32 mIndex;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ s32 mFrames;
};

struct StreamPanSyscallArgs {
    /* 0 */ s32 mStreamNo;
    /* 4 */ s32 mPan;
};

CActor *GetEventActor(u32 index);
CFieldActor *FindFieldActor(u32 objectId, s32 includesParty);
s32 RequestEventActorSyscall(struct RequestEventActorSyscallArgs *args);
BOOL IsEventActorLoadedSyscall(void);
s32 EnableEventActorSyscall(s32 *args);
s32 DisableEventActorSyscall(s32 *args);
s32 MoveEventActorSyscall(struct MoveEventActorSyscallArgs *args);
s32 GetEventActorXSyscall(s32 *args);
s32 GetEventActorYSyscall(s32 *args);
s32 GetPlayerXSyscall(void);
s32 GetPlayerYSyscall(void);
s32 RestoreMapSeqGroupSyscall(void);
s32 StartMapSeqSyscall(s32 *args);
s32 StoreSeqSyscall(void);
s32 ClearStoredSeqSyscall(void);
s32 LoadSeqGroupTwinSyscall(s32 *args);
s32 StartSeqTwinSyscall(struct SeqFadeSyscallArgs *args);
s32 StopSeqTwinSyscall(s32 *args);
void IsSeqPlayingSyscall(s32 *args);
s32 SetSeqTempoRatioSyscall(s32 *args);
s32 SetSeqVolumeSyscall(s32 *args);
s32 LoadSoundGroupSyscall(s32 *args);
s32 StartSeqArcSyscall(s32 *args);
s32 StartSeqArcWithVolumeSyscall(struct SeqArcVolumeSyscallArgs *args);
s32 StopSeqArcSyscall(struct SeqArcFadeSyscallArgs *args);
s32 StartStreamTwinSyscall(struct StreamPanSyscallArgs *args);
s32 StartStreamSyscall(struct StreamPanSyscallArgs *args);
s32 StopStreamSyscall(s32 *args);
s32 LoadGroupOnThirdStateSyscall(s32 *args);
s32 StartSeqArcTwinSyscall(s32 *args);
s32 StopSeqArcTwinSyscall(struct SeqArcFadeSyscallArgs *args);
s32 SaveSeqSyscall(void);
s32 NopFieldSyscall36(void);
s32 NopFieldSyscall37(void);
s32 LoadStoredSeqGroupSyscall(void);
s32 StartStoredSeqSyscall(s32 *args);
void HasStoredSeqSyscall(void);
s32 SetMessageNameTwinSyscall(struct MessageIndexSyscallArgs *args);
s32 StartFieldBottomMessageSyscall(struct BoxMessageSyscallArgs *args);
s32 StartFieldBottomTwinSyscall(struct BoxMessageSyscallArgs *args);
s32 StartFieldBottomOtherTwinSyscall(struct BoxMessageSyscallArgs *args);

struct SetEventActorAnimSyscallArgs {
    /* 0 */ s32 mIndex;
    /* 4 */ s32 mAnimId;
};

/* script system calls */
s32 SetEventActorPositionSyscall(struct IndexedPositionSyscallArgs *args);
s32 SetEventActorAnimSyscall(struct SetEventActorAnimSyscallArgs *args);
s32 SetPlayerPositionSyscall(struct Vec2 *args);
s32 MovePlayerSyscall(struct TimedPositionSyscallArgs *args);
s32 SetPlayerAnimSyscall(s32 *args);
s32 StartSavedSeqSyscall(s32 *args);
s32 RestartFieldSeqSyscall(s32 *args);
