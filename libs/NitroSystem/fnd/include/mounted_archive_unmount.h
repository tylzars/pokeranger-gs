#pragma once

#include "System/types.h"

typedef struct OSThread OSThread;

typedef struct FSFile FSFile;

typedef struct FSArchive FSArchive;

typedef int FSResult;

typedef int FSCommandType;

typedef FSResult (*FS_ARCHIVE_READ_FUNC)(FSArchive *archive, void *dst, u32 src, u32 len);

typedef FSResult (*FS_ARCHIVE_WRITE_FUNC)(FSArchive *archive, const void *src, u32 dst, u32 len);

typedef FSResult (*FS_ARCHIVE_PROC_FUNC)(FSFile *file, FSCommandType command);

struct FSDirEntry;

typedef struct FSFileID {
    /* 00 */ FSArchive *mArc;
    /* 04 */ u32 mFileId;
} FSFileID;

// A 12-byte area that FSFile.mProp, FSFile.mArg and the lookups through FSFile.mResult read in a different layout for
// each command: file an open file, range the part of the archive to open, transfer a read or a write, d file id,
// h directory position, e directory entry, b path buffer.
typedef union FileCommandData {
    struct {
        /* 00 */ u32 mFileId;
        /* 04 */ u32 mStart;
        /* 08 */ u32 mEnd;
    } file;
    struct {
        /* 00 */ u32 mStart;
        /* 04 */ u32 mEnd;
        /* 08 */ u32 mFileId;
    } range;
    struct {
        /* 00 */ void *mBuffer;
        /* 04 */ u32 mRequestedLength;
        /* 08 */ u32 mLength;
    } transfer;
    struct {
        /* 00 */ FSFileID mId;
    } d;
    struct {
        /* 00 */ FSArchive *mArc;
        /* 04 */ u16 mOwnId;
        /* 06 */ u16 mIndex;
        /* 08 */ u32 mPos;
    } h;
    struct {
        /* 00 */ struct FSDirEntry *mEntry;
        /* 04 */ u32 mSkipString;
    } e;
    struct {
        /* 00 */ u8 *mBuf;
        /* 04 */ u32 mBufLen;
        /* 08 */ u16 mTotalLen;
        /* 0a */ u16 mDirId;
    } b;
} FileCommandData;

typedef struct FSFileLink {
    /* 00 */ FSFile *mPrev;
    /* 04 */ FSFile *mNext;
} FSFileLink;

typedef struct OSThreadQueue {
    /* 00 */ OSThread *mHead;
    /* 04 */ OSThread *mTail;
} OSThreadQueue;

// A file system file or directory: its link, archive, status, command, error, thread queue, the locations mProp and
// mArg, the position or parent id, the path, a directory flag and the result pointer.
struct FSFile {
    /* 00 */ FSFileLink mLink;
    /* 08 */ FSArchive *mArc;
    /* 0c */ volatile u32 mStat;
    /* 10 */ u32 mCommand;
    /* 14 */ FSResult mError;
    /* 18 */ OSThreadQueue mQueue;
    /* 20 */ FileCommandData mProp;
    union {
        /* 2c */ u32 mPosition;
        /* 2c */ u32 mParentId;
    };
    /* 30 */ FileCommandData mArg;
    /* 3c */ const u8 *mPath;
    /* 40 */ u32 mFindDirectory;
    /* 44 */ FileCommandData *mResult;
};

// A file system archive: its name, links to other archives, two thread queues, flags, file list, base address, FAT and
// FNT offsets and sizes with their backups, load memory, access functions and mProcFlag.
struct FSArchive {
    /* 00 */ u32 mName;
    /* 04 */ FSArchive *mNext;
    /* 08 */ FSArchive *mPrev;
    /* 0c */ OSThreadQueue mSyncQ;
    /* 14 */ OSThreadQueue mStatQ;
    /* 1c */ volatile u32 mFlag;
    /* 20 */ FSFileLink mList;
    /* 28 */ u8 *mBase;
    /* 2c */ u32 mFat;
    /* 30 */ u32 mFatSize;
    /* 34 */ u32 mFnt;
    /* 38 */ u32 mFntSize;
    /* 3c */ u32 mFatBak;
    /* 40 */ u32 mFntBak;
    /* 44 */ u32 mLoadMem;
    /* 48 */ FS_ARCHIVE_READ_FUNC mRead;
    /* 4c */ FS_ARCHIVE_WRITE_FUNC mWrite;
    /* 50 */ FS_ARCHIVE_READ_FUNC mTable;
    /* 54 */ FS_ARCHIVE_PROC_FUNC mProc;
    /* 58 */ u32 mProcFlag;
};

typedef struct FSDirEntry {
    union {
        /* 00 */ FSFileID mFileId;
        /* 00 */ FileCommandData mDirId;
    } mId;
    /* 0c */ u32 mIsDirectory;
    /* 10 */ u32 mNameLen;
    /* 14 */ char mName[0x80];
} FSDirEntry; /* 94 */

typedef struct OSThreadLink {
    /* 00 */ OSThread *mPrev;
    /* 04 */ OSThread *mNext;
} OSThreadLink;

typedef struct OSMutex {
    /* 00 */ OSThreadQueue mQueue;
    /* 08 */ OSThread *mHolder;
    /* 0c */ u32 mLockCount;
    /* 10 */ struct OSMutex *mNext;
    /* 14 */ struct OSMutex *mPrev;
} OSMutex;

// Head and tail of the mutexes a thread holds.
typedef struct OSMutexQueue {
    /* 00 */ OSMutex *mHead;
    /* 04 */ OSMutex *mTail;
} OSMutexQueue;

struct OSThread {
    /* 00 */ u32 mCpsr;
    /* 04 */ u32 mR0;
    /* 08 */ u32 mR1;
    /* 0c */ u32 mR2;
    /* 10 */ u32 mR3;
    /* 14 */ u32 mR4;
    /* 18 */ u32 mR5;
    /* 1c */ u32 mR6;
    /* 20 */ u32 mR7;
    /* 24 */ u32 mR8;
    /* 28 */ u32 mR9;
    /* 2c */ u32 mR10;
    /* 30 */ u32 mR11;
    /* 34 */ u32 mR12;
    /* 38 */ u8 *mSp;
    /* 3c */ void (*mLr)(void);
    /* 40 */ u32 mPcPlus4;
    /* 44 */ u8 *mSpSvc;
    /* 48 */ u8 mCpContext[0x1c];
    /* 64 */ u32 mState;
    /* 68 */ OSThread *mNext;
    /* 6c */ u32 mId;
    /* 70 */ u32 mPriority;
    /* 74 */ u32 mProfiler;
    /* 78 */ OSThreadQueue *mQueue;
    /* 7c */ OSThreadLink mLink;
    /* 84 */ OSMutex *mMutex;
    /* 88 */ OSMutexQueue mMutexQueue;
    /* 90 */ u32 *mStackBottom;
    /* 94 */ u32 *mStackTop;
    /* 98 */ u32 mStackWarningOffset;
    /* 9c */ OSThreadQueue mExitQueue;
    /* a4 */ void *mSpecific[4];
    /* b4 */ void (*mDestructor)(void *);
    /* b8 */ u8 mUnk_b8[8];
};

#ifdef __cplusplus
extern "C" {
#endif

u32 ArchiveUnload(FSArchive *archive);

#ifdef __cplusplus
}
#endif
