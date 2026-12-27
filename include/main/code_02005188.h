#pragma once

#include "types.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"

// BackupManager state: the step a save, load or two stage save is at.
#define BACKUP_STATE_IDLE 0
#define BACKUP_STATE_SAVE_OPEN 1
#define BACKUP_STATE_WAIT_HEADER_READ 2
#define BACKUP_STATE_WRITE_DATA 3
#define BACKUP_STATE_WAIT_DATA_WRITE 4
#define BACKUP_STATE_PREPARE_HEADER 7
#define BACKUP_STATE_RESUME_SAVE 8
#define BACKUP_STATE_WAIT_HEADER_WRITE 9
// Error code: which step failed. A save or load that does not fit the backup fails with 0.
#define BACKUP_ERROR_NONE 0
#define BACKUP_ERROR_OPEN 1
#define BACKUP_ERROR_HEADER_READ_START 2
#define BACKUP_ERROR_HEADER_READ 3
#define BACKUP_ERROR_DATA_WRITE_START 4
#define BACKUP_ERROR_DATA_WRITE 5
#define BACKUP_ERROR_HEADER_WRITE_START 6
#define BACKUP_ERROR_HEADER_WRITE 7
#define BACKUP_ERROR_DATA_READ_START 8
#define BACKUP_ERROR_DATA_READ 9
#define BACKUP_ERROR_NO_SAVE 10
// Results of the step functions; a failure is BACKUP_RESULT_ERROR or-ed with the error code.
#define BACKUP_RESULT_BUSY 0
#define BACKUP_RESULT_DONE 1
#define BACKUP_RESULT_PAUSED 2
#define BACKUP_RESULT_ERROR 0x80
// BackupManager mode: the operation last started.
#define BACKUP_MODE_SAVE 1
#define BACKUP_MODE_LOAD 2
#define BACKUP_MODE_ERASE 3
// Entry of mCopyOffsets for a copy that is not written.
#define BACKUP_COPY_EMPTY -2
// Pending request of CBackupSync.
#define BACKUP_REQUEST_READ 1
#define BACKUP_REQUEST_WRITE 2
#define BACKUP_STATE_WAIT_RESUME 10
#define BACKUP_STATE_SAVE_DONE 11
#define BACKUP_STATE_CLOSED 12
#define BACKUP_STATE_SAVE_FAILED 13
#define BACKUP_STATE_LOAD_OPEN 14
#define BACKUP_STATE_WAIT_LOAD_HEADER 15
#define BACKUP_STATE_READ_DATA 16
#define BACKUP_STATE_WAIT_DATA_READ 17
#define BACKUP_STATE_LOAD_DONE 20
#define BACKUP_STATE_LOAD_FAILED 21
#define BACKUP_ERROR_DATA_CHECKSUM 11
struct BackupView;

struct BackupView {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mLockId;
    /* 0c */ s32 mResultCode;
    /* 10 */ s32 (*mCallback)(...);
    /* 14 */ BOOL mRequestPending;
};

class CBackup : public CBackupBase {
public:
    CBackup();
    virtual ~CBackup();
    virtual s32 Write(s32 a1, u8 *a2, s32 a3, s32 a4);
    virtual s32 Read(s32 a1, u8 *a2, s32 a3, s32 a4);
    virtual s32 AdvanceRequest(s32 a1);
};

class CBackupSync : public CBackupBase {
public:
    CBackupSync();
    virtual ~CBackupSync();
    virtual s32 Open();
    virtual s32 Write(s32 a1, u8 *a2, s32 a3, s32 a4);
    virtual s32 Read(s32 a1, u8 *a2, s32 a3, s32 a4);
    virtual s32 AdvanceRequest(s32 a1); // advances the pending request

    /* 18 */ s32 mBackupPos;
    /* 1c */ s32 mRequest;
};

struct BackupManager {
    BackupManager(s32 a1);
    ~BackupManager();
    s32 GetDataSize(s32 a1);
    s32 ComputeTableOffsetWrapper(s32 a1);
    s32 ComputeTableOffset(u32 a1);
    s32 GetCopyOffset(s32 a1);
    s32 GetTableSize(s32 a1);
    void SetupTable(s32 a1);
    BOOL StartSave(u16 a1);
    void StartFullLoad(u16 a1);
    BOOL StartLoad(s32 a1);
    BOOL StartErase(u16 a1);
    void StartHeaderCheck(u16 a1);
    s32 Update();
    s32 UpdateSave(s32 a1);
    s32 UpdateLoad();
    s32 UpdateErase();
    void FillBuffer(s32 a1);
    void CopyBufferToRegions();
    BOOL IsMagicValid();
    s32 UpdateTwoStageSave();
    BOOL StartTwoStageSave(s32 a1);
    BOOL ContinueTwoStageSave();

    /* 00 */ CBackupBase *mCurrentBackup;
    /* 04 */ CBackup mBackup;
    /* 1c */ CBackupSync mBackupSync;
    /* 3c */ u8 mMagic[0x8];
    /* 44 */ s32 mCopyOffsets[2];
    /* 4c */ u16 mCopyChecksums[2];
    /* 50 */ u16 mCopyIndex;
    /* 52 */ u16 mUnk_52;
    /* 54 */ u16 mHeaderChecksum;
    /* 56 */ u16 mUnk_56;
    /* 58 */ s32 mState;
    /* 5c */ u8 *mBuffer;
    /* 60 */ s32 mDataSize;
    /* 64 */ s32 mHeaderOffset;
    /* 68 */ u8 mErrorCode;
    /* 69 */ u8 mMode;
    /* 6a */ u16 mTableIndex;
    /* 6c */ struct BackupRegion *mTable;
    /* 70 */ BOOL mHeaderOnly;
    /* 74 */ BOOL mPrevCopyRequested;
};

class CPowerManage {
public:
    CPowerManage() : mBlockFlags(0), mMode(0), mWakeCallback(NULL) {}
    ~CPowerManage();
    virtual void Init();
    virtual void Update();

    /* 4 */ s32 mBlockFlags;
    /* 8 */ s32 mMode;
    /* c */ void (*mWakeCallback)(void);
};

void FinishBackupRequest(struct BackupView *backup);
