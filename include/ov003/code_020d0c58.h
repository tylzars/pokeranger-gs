#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200910c.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020edb9c.h"

struct Unk01ff8050B;
struct Unk0204f2c4;
class CCaptureContext;
struct CaptureCommand;
struct Unkov003_020d1634;
struct Unkov003_020e498cY;
class CCapturePokemon;
union Unkov003_020f26f4;

class CCaptureCommandManage : public CCaptureCommandManageData {
public:
    CCaptureCommandManage();
    virtual ~CCaptureCommandManage();
    virtual void StoreCommand(void *a1, s32 a2);
    virtual void DispatchCommand(void *a1, s32 a2);
    virtual void StoreLineHit(s32 a1, s32 a2, s32 a3, s32 a4, u8 a5, u8 a6);
    virtual void StoreSkillHit(s32 a1, s32 a2, s32 a3, u16 a4);

    void Clear();
    void Init(CCaptureContext *a1);
    void StorePokemonRecords();
    void ProcessFrame();
    void HandleLinePairs();
    void ApplyPlayerRecords();
    void ApplyPokemonRecords();
    void CopyData();
    BOOL IsHostCapturing();
    void AdvanceHitSerial(s32 a1);
    void ClearPokemonRecord(s32 a1);
    void ClearPlayerRecord(s32 a1);
    BOOL IsPlayerCommandTaken(s32 a1);
    void StartDelayedHit(s32 a1, s32 a2);
    void ApplyDelayedHit(s32 a1);
    void StoreSupportHit(s32 a1, s32 a2, s32 a3, u16 a4, u8 a5, u16 a6);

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

    virtual void SetGaugeValue(s32 a1);

    virtual s32 GetGaugeMax() {
        return mGaugeMax;
    }

    virtual void SetGaugeMax(s32 a1);

    virtual s32 GetSecondGaugeValue() {
        return mSecondGaugeValue;
    }

    virtual void StoreSecondGaugeValue(s32 a1);

    virtual s32 GetSecondGaugeMax() {
        return mSecondGaugeMax;
    }

    virtual void SetSecondGaugeMax(s32 a1);

    /* 4 */ s32 mLevelPoints;
    /* 8 */ u8 mLevel;
    /* 9 */ u8 mGaugeValue;
    /* a */ u8 mGaugeMax;
    /* b */ u8 mSecondGaugeValue;
    /* c */ u8 mSecondGaugeMax;
    /* d */ u8 pad_0d[0x1];
    /* e */ s16 mPower;
};

struct CaptureCommand {
    /* 0 */ u8 mTarget;
    /* 1 */ u8 mCommand;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ union Unkov003_020f26f4 mArgs;
};

struct Unkov003_020d1634 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01[0x15];
    /* 16 */ u16 mUnk_16;
};

struct CaptureLoadBuffer {
    void Alloc(s32 a1);
    void Release();
    /* 00 */ void *mData;
    /* 04 */ s32 mSize;
    /* 08 */ class CTextureVramBlock *mVramBlock;
};

struct CaptureSkillVram {
    void Alloc(s32 a1);
    void Release();
    /* 00 */ class CTextureVramBlock *mBlocks[3];
    /* 0c */ s32 mSizes[3];
};

struct CaptureBuffers {
    CaptureBuffers();
    ~CaptureBuffers();
    void Init(s32 a1);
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

struct Unkov003_020e498cY {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u8 mUnk_04[0x4];
};

extern struct CapturePlayerManage gCapturePlayerManageObject;
extern class CCapturePokemonManage data_ov003_02122174;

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
s32 func_ov003_020d179c(s32 objectId);
struct Vec2 *GetCapturePokemonPosition(s32 objectId);
BOOL IsCapturePokemonActive(s32 objectId);
BOOL HasCapturePokemonDelayedHit(s32 objectId);
