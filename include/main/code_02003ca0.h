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
struct Unkov004_02281cccB;
struct Unkov004_02281cccC;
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

#define BACKUP_SCRIPT_RESULT_NONE 0
#define BACKUP_SCRIPT_RESULT_DONE 1
#define BACKUP_SCRIPT_RESULT_ERROR 2
struct BackupScript {
    BackupScript();
    ~BackupScript();
    BOOL Update();
    void Init();
    void Release();
    s32 StartSaveScript(s32 scriptArg);
    s32 StartLoadScript(s32 scriptArg);
    void StartSave(s32 tableIndex);
    void StartFullLoad(s32 tableIndex);
    void StartErase(s32 tableIndex);
    void StartHeaderCheck(s32 tableIndex);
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
// set, never read
    /* 250 */ s32 mLastResult;
};

struct RangerNetMissionFlags {
    RangerNetMissionFlags();
    ~RangerNetMissionFlags();
    BOOL IsCompleted(s32 mission);
    BOOL HasResult(s32 mission);
    void SetCompleted(s32 mission, BOOL isSet);
    void SetHasResult(s32 mission, BOOL isSet);
    void Reset();
    void SetResultSent(s32 mission, BOOL isSet);
    BOOL IsResultSent(s32 mission);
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
    virtual s32 Write(s32 backupOffset, u8 *buffer, s32 size, s32 callback) = 0;
    virtual s32 Read(s32 backupOffset, u8 *buffer, s32 size, s32 callback) = 0;
    virtual s32 AdvanceRequest(s32 wait) = 0;

    /* 04 */ BOOL mIsOpen;
    /* 08 */ s32 mLockId;
    /* 0c */ s32 mResultCode;
};

extern struct BackupRegion gSlotBackupRegions[2];
extern struct BackupRegion gSingleCopyBackupRegions[5];
extern struct BackupRegion gTwoCopyBackupRegions[5];
extern struct BackupRegion *gBackupRegionTables[9];
extern BOOL gBackupIdentified;
extern struct RangerNetMissionFlags gRangerNetMissionFlags;

BOOL IntersectSegmentCircle(struct Vec2 *outPoint, s32 segment, s32 margin, struct Circle *circle);
s32 GetPointSideOfLine(struct Segment *line, struct Vec2 *point);
BOOL IntersectSegments(struct Segment *segmentA, struct Segment *segmentB, struct Vec2 *outPoint);
BOOL TryIdentifyBackup(struct BackupScript *owner);
void *GetRangerNetOffsetData(void);
void *GetRangerNetBufferData(void);
void *GetSaveOffsetData(void);
void *GetSaveBlockData(void);
void *GetBackupSlotData(void);
