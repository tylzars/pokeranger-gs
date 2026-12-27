#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020e457c.h"

class CCapturePokemon;

struct EffectFadeSyscallArgs;

struct EffectFadeSyscallArgs {
    /* 0 */ BOOL mIsFadeIn;
    /* 4 */ CCapturePokemon *mPokemon;
};

struct SetEffectPairParamsSyscallArgs {
    /* 00 */ s32 mInstanceIndex;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mAngle;
    /* 10 */ s32 mHeight;
};

struct SwitchEffectPairSyscallArgs {
    /* 0 */ s32 mInstanceIndex;
    /* 4 */ s32 mStops;
};

struct SetEffectPositionSyscallArgs {
    /* 0 */ s32 mEffectId;
    /* 4 */ s32 mInstanceIndex;
    /* 8 */ s32 mX;
    /* c */ s32 mY;
};

struct SwitchEffectSyscallArgs {
    /* 0 */ s32 mEffectId;
    /* 4 */ s32 mInstanceIndex;
    /* 8 */ s32 mStops;
};

struct SetEffectSpawnScaleSyscallArgs {
    /* 0 */ s32 mPercentX;
    /* 4 */ s32 mPercentY;
};

struct SpawnEffectWithParamsSyscallArgs {
    /* 0 */ s32 mEffectId;
    /* 4 */ s32 mFrames;
};

struct StopEffectInstanceSyscallArgs {
    /* 0 */ s32 mEffectId;
    /* 4 */ s32 mInstanceIndex;
};

struct SetEffectDrawOrderSyscallArgs {
    /* 0 */ s32 mEffectId;
    /* 4 */ s32 mInstanceIndex;
    /* 8 */ s32 mDrawOrder;
};

struct SetEffectColorSyscallArgs {
    /* 00 */ s32 mEffectId;
    /* 04 */ s32 mInstanceIndex;
    /* 08 */ s32 mRed;
    /* 0c */ s32 mBlue;
    /* 10 */ s32 mGreen;
};

struct SetEffectSpawnTimingSyscallArgs {
    /* 0 */ s32 mInterval;
    /* 4 */ s32 mDuration;
};

s32 RemovePartyPokemonSyscall(struct NthPokemonSyscallArgs *args);
s32 RemovePartyObjectSyscall(s32 *args);
s32 EndPartyAbsorbSyscall(void);
s32 StartAvalancheSyscall(void);
s32 StopAvalancheSyscall(void);
s32 SetEffectPairParamsSyscall(struct SetEffectPairParamsSyscallArgs *args);
s32 SwitchEffectPairSyscall(struct SwitchEffectPairSyscallArgs *args);
s32 StartEffectGroupSyscall(void);
s32 AddEffectAtSyscall(struct AddSkyEffectAtSyscallArgs *args);
s32 RequestEffectFadeSyscall(struct EffectFadeSyscallArgs *args);
s32 StopEffectSyscall(s32 *args);
s32 SetEffectPositionSyscall(struct SetEffectPositionSyscallArgs *args);
s32 SwitchEffectSyscall(struct SwitchEffectSyscallArgs *args);
s32 SetupEffectTextureSyscall(s32 *args);
s32 ResetEffectSpawnParamsSyscall(void);
s32 SetEffectSpawnScaleSyscall(struct SetEffectSpawnScaleSyscallArgs *args);
s32 SpawnEffectWithParamsSyscall(struct SpawnEffectWithParamsSyscallArgs *args);
s32 SetEffectSpawnTimingSyscall(struct SetEffectSpawnTimingSyscallArgs *args);
s32 AddEffectInstanceAtSyscall(struct SetEffectPositionSyscallArgs *args);
s32 StopEffectInstanceSyscall(struct StopEffectInstanceSyscallArgs *args);
s32 SetEffectDrawOrderSyscall(struct SetEffectDrawOrderSyscallArgs *args);
s32 SetEffectColorSyscall(struct SetEffectColorSyscallArgs *args);
s32 SetupEffectTextureDeferredSyscall(s32 *args);
s32 LoadEffectTextureSyscall(s32 *args);
void GetPokePortIdCountSyscall(void);
s32 RequestPartyPokemonSyscall(struct ObjectPokemonIdSyscallArgs *args);
s32 UnloadMessageFileSyscall(s32 *args);
s32 RunScriptFunctionSyscall(char **args);
s32 RunScriptFunctionNoFadeSyscall(char **args);

struct SpawnEffectGroupSyscallArgs {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mDelay;
};

struct SpawnEffectFromActorSyscallArgs {
    /* 00 */ s32 mObjectId;
    /* 04 */ s32 mEffectId;
    /* 08 */ s32 mOffsetX;
    /* 0c */ s32 mOffsetY;
    /* 10 */ s32 mDeltaX;
    /* 14 */ s32 mDeltaY;
    /* 18 */ s32 mDuration;
};

struct SetSpawnPointsFromEventActorSyscallArgs {
    /* 00 */ s32 mIndex;
    /* 04 */ s32 mOffsetX;
    /* 08 */ s32 mOffsetY;
    /* 0c */ s32 mDeltaX;
    /* 10 */ s32 mDeltaY;
};

struct AddActorEmitterSyscallArgs {
    /* 00 */ s32 mObjectId;
    /* 04 */ s32 mParam;
    /* 08 */ s32 mAngle;
    /* 0c */ s32 mExtra;
    /* 10 */ s32 mSpeedPercent;
};

struct SpawnAngledEffectSyscallArgs {
    /* 0 */ s32 mEffectId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ s32 mAngle;
};

struct SpawnEffectBetweenSyscallArgs {
    /* 00 */ s32 mEffectId;
    /* 04 */ s32 mStartX;
    /* 08 */ s32 mStartY;
    /* 0c */ s32 mEndX;
    /* 10 */ s32 mEndY;
    /* 14 */ s32 mDuration;
};

struct SetEffectSpawnPointsSyscallArgs {
    /* 0 */ s32 mStartX;
    /* 4 */ s32 mStartY;
    /* 8 */ s32 mEndX;
    /* c */ s32 mEndY;
};

/* script system calls */
s32 IsPartyAbsorbedSyscall(void);
s32 SpawnEffectGroupSyscall(struct SpawnEffectGroupSyscallArgs *args);
s32 SpawnEffectBetweenSyscall(struct SpawnEffectBetweenSyscallArgs *args);
s32 SpawnEffectFromActorSyscall(struct SpawnEffectFromActorSyscallArgs *args);
s32 SetEffectSpawnPointsSyscall(struct SetEffectSpawnPointsSyscallArgs *args);
s32 SetSpawnPointsFromEventActorSyscall(struct SetSpawnPointsFromEventActorSyscallArgs *args);
s32 AddActorEmitterSyscall(struct AddActorEmitterSyscallArgs *args);
s32 RemoveActorEmitterSyscall(s32 *args);
s32 SpawnAngledEffectSyscall(struct SpawnAngledEffectSyscallArgs *args);
void _syscall_debug_message_load(s32 *args);
