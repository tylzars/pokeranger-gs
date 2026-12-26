#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#define MULTIBOOT_CHILD_PIECE_BUFFER_SIZE 0x1e
#define MULTIBOOT_GAME_INFO_BLOCK_SIZE 0x62
#define MULTIBOOT_FIXED_BLOCK_COUNT_WITH_ICON 9
#define MULTIBOOT_FIXED_BLOCK_COUNT_NO_ICON 4
#define MULTIBOOT_GAME_INFO_LIFETIME 0x1771
#define MULTIBOOT_LOCKED_SCAN_COUNT_UNIT 0x16
#define MULTIBOOT_LOCK_TIME_COUNT 0x321
#define MULTIBOOT_LOCK_NOT_FOUND_LIMIT 4
#define MULTIBOOT_SEQUENCE_REPEAT_LIMIT 3
#define MULTIBOOT_PARENT_SEND_DATA_SIZE 0x100
#define MULTIBOOT_PARENT_RECEIVE_DATA_SIZE 8
#define MULTIBOOT_MAX_CHILDREN 0xf
#define MULTIBOOT_BEACON_PERIOD_BASE 0xc8
#define MULTIBOOT_SCAN_DEFAULT_MAX_CHANNEL_TIME 0xc8
#define MULTIBOOT_BEACON_GAME_INFO_LENGTH 0x10

// One cached data range of a multiboot file: its source mSrc, mLen, buffer mPtr and mState.
typedef struct MBiCacheInfo {
    /* 00 */ u32 mSrc;
    /* 04 */ u32 mLen;
    /* 08 */ u8 *mPtr;
    /* 0c */ u32 mState;
} MBiCacheInfo;

typedef struct MBiCacheList {
    /* 00 */ u32 mLifetime;
    /* 04 */ u8 mUnk_04[0xc];
    /* 10 */ u8 mArcName[4];
    /* 14 */ s32 mArcNameLen;
    /* 18 */ u8 mUnk_18[0x18];
    /* 30 */ MBiCacheInfo mList[4];
} MBiCacheList;

// The segment info a multiboot file is registered from: entry addresses, RAM ranges, auth code and mCacheList.
typedef struct SegmentBuffer {
    /* 000 */ u8 mRomHeader[0x20];
    /* 020 */ u32 mUnk_020;
    /* 024 */ u32 mMainEntryAddress;
    /* 028 */ u32 mMainRamRange[2];
    /* 030 */ u32 mUnk_030;
    /* 034 */ u32 mSubEntryAddress;
    /* 038 */ u32 mSubRamRange[2];
    /* 040 */ u8 mUnk_040[0x20];
    /* 060 */ u32 mUnk_060;
    /* 064 */ u8 mUnk_064[0x1c];
    /* 080 */ u32 mUnk_080;
    /* 084 */ u8 mUnk_084[0xdc];
    /* 160 */ u8 mAuthCode[0x88];
    /* 1e8 */ MBiCacheList mCacheList;
    /* 258 */ u32 mCardMapping[1];
} SegmentBuffer;

typedef struct MBGameRegistry {
    /* 00 */ const char *mRomFilePathp;
    /* 04 */ const u16 *mGameNamep;
    /* 08 */ const u8 *mGameIntroductionp;
    /* 0c */ const u8 *mIconCharPathp;
    /* 10 */ const u8 *mIconPalettePathp;
    /* 14 */ u32 mGgid;
    /* 18 */ u8 mMaxPlayerNum;
    /* 19 */ u8 mPad[3];
    /* 1c */ u8 mUserParam[0x20];
} MBGameRegistry;

#define MULTIBOOT_USER_NAME_LENGTH 10

// A multiboot user: favourite colour, player number and name (mNameLength, mName).
typedef struct MBUserInfo {
    /* 00 */ union {
        u8 mColorAndPlayerNo;
        struct {
            u8 mFavoriteColor : 4;
            u8 mPlayerNo : 4;
        };
    };
    /* 01 */ u8 mNameLength;
    /* 02 */ u16 mName[MULTIBOOT_USER_NAME_LENGTH];
} MBUserInfo;

// Called with the child index, the new MBCommPState value and a pointer that is the wireless message, the child's user
// info, an error code (u16) or NULL, depending on the value.
typedef void (*MBParentStateCallback)(u32 child, u32 code, void *data);

typedef enum MBCommPState {
    MULTIBOOT_PARENT_NONE,
    MULTIBOOT_PARENT_STARTED,
    MULTIBOOT_PARENT_CHILD_CONNECTED,
    MULTIBOOT_PARENT_CHILD_DISCONNECTED,
    MULTIBOOT_PARENT_CHILD_REFUSED,
    MULTIBOOT_PARENT_CHILD_ENTERED,
    MULTIBOOT_PARENT_DOWNLOAD_STARTED,
    MULTIBOOT_PARENT_DOWNLOAD_DONE,
    MULTIBOOT_PARENT_BOOT_ACKED,
    MULTIBOOT_PARENT_CHILD_BOOTED,
    MULTIBOOT_PARENT_CHILD_REQUESTED,
    MULTIBOOT_PARENT_ENTRY_FULL,
    MULTIBOOT_PARENT_ENDED,
    MULTIBOOT_PARENT_ERROR,
    MULTIBOOT_PARENT_CHILD_WAITING
} MBCommPState;

// A multiboot worker task: mNext link, mInUse flag, mPriority and the mRun and mDone functions; the queue keeps tasks
// in order of mPriority, except mStopTask, which goes last.
typedef struct WorkerTask {
    /* 00 */ struct WorkerTask *mNext;
    /* 04 */ union {
        u32 mUnk_04;
        struct {
            u32 mInUse : 1;
            u32 mPriority : 31;
        };
    };
    /* 08 */ void (*mRun)(struct WorkerTask *a);
    /* 0c */ void (*mDone)(struct WorkerTask *a);
} WorkerTask;

// A worker task that reloads a data range: mTask, the range (mDataRange) and the range table.
typedef struct DataRangeLoadJob {
    /* 00 */ WorkerTask mTask;
    /* 10 */ MBiCacheInfo *mDataRange;
    /* 14 */ MBiCacheList *mDataRangeTable;
} DataRangeLoadJob;

// The piece buffer of a multiboot request: mDataBuf and the bitmap (mDataBmp) of the pieces received.
typedef struct MbRequestPieceBuf {
    /* 000 */ u8 mDataBuf[0x1e0];
    /* 1e0 */ u32 mDataBmp[15];
} MbRequestPieceBuf;

// The worker thread and its task list: the OSThread, then the first and the last object of the list.
typedef struct WorkerQueue {
    /* 00 */ OSThread mThread;
    /* c0 */ WorkerTask *volatile mFirstTask;
    /* c4 */ WorkerTask mStopTask;
    /* d4 */ u8 mUnk_d4[0x10];
} WorkerQueue;

typedef struct MbSegmentInfo {
    /* 00 */ u32 mRecvAddr;
    /* 04 */ u32 mLoadAddr;
    /* 08 */ u32 mSize;
    /* 0c */ u32 mTarget;
} MbSegmentInfo;

struct Unk02087454 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 pad_08;
    /* 0c */ MbSegmentInfo mUnk_0c[3];
    /* 3c */ u8 mUnk_3c[0x88];
};

struct Unk02087454B {
    /* 00 */ s32 mUnk_00[3];
    /* 0c */ u16 mUnk_0c[4];
};

struct Unk02087454C {
    /* 0 */ u8 pad_00[0x16];
};

struct Unk02087454D {
    /* 000 */ u8 mUnk_000[0x220];
    /* 220 */ u8 mUnk_220[0x16];
    /* 236 */ u8 mUnk_236;
    /* 237 */ u8 pad_237[0x1];
    /* 238 */ u8 mUnk_238[0x60];
    /* 298 */ u8 mUnk_298[0xc0];
    /* 358 */ u8 mUnk_358;
    /* 359 */ u8 pad_359[0x1];
    /* 35a */ u16 mUnk_35a;
    /* 35c */ u16 mUnk_35c;
    /* 35e */ struct Unk02087454C mUnk_35e[15];
    /* 4a8 */ u8 mUnk_4a8[8];
    /* 4b0 */ u16 mUnk_4b0;
    /* 4b2 */ u8 mUnk_4b2;
    /* 4b3 */ u8 mUnk_4b3;
    /* 4b4 */ u8 mUnk_4b4;
    /* 4b5 */ u8 mUnk_4b5;
    /* 4b6 */ u8 pad_4b6[0x2];
    /* 4b8 */ s32 mUnk_4b8;
    /* 4bc */ struct Unk02087454D *mUnk_4bc;
};

struct Unk02087454E {
    /* 000 */ struct Unk02087454 mUnk_000;
    /* 0c4 */ u8 mUnk_0c4[0x20];
    /* 0e4 */ struct Unk02087454D mUnk_0e4;
    /* 5a4 */ struct Unk02087454B mUnk_5a4;
    /* 5b8 */ MBGameRegistry *mUnk_5b8;
    /* 5bc */ SegmentBuffer *mUnk_5bc;
    /* 5c0 */ u16 mUnk_5c0;
    /* 5c2 */ u16 mUnk_5c2;
    /* 5c4 */ u16 mUnk_5c4;
    /* 5c6 */ u16 mUnk_5c6;
    /* 5c8 */ u16 mUnk_5c8;
    /* 5ca */ u8 mUnk_5ca;
    /* 5cb */ u8 mUnk_5cb;
    /* 5cc */ MBiCacheList *mUnk_5cc;
    /* 5d0 */ u32 *mUnk_5d0;
};

typedef struct MB_CommPWork {
    /* 0000 */ u8 mSendBuffer[0x400];
    /* 0400 */ u8 mRecvBuffer[0x1300 - 0x400];
    /* 1300 */ MBUserInfo mUser;
    /* 1316 */ u16 mIsMbInitialized;
    /* 1318 */ s32 mBlockSizeMax;
    /* 131c */ u32 mStartMpBusy;
    /* 1320 */ u32 mIsStartedEx;
    /* 1324 */ u8 mPadding[0x1340 - 0x1324];
    /* 1340 */ MBUserInfo mChildUser[15];
    /* 148a */ u16 mChildversion[15];
    /* 14a8 */ u32 mChildggid[15];
    /* 14e4 */ MBParentStateCallback mParentCallback;
    /* 14e8 */ u32 mPCommState[15];
    /* 1524 */ u8 mEntryCount;
    /* 1525 */ u8 mCurFileid;
    /* 1526 */ s8 mChildEntryIndex[15];
    /* 1535 */ u8 mChildNum;
    /* 1536 */ u16 mChildEntryBmp;
    /* 1538 */ MbRequestPieceBuf mReqDataBuf;
    /* 1754 */ u16 mReq2child[15];
    /* 1772 */ u8 mChildUserBuf[0x16];
    union {
        struct {
            /* 1788 */ u8 mFileInfo[0x1d1f - 0x1788];
            /* 1d1f */ u8 mSeqNoFixed;
            /* 1d20 */ u8 mSeqNoVolat;
            /* 1d21 */ u8 mFileNo;
            /* 1d22 */ u8 mUnk_1d22[0x1d2c - 0x1d22];
            /* 1d2c */ u8 mBlockInfoTable[0x14];
            /* 1d40 */ struct MBGameRegistry *mGameReg;
            /* 1d44 */ struct SegmentBuffer *mSrcAdr;
            /* 1d48 */ u16 mCurrentb;
            /* 1d4a */ u16 mNextb;
            /* 1d4c */ u16 mPollbmp;
            /* 1d4e */ u16 mGameinfoChildBmp;
            /* 1d50 */ u16 mGameinfoChangedBmp;
            /* 1d52 */ u8 mEntryUsed;
            /* 1d53 */ u8 mUpdate;
            /* 1d54 */ MBiCacheList *mCacheList;
            /* 1d58 */ u32 *mCardMapping;
            /* 1d5c */ u8 mUnk_1d5c[0x74c8 - 0x1d5c];
        };
        /* 1788 */ struct Unk02087454E mUnk_1788[16];
    };
    /* 74c8 */ s32 mUseWvrFlag;
    /* 74cc */ u8 mPadding2[0x74e0 - 0x74cc];
    /* 74e0 */ WorkerQueue mTaskWork;
    /* ---- */ u8 mUnk_74e0_end[0x800 - sizeof(WorkerQueue)];
    /* 7ce0 */ DataRangeLoadJob mCurTask;
    /* 7cf8 */ u8 mUnk_7cf8[8];
} MB_CommPWork;

struct Unk02087454D;

struct Unk02087454C;

#ifdef __cplusplus
extern "C" {
#endif

extern WorkerQueue *mbi_task_work;

void MB_CommSetParentStateCallback(MBParentStateCallback parentStateCallback);
void *MB_CommGetChildUser(u32 child);
u32 MB_CommIsBootable(u32 child);

#ifdef __cplusplus
}
#endif
