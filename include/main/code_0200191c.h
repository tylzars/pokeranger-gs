#pragma once

#include "unk_plain_types.h"
#include "main/code_02002150.h"
#include "types.h"
#include "tp.h"
#include "code_02068e10.h"
#include "code_0207a20c.h"
#include "ov002/code_020d6408_types.h"

struct Unk01ff8050B;
struct ReadFileArgs;
struct AcfArchive;
struct Unk0200bb78;
struct Unk020a2310;
class CBinaryFileLoadManage;
class CBinaryFile;

typedef struct Unk02076ae4 {
    /* 0 */ u8 pad_00[0x1];
} Unk02076ae4;

struct DtcmIrqFlags {
    /* 0000 */ s32 mUnk_00[3552];
    /* 3780 */ s32 mUnk_3780;
    /* 3784 */ u8 pad_3784[0x7f8];
    /* 3f7c */ s32 mUnk_3f7c;
    /* 3f80 */ struct Unk02076ae4 mUnk_3f80;
    /* 3f81 */ u8 pad_3f81[0x77];
    /* 3ff8 */ s32 mIrqFlags;
};

struct ReadFileArgs {
    /* 0 */ FSFile *mFile;
    /* 4 */ void *mDest;
    /* 8 */ s32 mSize;
    /* c */ s32 mReadResult;
};

struct UncompStream {
    void Start(FSFile *file, s32 compression, struct Unk0200bb78 **dest, s32 chunkSize);
    void ReadLz();
    void ReadHuffman();
    void ReadRunLength();
    /* 000 */ FSFile *mFile;
    /* 004 */ struct Unk0200bb78 **mDest;
    /* 008 */ s32 mChunkSize;
    /* 00c */ s32 mCompressionType;
    /* 010 */ union {
        u32 mHeaderWord;
        MICompressionHeader mHeader;
    };
    /* 014 */ union {
        MIUncompContextLZ mLz;
        HuffmanDecompressionState mHuffman;
        RunLengthDecompressionState mRl;
    } mContext;
    /* 230 */ s32 mStatus;
};

struct AcfEntry {
    /* 0 */ s32 mOffset;
    /* 4 */ s32 mSize;
    /* 8 */ s32 mCompressedSize; // 0 when stored plain
};

struct AcfArchive {
    /* 00 */ FSFileID mArchiveFileId;
    /* 08 */ FSFile mFsFile;
    /* 50 */ u8 mHeaderStart[0x4];
    /* 54 */ s32 mTableOffset;
    /* 58 */ s32 mDataOffset;
    /* 5c */ u32 mFileCount;
    /* 60 */ s32 mFlags;
    /* 64 */ u8 pad_64[0xc];
    /* 70 */ void *mTable;
    /* 74 */ BOOL mIsOpen;
};

struct Unk0200bb78 {
    /* 00 */ struct Unk020a2310 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk020a2310 {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 (*mUnk_08)(...);
};

// Values of TouchInput.mSourceKind.
#define TOUCH_SOURCE_DIRECT 0
#define TOUCH_SOURCE_EMULATOR 1
#define TOUCH_SOURCE_NONE 2
// TPData.validity values next to TOUCH_VALIDITY_INVALID.
#define TOUCH_VALIDITY_INVALID_X 1
#define TOUCH_VALIDITY_INVALID_Y 2
class CTouchPanel {
public:
    CTouchPanel();
    virtual ~CTouchPanel();
    virtual void Update();
    virtual s32 ReadSample(TPData *sample) = 0;
    void Reset(s32 ignoreFrames);
    void ClearPoints(s32 index);

    // Two positions, each also read one half at a time.
    union {
        struct PointU16 mPos; /* 04 */
        struct {
            /* 04 */ u16 mX;
            /* 06 */ u16 mY;
        };
    };
    union {
        struct PointU16 mLastPos; /* 08 */
        struct {
            /* 08 */ u16 mLastX;
            /* 0a */ u16 mLastY;
        };
    };
    /* 0c */ u8 mPressed;
    /* 0d */ u8 mDown;
    /* 0e */ u8 mReleased;
    /* 0f */ u8 mRepeat;
    /* 10 */ u16 mRepeatTimer;
    /* 12 */ s16 mRepeatDelay;
    /* 14 */ s16 mRepeatInterval;
    /* 16 */ u8 mIsIgnoring : 1;
    /* 16 */ u8 mHeldSinceReset : 1;
    /* 17 */ s8 mIgnoreTimer;
    /* 18 */ struct PointU16 mPoints[2][4];
    /* 38 */ s32 mPointCounts[2];
    /* 40 */ u8 mReadIndex;
    /* 41 */ u8 pad_41[0x1];
    /* 42 */ u16 mSampleX;
};

class CTouchPanelDirect : public CTouchPanel {
public:
    CTouchPanelDirect();
    void StartAutoSampling();
    BOOL StopAutoSampling();
    virtual ~CTouchPanelDirect();
    virtual s32 ReadSample(TPData *sample);

    /* 44 */ u8 pad_44[0x48];
    /* 8c */ s32 mPointsWritten;
// set, never read
    /* 90 */ u16 mUnused90;
    /* 92 */ u8 mIsAutoSampling;
    /* 93 */ u8 pad_93[0x1];
};

class CTouchPanelEmulator : public CTouchPanel {
public:
    CTouchPanelEmulator();
    virtual ~CTouchPanelEmulator();
    virtual s32 ReadSample(TPData *sample);

    /* 44 */ u16 mSampleY;
    /* 46 */ u16 mSampleTouch;
    /* 48 */ u16 mSampleValidity;
    /* 4a */ u8 pad_4a[0x2];
};

class CIrqControl {
public:
    CIrqControl();
    virtual ~CIrqControl();
    void Init();
    void SetVBlankHandler(void (*a1)(void));
    void SetHBlankHandler(void (*a1)(void));
};

struct LoadRequest {
    s32 mFileIndex;
    CBinaryFile *mFile;
    struct AcfArchive *mArchive;
    FSFile mFsFile;
    u8 mEntry[0xc];
};

// a thread with its stack
struct ThreadWithStack {
    /* 0000 */ OSThread mThread;
    /* 00c0 */ u8 mStack[0x1000];
};

class CBinaryFileLoadManage {
public:
    CBinaryFileLoadManage();
    ~CBinaryFileLoadManage();
    void CloseAllArchives();
    void NopOnVBlank();
    virtual s32 Load(void *object, s32 packedId, void *buffer, s32 flags);
    virtual s32 func_v1();
    virtual s32 AdvanceQueue();
    void Init();
    void CloseArchive(s32 slot);
    void CancelAllLoads();
    BOOL SetAsync(s32 async, const char *file, s32 line, const char *function);
    BOOL AdvanceRequest(LoadRequest *request);
    BOOL StartLoadThread();
    BOOL CancelRequest(LoadRequest *request);
    BOOL OpenArchive(u32 slot, char *path, s32 loadTable);
    void CancelLoad(class CBinaryFile *file);
    s32 GetEntrySize(s32 slot);
    BOOL LoadNow(class CBinaryFile *file, u32 fileId, void *buffer, s32 flags);
    s32 ReadOnThread(FSFile *file, void *dest, s32 size);

    /* 0004 */ s32 mHasArchive;
    /* 0008 */ s32 mIsAsync;
    /* 000c */ s32 mStopRequested;
    /* 0010 */ u8 pad_10[0x50];
    /* 0060 */ struct AcfArchive mArchives[8];
    /* 0420 */ s32 mEntryOffset;
    /* 0424 */ s32 mEntrySize;
    /* 0428 */ s32 mEntryCompression;
    /* 042c */ s32 mReadRemaining;
    /* 0430 */ u8 *mReadDest;
    /* 0434 */ struct UncompStream mStream;
    /* 0668 */ u16 mQueueReadIndex;
    /* 066a */ u16 mQueueWriteIndex;
    /* 066c */ LoadRequest mQueue[256];
    /* 666c */ OSThread mLoadThread;
    /* 672c */ u8 mLoadThreadStack[0x2000];
    /* 872c */ struct ThreadWithStack mWorkThread;
};

class CTouchPanelNone : public CTouchPanel {
public:
    virtual s32 ReadSample(TPData *sample);
};

struct TouchInput {
    TouchInput();
    ~TouchInput();
    CTouchPanel *GetTouchPanel();
    void Init(s32 useAutoSampling);
    void Update();

    /* 000 */ CTouchPanelDirect mDirect;
    /* 094 */ CTouchPanelEmulator mEmulator;
    /* 0e0 */ CTouchPanelNone mNone;
    /* 124 */ s32 mSourceKind;
};

extern CIrqControl gIrqControl;
extern CBinaryFileLoadManage *gBinaryFileLoadManage;

static inline CBinaryFileLoadManage *GetLoadManage() {
    CBinaryFileLoadManage *const &v1 = gBinaryFileLoadManage;
    return v1;
}

void UpdateTouchPoints(void);
