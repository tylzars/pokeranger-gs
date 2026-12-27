#pragma once

#include "main/code_020646d4.h"
#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"
#include "main/code_0201c000.h"

class CActorEffectPokemonSkill;
struct Unk01ff8050B;
struct ScriptBlock;
class CActorEffectPokemonSkill;
struct SkillEffectRecord;
struct SkillCommand;
class CActor;
struct SkillEffectCommand;
struct MessageSyscallArgs;

struct SkillCommand {
    /* 00 */ s32 mCommand;
    union {
        /* 04 */ class CPokemonSkill *mSkill;
        /* 04 */ s32 mIndex;
    };
    /* 08 */ s32 mArg1;
    /* 0c */ s32 mArg2;
    /* 10 */ s32 mArg3;
    /* 14 */ s32 mArg4;
    /* 18 */ s32 mArg5;
    /* 1c */ s32 mArg6;
};

struct SkillEffectCommand {
    /* 0 */ s32 mCommand;
    /* 4 */ struct Unk01ff8050B **mEffect;
    /* 8 */ s32 mX;
    /* c */ s32 mY;
};

struct MessageSyscallArgs {
    /* 0 */ u32 mFileIdOrParam;
    /* 4 */ s32 mIndexOrValue;
    /* 8 */ s32 mBoxIndex;
};

s32 RunSkillCommandSyscall(struct SkillCommand *args);
s32 RunSkillEffectSyscall(struct SkillEffectCommand *args);
void StartSaveSyscall(s32 *args);
void StartFullLoadSyscall(s32 *args);
void StartHeaderCheckSyscall(s32 *args);
void UpdateBackupSyscall(void);
s32 GetScriptArgSyscall(void);
void StartSaveScriptSyscall(s32 *args);
void StartLoadScriptSyscall(s32 *args);
s32 DeleteBackupManagerSyscall(void);
s32 SetMessageNameSyscall(struct MessageIndexSyscallArgs *args);
s32 StartBottomMessageSyscall(struct MessageSyscallArgs *args);
s32 StartBottomMessageTwinSyscall(struct MessageSyscallArgs *args);
s32 StartBottomMessageOtherTwinSyscall(struct MessageSyscallArgs *args);
s32 StartBottomEndIconMessageSyscall(struct MessageSyscallArgs *args);
