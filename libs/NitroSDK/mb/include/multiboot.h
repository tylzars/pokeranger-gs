#pragma once

#include "System/types.h"
#include "multiboot_parent_send_message.h"
#include "mounted_archive_unmount.h"

// Bytes of request pieces one child has in the piece buffer
#define MULTIBOOT_CHILD_PIECE_BUFFER_SIZE 0x1e
// Bytes of game description one beacon carries
#define MULTIBOOT_GAME_INFO_BLOCK_SIZE 0x62
// Number of fixed beacon blocks a game's description takes, with and without its icon
#define MULTIBOOT_FIXED_BLOCK_COUNT_WITH_ICON 9
#define MULTIBOOT_FIXED_BLOCK_COUNT_NO_ICON 4
// Send and receive data sizes a parent starts with
#define MULTIBOOT_PARENT_SEND_DATA_SIZE 0x100
#define MULTIBOOT_PARENT_RECEIVE_DATA_SIZE 8
// The most children of one parent
#define MULTIBOOT_MAX_CHILDREN 15
// Added to the random spread of a parent's beacon period
#define MULTIBOOT_BEACON_PERIOD_BASE 0xc8
// Longest time per channel of a scan that asks for none
#define MULTIBOOT_SCAN_DEFAULT_MAX_CHANNEL_TIME 200
#include "mounted_archive_unmount.h"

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
    /* 18 */ struct FSArchive *mArchive;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ MBiCacheInfo mList[4];
} MBiCacheList;

// The segment info a multiboot file is registered from: entry addresses, RAM ranges, auth code and mCacheList.
typedef struct SegmentBuffer {
    /* 000 */ u8 mRomHeader[0x20];
    /* 020 */ u32 mMainRomOffset;
    /* 024 */ u32 mMainEntryAddress;
    /* 028 */ u32 mMainRamRange[2];
    /* 030 */ u32 mSubRomOffset;
    /* 034 */ u32 mSubEntryAddress;
    /* 038 */ u32 mSubRamRange[2];
    /* 040 */ u8 mUnk_040[0x20];
    /* 060 */ u32 mRomCtrl;
    /* 064 */ u8 mUnk_064[0x1c];
    /* 080 */ u32 mRomSize;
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

// MBCommPWork.mReq2child: what the parent asked to have done for a child
#define MULTIBOOT_CHILD_REQUEST_NONE 0
#define MULTIBOOT_CHILD_REQUEST_SEND 2
#define MULTIBOOT_CHILD_REQUEST_ACCEPT 3
#define MULTIBOOT_CHILD_REQUEST_REFUSE 4
#define MULTIBOOT_CHILD_REQUEST_BOOT 5
// What a beacon carries (mDataAttr)
#define MULTIBOOT_GAME_INFO_FIXED_WITH_ICON 0
#define MULTIBOOT_GAME_INFO_FIXED_NO_ICON 1
#define MULTIBOOT_GAME_INFO_VOLATILE 2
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
    /* 04 */ u32 mInUse : 1;
    /* 04 */ u32 mPriority : 31;
    /* 08 */ void (*mRun)(struct WorkerTask *task);
    /* 0c */ void (*mDone)(struct WorkerTask *task);
    union {
        /* 10 */ u32 mParams[4];
        // a task that reloads a data range: the range and its table
        struct {
            /* 10 */ MBiCacheInfo *mDataRange;
            /* 14 */ MBiCacheList *mDataRangeTable;
        };
    };
} WorkerTask;

// The piece buffer of a multiboot request: mDataBuf and the bitmap (mDataBmp) of the pieces received.
typedef struct MbRequestPieceBuf {
    /* 000 */ u8 mDataBuf[0x1e0];
    /* 1e0 */ u32 mDataBmp[MULTIBOOT_MAX_CHILDREN];
} MbRequestPieceBuf;

// The worker thread and its task list: the OSThread, then the first and the last object of the list.
typedef struct WorkerQueue {
    /* 00 */ OSThread mThread;
    /* c0 */ WorkerTask *volatile mFirstTask;
    /* c4 */ WorkerTask mStopTask;
} WorkerQueue;

typedef struct MbSegmentInfo {
    /* 00 */ u32 mRecvAddr;
    /* 04 */ u32 mLoadAddr;
    /* 08 */ u32 mSize;
    /* 0c */ u32 mTarget;
} MbSegmentInfo;

// The icon, parent, name, introduction, player counts and flags of one multiboot game a parent offers.
typedef struct GameInfoEntry {
    /* 000 */ u8 mIcon[0x220];
    /* 220 */ MBUserInfo mParent;
    /* 236 */ u8 mMaxPlayerNum;
    /* 237 */ u8 mUnk_237;
    /* 238 */ u8 mGameName[0x60];
    /* 298 */ u8 mGameIntroduction[0xc0];
    /* 358 */ u8 mNowPlayerNum;
    /* 359 */ u8 mUnk_359;
    /* 35a */ u16 mNowPlayerFlag;
    /* 35c */ u16 mChangePlayerFlag;
    /* 35e */ MBUserInfo mMember[MULTIBOOT_MAX_CHILDREN];
    /* 4a8 */ u8 mUserVolatData[8];
    /* 4b0 */ u16 mBroadcastedPlayerFlag;
    /* 4b2 */ u8 mDataAttr;
    /* 4b3 */ u8 mSeqNoFixed;
    /* 4b4 */ u8 mSeqNoVolat;
    /* 4b5 */ u8 mFileNo;
    /* 4b6 */ u8 mPad[2];
    /* 4b8 */ u32 mGgid;
    /* 4bc */ struct GameInfoEntry *mNext;
} GameInfoEntry;

// The download file info of a multiboot file: ARM9 and ARM7 entry addresses, three segments and the auth code.
typedef struct MBDownloadFileInfo {
    /* 00 */ u32 mArm9EntryAddr;
    /* 04 */ u32 mArm7EntryAddr;
    /* 08 */ u8 mUnk_08[4];
    /* 0c */ MbSegmentInfo mSeg[3];
    /* 3c */ u8 mAuthCode[0x88];
    /* c4 */ u8 mReserved[0x20];
} MBDownloadFileInfo;

// The block table made for a multiboot file: three mRangeOffsets and the four mChunkStarts.
typedef struct MB_BlockInfoTable {
    /* 00 */ u32 mRangeOffsets[3];
    /* 0c */ u16 mChunkStarts[4];
} MB_BlockInfoTable;

// One file a parent has registered for download.
struct RegisteredFile {
    /* 000 */ MBDownloadFileInfo mDownloadInfo;
    /* 0e4 */ GameInfoEntry mGameInfo;
    /* 5a4 */ MB_BlockInfoTable mBlockInfoTable;
    /* 5b8 */ MBGameRegistry *mGameReg;
    /* 5bc */ SegmentBuffer *mSrcAdr;
    /* 5c0 */ u16 mCurrentb;
    /* 5c2 */ u16 mNextb;
    /* 5c4 */ u16 mPollbmp;
    /* 5c6 */ u16 mGameinfoChildBmp;
    /* 5c8 */ u16 mGameinfoChangedBmp;
    /* 5ca */ u8 mEntryUsed;
    /* 5cb */ u8 mUnk_5cb;
    /* 5cc */ MBiCacheList *mCacheList;
    /* 5d0 */ u32 *mCardMapping;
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
    /* 1340 */ MBUserInfo mChildUser[MULTIBOOT_MAX_CHILDREN];
    /* 148a */ u16 mChildversion[MULTIBOOT_MAX_CHILDREN];
    /* 14a8 */ u32 mChildggid[MULTIBOOT_MAX_CHILDREN];
    /* 14e4 */ MBParentStateCallback mParentCallback;
    /* 14e8 */ u32 mPCommState[MULTIBOOT_MAX_CHILDREN];
    /* 1524 */ u8 mEntryCount;
    /* 1525 */ u8 mCurFileid;
    /* 1526 */ s8 mChildEntryIndex[MULTIBOOT_MAX_CHILDREN];
    /* 1535 */ u8 mChildNum;
    /* 1536 */ u16 mChildEntryBmp;
    /* 1538 */ MbRequestPieceBuf mReqDataBuf;
    /* 1754 */ u16 mReq2child[MULTIBOOT_MAX_CHILDREN];
    /* 1772 */ u8 mChildUserBuf[0x16];
    /* 1788 */ struct RegisteredFile mFiles[16];
    /* 74c8 */ s32 mUseWvrFlag;
    /* 74cc */ u8 mPadding2[0x74e0 - 0x74cc];
    /* 74e0 */ WorkerQueue mTaskWork;
    /* ---- */ u8 mTaskWorkRest[0x800 - sizeof(WorkerQueue)];
    /* 7ce0 */ WorkerTask mCurTask;
} MB_CommPWork;

#ifdef __cplusplus
extern "C" {
#endif

extern WorkerQueue *mbi_task_work;

void MB_CommSetParentStateCallback(MBParentStateCallback parentStateCallback);
void *MB_CommGetChildUser(u32 child);
u32 MB_CommIsBootable(u32 child);

void MBi_MakeGameInfo(GameInfoEntry *entry, MBGameRegistry *params, void *record);
u32 MBi_ReadIconInfo(const u8 *path, void *buffer, s32 isLarge);

int MBi_BlockHeaderEnd(int size, u32 childMask, void *data);
u16 MBi_calc_cksum(const u16 *data, s32 byteCount);

#ifdef __cplusplus
}
#endif

// Filled by MBi_get_blockinfo.
typedef struct MB_BlockInfo {
    /* 00 */ u32 mChildAddress;
    /* 04 */ u32 mSize;
    /* 08 */ u32 mOffset;
    /* 0c */ u8 mSegmentNo;
    /* 0d */ u8 mUnk_0d[3];
} MB_BlockInfo;

#ifdef __cplusplus
extern "C" {
#endif
extern struct MB_CommPWork *mbc;
#ifdef __cplusplus
}
#endif

static inline struct MB_CommPWork *GetMbCommPWork(void) {
    return mbc;
}

#ifdef __cplusplus
extern "C" {
#endif

BOOL MBi_MakeBlockInfoTable(MB_BlockInfoTable *table, MBDownloadFileInfo *info);
BOOL MBi_get_blockinfo(MB_BlockInfo *result, MB_BlockInfoTable *chunkTable, u16 chunk, MBDownloadFileInfo *record);

u32 IsChildAidValid(u32 aid);

#ifdef __cplusplus
}
#endif

typedef struct ScanParam {
    /* 00 */ void *mScanBuf;
    /* 04 */ u16 mChannel;
    /* 06 */ u16 mMaxChannelTime;
    /* 08 */ u8 mBssid[6];
    /* 0e */ u16 mReserved[9];
} ScanParam;

#ifdef __cplusplus
extern "C" {
#endif

u32 changeScanChannel(ScanParam *scanParams);

#ifdef __cplusplus
}
#endif

// ParentMessage.mKind of the message that says nothing
#define PARENT_MESSAGE_NONE 0
// ParentMessage.mKind.
typedef enum ParentMessageKind {
    PARENT_MESSAGE_LISTENING = 1,
    PARENT_MESSAGE_TURNED_DOWN = 2,
    PARENT_MESSAGE_WELCOMED = 3,
    PARENT_MESSAGE_BEGIN_SEND = 4,
    PARENT_MESSAGE_SEND_FINISHED = 5,
    PARENT_MESSAGE_GAVE_UP = 6,
} ParentMessageKind;

#ifdef __cplusplus
extern "C" {
#endif

u8 *MBi_MakeParentSendBuffer(ParentMessage *message, u8 *output);

#ifdef __cplusplus
}
#endif

#define MULTIBOOT_HEADER_AREA_ADDRESS 0x027ffe00

#define MULTIBOOT_HEADER_AREA_SIZE 0x160

// A segment of a multiboot download file: its receive and load address, its size and where it goes.
enum {
    MULTIBOOT_SEGMENT_MAIN_RAM = 0,
    MULTIBOOT_SEGMENT_SUB_RAM = 1,
    MULTIBOOT_SEGMENT_HEADER_AREA = 2,
};

#ifdef __cplusplus
extern "C" {
#endif

void MBi_SetSegmentInfo(SegmentBuffer *source, const u32 *kindWord, MbSegmentInfo *range, u32 *nextAddress);

#ifdef __cplusplus
}
#endif

// GameInfoList.mState: the step of sending the beacons of the registered games
#define MULTIBOOT_BEACON_STATE_UNSET 0
#define MULTIBOOT_BEACON_STATE_NEXT_GAME 1
#define MULTIBOOT_BEACON_STATE_FIXED_START 2
#define MULTIBOOT_BEACON_STATE_FIXED_SEND 3
#define MULTIBOOT_BEACON_STATE_VOLATILE_START 4
#define MULTIBOOT_BEACON_STATE_VOLATILE_SEND 5
#define MULTIBOOT_BEACON_STATE_WAIT 6
struct GameInfoEntry;

#ifdef __cplusplus
extern "C" {
#endif

void MB_AddGameInfo(struct GameInfoEntry *newEntry);
void MB_InitSendGameInfoStatus(void);
void MBi_ClearSendStatus(void);
void MBi_InitSendFixedBeacon(void);
void MBi_InitSendVolatBeacon(void);
void MB_SendGameInfoBeacon(u32 ggid, u16 tgid, u8 attr);
s32 MBi_ReadyBeaconSendStatus(void);
void MBi_SendFixedBeacon(u32 ggid, u16 tgid, u8 attr);
void MBi_SendVolatBeacon(u32 ggid, u16 tgid, u8 attr);

void MB_UpdateGameInfoMember(GameInfoEntry *entry, const void *records, u32 recordMask, u32 value);
s32 mystrlen(const u16 *string);

s32 MBi_IsAbleToRecv(s32 rangeIndex, u32 address, u32 size);
s32 IsAbleToLoad(s32 rangeIndex, u32 address, u32 size);

u32 MB_GetSegmentLength(FSFile *file);

#ifdef __cplusplus
}
#endif

typedef struct SegmentRange {
    /* 0 */ u32 mOffset;
    /* 4 */ u32 mSize;
} SegmentRange;

#ifdef __cplusplus
extern "C" {
#endif
extern const u32 MBi_defaultLoadSegList[];

extern const SegmentRange mbi_seg_header_default[3];
extern const SegmentRange *mbi_seg_header;
extern u8 gSegmentRomArchiveName[];

BOOL MB_ReadSegment(FSFile *file, SegmentBuffer *buffer, u32 bufferSize);

void MBi_ReadSegmentHeader(u32 *segmentHeader, u32 offsetStart, u32 offsetEnd, int fillFlag);

void MBi_MakeDownloadFileInfo(MBDownloadFileInfo *record, SegmentBuffer *source);
s32 MB_RegisterFile(MBGameRegistry *registry, SegmentBuffer *source);

s32 MBi_CommParentSendBlock(void);
s32 MBi_CommParentSendData(void);
void MBi_calc_sendblock(u32 entryIndex);

#ifdef __cplusplus
}
#endif
