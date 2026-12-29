#pragma once

#include "Script/script_args.h"
#include "Script/TutorialSyscalls.h"
#include "Message/MessageWindow.h"

extern ScriptSyscallFunc gPokemonSkillSyscalls[2];
extern ScriptSyscallFunc gBackupSyscalls[31];
extern ScriptSyscallFunc gStubSaveSyscalls[31];

class CActorEffectPokemonSkill;
struct ScriptBlock;
struct SkillEffectRecord;
struct SkillCommand;
class CActor;
struct SkillEffectCommand;
struct MessageSyscallArgs;

// SkillCommand.mCommand
#define SKILL_COMMAND_LAUNCH 1
#define SKILL_COMMAND_LAUNCH_AT_ANGLE 2
#define SKILL_COMMAND_LAUNCH_FROM_FACING 3
#define SKILL_COMMAND_LAUNCH_JUMPING 4
#define SKILL_COMMAND_LAUNCH_AT_POINT 5
#define SKILL_COMMAND_GET_LAUNCH_COUNT 6
#define SKILL_COMMAND_GET_EFFECT 7
#define SKILL_COMMAND_GET_OWNER_X 8
#define SKILL_COMMAND_GET_OWNER_Y 9
#define SKILL_COMMAND_GET_OWNER_FACING_ANGLE 0xa
#define SKILL_COMMAND_GET_OWNER_HEIGHT 0xb
#define SKILL_COMMAND_LAUNCH_AT_TARGET 0xc
#define SKILL_COMMAND_LAUNCH_RAY 0xd
#define SKILL_COMMAND_LAUNCH_FALLING 0xe
#define SKILL_COMMAND_LAUNCH_CURVING 0xf
#define SKILL_COMMAND_LAUNCH_ORBIT 0x10
#define SKILL_COMMAND_GET_SCRIPT_PARAM 0x11
#define SKILL_COMMAND_GET_SCRIPT_ARG 0x12
#define SKILL_COMMAND_GET_SHUFFLED_BYTE 0x13
#define SKILL_COMMAND_LAUNCH_JUMPING_EX 0x14
#define SKILL_COMMAND_GET_SPEED 0x15
#define SKILL_COMMAND_LAUNCH_DROPPING 0x16
#define SKILL_COMMAND_GET_SECOND_SCRIPT_ARG 0x17
#define SKILL_COMMAND_SET_SCRIPT_VALUE 0x18
#define SKILL_COMMAND_GET_SCRIPT_VALUE 0x19
#define SKILL_COMMAND_SET_SHAKE_NO_HIT 0x1a
#define SKILL_COMMAND_SET_LAUNCH_OFFSET 0x1b
#define SKILL_COMMAND_SET_LAUNCH_POSITION 0x1c
#define SKILL_COMMAND_SET_LAUNCH_FLIP 0x1d
#define SKILL_COMMAND_SET_SECOND_ANIM_POINT 0x1e
#define SKILL_COMMAND_SET_SPRITE_ANGLE 0x1f
#define SKILL_COMMAND_SET_SHAKE_PARAMS 0x20
#define SKILL_COMMAND_SET_SPEED_CHANGE_AND_LIMIT 0x21
#define SKILL_COMMAND_SET_SPEED_CHANGE 0x22
#define SKILL_COMMAND_SET_ANGLE_PER_CALL 0x23
#define SKILL_COMMAND_SET_SCALE_PING_PONG 0x24
#define SKILL_COMMAND_SET_SCALE_ONCE 0x25
#define SKILL_COMMAND_SET_FOLLOW_POINT_KIND 0x26
#define SKILL_COMMAND_LAUNCH_WAVING 0x27
#define SKILL_COMMAND_LAUNCH_RAY_EX 0x28
#define SKILL_COMMAND_LAUNCH_RAY_AT 0x29
#define SKILL_COMMAND_GET_TARGET_X 0x2a
#define SKILL_COMMAND_GET_TARGET_Y 0x2b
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
    /* 4 */ class CActorEffect *mEffect;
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
