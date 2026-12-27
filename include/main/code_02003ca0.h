#pragma once

#include "main/code_020646d4.h"
#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0205c000.h"
#include "main/code_020620e8.h"
struct BackupManager;

struct BackupRegion;
class CBackup;
struct RangerNetMissionRecord;
struct BackupScript;
struct RangerNetMissionFlags;
struct Unkov002_020d4140F;
struct Unkov002_020d4140G;
struct Unkov002_02119094B;
struct Unkov002_0211da58;
struct Unkov004_02281cccB;
struct Unkov004_02281cccC;
struct Unkov023_020d0690C;
struct Unkov026_020df464;
struct Unkov027_020db0c4;
struct Unkov028_020dbf40;
struct Vec3;

struct BackupRegion {
    /* 0 */ void *(*mGetData)(void);
    /* 4 */ s32 mSizeOrCopyCount;
};

// First and last halfword of a valid RangerNetMissionRecord
#define RANGER_NET_RECORD_START_MAGIC 0x8c2d
#define RANGER_NET_RECORD_END_MAGIC 0xa14b
// Missions the record keeps bits for
#define RANGER_NET_MISSION_COUNT 7
// The 8 byte record of the Ranger Net missions: two fixed magic values around the result and completed bits. It starts
// at one of the first 32 words of the buffer.
struct RangerNetMissionRecord {
    /* 0 */ u16 mStartMagic;
    /* 2 */ u16 mResultBits;
    /* 4 */ u16 mCompletedBits;
    /* 6 */ u16 mEndMagic;
};

struct BackupScript {
    BackupScript();
    ~BackupScript();
    BOOL Update();
    void Init();
    void Release();
    s32 StartSaveScript(s32 a1);
    s32 StartLoadScript(s32 a1);
    void StartSave(s32 a1);
    void StartFullLoad(s32 a1);
    void StartErase(s32 a1);
    void StartHeaderCheck(s32 a1);
    s32 UpdateBackup();
    void DeleteBackupManager();
    void DisableAsync();
    void EnableAsync();
    BOOL IsRunning();

    /* 000 */ u16 mIsRunning;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ struct BackupManager *mBackupManager;
    /* 008 */ struct ScriptBlock *mScriptBlock;
    /* 00c */ ScriptRunner mRunner;
    /* 030 */ u8 mStack[0x200];
    /* 230 */ CScriptData mScriptFile;
    /* 248 */ s32 mScriptArg;
    /* 24c */ BOOL mUseAsync;
    /* 250 */ s32 mUnk_250;
};

struct RangerNetMissionFlags {
    RangerNetMissionFlags();
    ~RangerNetMissionFlags();
    BOOL IsCompleted(s32 a1);
    BOOL HasResult(s32 a1);
    void SetCompleted(s32 a1, BOOL a2);
    void SetHasResult(s32 a1, BOOL a2);
    void Reset();
    void SetResultSent(s32 a1, BOOL a2);
    BOOL IsResultSent(s32 a1);
    /* 0 */ u32 *mBuffer;
    /* 4 */ s32 mRecordOffset;
};

class CBackupBase {
public:
    s32 TryReadByte();
    CBackupBase();
    virtual ~CBackupBase();
    virtual s32 Open();
    virtual s32 Close();
    virtual s32 Write(s32 a1, u8 *a2, s32 a3, s32 a4) = 0;
    virtual s32 Read(s32 a1, u8 *a2, s32 a3, s32 a4) = 0;
    virtual s32 AdvanceRequest(s32 a1) = 0;

    /* 04 */ BOOL mIsOpen;
    /* 08 */ s32 mLockId;
    /* 0c */ s32 mResultCode;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov002_020d4140F {
    /* 0 */ s8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
};

struct Unkov002_020d4140G {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
};

struct Unkov002_02119094B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

struct Unkov002_0211da58 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

struct Unkov023_020d0690C {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

struct Unkov027_020db0c4 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

struct Unkov028_020dbf40 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

// The first words read bit by bit, one word per slot.
struct Unkov026_020df464F {
    u32 mUnk_00_0 : 1;
    u32 mUnk_00_1 : 1;
    u32 mUnk_00_2 : 1;
    u32 mUnk_00_3 : 1;
    u32 mUnk_00_4 : 1;
    u32 mUnk_00_5 : 1;
    u32 mUnk_00_6 : 1;
    u32 mUnk_00_7 : 1;
    u32 mUnk_00_8 : 1;
    u32 mUnk_00_9 : 1;
    u32 mUnk_00_10 : 1;
    u32 mUnk_00_11 : 1;
    u32 mUnk_00_12 : 1;
    u32 mUnk_00_13 : 1;
    u32 mUnk_00_14 : 1;
    u32 mUnk_00_15 : 1;
    u32 mUnk_00_16 : 1;
};

struct Unkov026_020df464 {
    union {
        /* 0000 */ s32 mUnk_00[1];
        /* 0000 */ struct Unkov026_020df464F mUnk_00F[1];
    };
    /* 0004 */ u8 pad_04[0x2a];
    /* 002e */ struct Unkov002_020d4140F mUnk_2e[1];
    /* 0032 */ struct Unkov002_020d4140G mUnk_32[1];
    /* 0036 */ u8 pad_36[0x2];
    /* 0038 */ s32 mUnk_38[1];
    /* 003c */ u8 pad_3c[0x2];
    /* 003e */ struct Unkov023_020d0690C mUnk_3e[1];
    /* 0042 */ struct UnkU8x4 mUnk_42[1];
    /* 0046 */ u8 pad_46[0x1];
    /* 0047 */ struct Unkov002_02119094B mUnk_47[70];
    /* 015f */ u8 pad_15f[0x1];
    /* 0160 */ s32 mUnk_160[18];
    /* 01a8 */ s32 mUnk_1a8[1442];
    /* 1830 */ s32 mUnk_1830[37];
    /* 18c4 */ struct Unkov027_020db0c4 mUnk_18c4[1];
    /* 18c8 */ s32 mUnk_18c8;
    /* 18cc */ struct Unkov028_020dbf40 mUnk_18cc[1];
    /* 18d0 */ u8 mUnk_18d0[0x220];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ struct Unkov002_020d8b24 mUnk_1b00[122];
    /* 1ce8 */ s32 mUnk_1ce8[52];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4[10];
    /* 1dec */ u8 pad_1dec[0x3];
    /* 1def */ struct Unkov002_0211da58 mUnk_1def[1];
    /* 1df3 */ u8 pad_1df3[0x1];
    /* 1df4 */ u32 mUnk_1df4;
    /* 1df8 */ struct Unkov002_020d8b24 mUnk_1df8[1];
    /* 1dfc */ u8 mUnk_1dfc[0x8];
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08[1];
};

extern struct BackupRegion gSlotBackupRegions[2];
extern struct BackupRegion gSingleCopyBackupRegions[5];
extern struct BackupRegion gTwoCopyBackupRegions[5];
extern struct BackupRegion *gBackupRegionTables[9];
extern BOOL gBackupIdentified;
extern struct RangerNetMissionFlags gRangerNetMissionFlags;

BOOL IntersectSegmentCircle(struct Vec2 *outPoint, s32 segment, s32 margin, struct UnkS32x4 *circle);
s32 GetPointSideOfLine(struct UnkS32x4 *line, struct UnkS32x4 *point);
BOOL IntersectSegments(struct UnkS32x4 *segmentA, struct UnkS32x4 *segmentB, struct Vec2 *outPoint);
BOOL TryIdentifyBackup(struct BackupScript *owner);
void *func_020042c0(void);
void *func_020042cc(void);
void *func_020042dc(void);
void *func_020042e8(void);
void *func_020042f8(void);
