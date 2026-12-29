#pragma once

#include "System/unk_plain_types.h"
#include "Capture/CaptureScene.h"
#include "Capture/Pokemon/CapturePokemon.h"

class CCaptureContext;
struct CaptureCommand;
class CCapturePokemon;
union CaptureCommandArgs;

class CCaptureCommandManage : public CCaptureCommandManageData {
public:
    CCaptureCommandManage();
    virtual ~CCaptureCommandManage();
    virtual void StoreCommand(void *message, s32 flag);
    virtual void DispatchCommand(void *message, s32 flag);
    virtual void StoreLineHit(s32 pokemonIndex, s32 hitFlags, s32 power, s32 unused, u8 combo, u8 lineValue);
    virtual void StoreSkillHit(s32 pokemonIndex, s32 power, s32 status, u16 duration);

    void Clear();
    void Init(CCaptureContext *context);
    void StorePokemonRecords();
    void ProcessFrame();
    void HandleLinePairs();
    void ApplyPlayerRecords();
    void ApplyPokemonRecords();
    void CopyData();
    BOOL IsHostCapturing();
    void AdvanceHitSerial(s32 pokemonIndex);
    void ClearPokemonRecord(s32 pokemonIndex);
    void ClearPlayerRecord(s32 playerIndex);
    BOOL IsPlayerCommandTaken(s32 playerIndex);
    void StartDelayedHit(s32 pokemonIndex, s32 ratio);
    void ApplyDelayedHit(s32 pokemonIndex);
    void StoreSupportHit(s32 target, s32 skillId, s32 hitMask, u16 power, u8 status, u16 duration);

    /* 0dc */ CCaptureContext *mContext;
    /* 0e0 */ s32 mPendingDamage[8];
    /* 100 */ u8 mDamageWaitFrames[8];
    /* 108 */ u8 pad_108[0x4];
    /* 10c */ CCaptureCommandManageData mDataCopy;
    /* 1e8 */ s32 mFrameCounter;
};

class CCapturePlayerData {
public:
    CCapturePlayerData() {}
    virtual ~CCapturePlayerData() {}
    virtual s32 GetGaugeValue() {
        return mGaugeValue;
    }

    virtual void SetGaugeValue(s32 value);

    virtual s32 GetGaugeMax() {
        return mGaugeMax;
    }

    virtual void SetGaugeMax(s32 value);

    virtual s32 GetSecondGaugeValue() {
        return mSecondGaugeValue;
    }

    virtual void StoreSecondGaugeValue(s32 value);

    virtual s32 GetSecondGaugeMax() {
        return mSecondGaugeMax;
    }

    virtual void SetSecondGaugeMax(s32 value);

    /* 4 */ s32 mLevelPoints;
    /* 8 */ u8 mLevel;
    /* 9 */ u8 mGaugeValue;
    /* a */ u8 mGaugeMax;
    /* b */ u8 mSecondGaugeValue;
    /* c */ u8 mSecondGaugeMax;
    /* d */ u8 pad_0d[0x1];
    /* e */ s16 mPower;
};
// CaptureCommand.mCommand: a command below this goes to the pokemon that is the target
#define CAPTURE_PLAYER_COMMAND_FIRST 0x80
#define CAPTURE_PLAYER_COMMAND_SKILL_HIT 0x81
#define CAPTURE_PLAYER_COMMAND_SPECIAL_HIT 0x82
#define CAPTURE_PLAYER_COMMAND_BODY_HIT 0x83
#define CAPTURE_PLAYER_COMMAND_LINK_LINES 0x84
#define CAPTURE_PLAYER_COMMAND_POKE_ASSIST 0x85
#define CAPTURE_PLAYER_COMMAND_PARTY_ASSIST 0x86
#define CAPTURE_PLAYER_COMMAND_LOOP 0x89
#define CAPTURE_PLAYER_COMMAND_DELTA 0x8a
#define CAPTURE_PLAYER_COMMAND_RECOVER_GAUGES 0x8c
#define CAPTURE_PLAYER_COMMAND_ASSIST_HIT 0x8d
#define CAPTURE_PLAYER_COMMAND_PICHU_SUPPORT_HIT 0x8e
// CaptureCommand.mCommand: a command below this and not for a pokemon goes to a player
#define CAPTURE_CONTEXT_COMMAND_FIRST 0xc0
// CaptureCommand.mArgs.mBytes[0] of CAPTURE_PLAYER_COMMAND_POKE_ASSIST: past the assist count, it ends the assist
#define CAPTURE_POKE_ASSIST_INDEX_END 0xff

struct CaptureCommand {
    /* 0 */ u8 mTarget;
    /* 1 */ u8 mCommand;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ union CaptureCommandArgs mArgs;
};

struct CaptureLoadBuffer {
    void Alloc(s32 size);
    void Release();
    /* 00 */ void *mData;
    /* 04 */ s32 mSize;
    /* 08 */ class CTextureVramBlock *mVramBlock;
};

struct CaptureSkillVram {
    void Alloc(s32 layout);
    void Release();
    /* 00 */ class CTextureVramBlock *mBlocks[3];
    /* 0c */ s32 mSizes[3];
};

struct CaptureBuffers {
    CaptureBuffers();
    ~CaptureBuffers();
    void Init(s32 hasExtra);
    void Release();
    void AllocPokemonData();
    void AllocAssistData();
    void ClearSkillVram();
    /* 00 */ struct CaptureLoadBuffer mPokemonData;
    /* 0c */ struct CaptureLoadBuffer mAssistVram;
    /* 18 */ struct CaptureLoadBuffer mAssistData[7];
    /* 6c */ struct CaptureSkillVram mAssistSkillVram;
    /* 84 */ struct CaptureSkillVram mPokemonSkillVram[4];
    /* e4 */ s32 mFlags;
    /* e8 */ void *mHeapMemory;
    /* ec */ s32 mHeapSize;
};

extern struct CapturePlayerManage gCapturePlayerManageObject;
extern class CCapturePokemonManage gCapturePokemonManageObject;

struct CapturePlayerManage;
struct CapturePlayerManage *GetPlayerManage(void);
BOOL IsCaptureHost(void);
s32 GetCapturePlayerCount(void);
s32 GetCapturePokemonCount(void);
s32 GetCapturePokemonObjectId(s32 index);
s32 GetCapturePokemonId(s32 objectId);
s32 GetCapturePokemonStatus(s32 objectId);
s32 GetCapturePokemonGuardPoints(s32 objectId);
s32 GetCapturePokemonGuardState(s32 objectId);
s32 GetCapturePokemonPoints(s32 objectId);
s32 GetCapturePokemonHpRatio(s32 objectId);
struct Vec2 *GetCapturePokemonPosition(s32 objectId);
BOOL IsCapturePokemonActive(s32 objectId);
BOOL HasCapturePokemonDelayedHit(s32 objectId);
