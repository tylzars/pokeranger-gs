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
struct Unk0207bb44;
struct Unk0207d1bc;
struct Unk0207d590;
struct Unk020a2310;
struct Unk020b7c7c;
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

struct Unk0207d590 {
    /* 00 */ struct Unk0207bb44 *mUnk_00;
    /* 04 */ struct Unk0207d590 *mUnk_04;
    /* 08 */ struct Unk0207d1bc *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct UncompStream {
    void Start(FSFile *a1, s32 a2, struct Unk0200bb78 **a3, s32 a4);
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

struct AcfArchive {
    /* 00 */ FSFileID mArchiveFileId;
    /* 08 */ FSFile mFsFile;
    /* 50 */ u8 mUnk_50[0x4];
    /* 54 */ s32 mTableOffset;
    /* 58 */ s32 mDataOffset;
    /* 5c */ u32 mFileCount;
    /* 60 */ s32 mFlags;
    /* 64 */ u8 pad_64[0xc];
    /* 70 */ void *mTable;
    /* 74 */ s32 mIsOpen;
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

struct Unk0207bb44 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unk0207d590 *mUnk_04;
};

struct Unk0207d1bc {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u8 mUnk_0c[0x8];
    /* 14 */ u8 mUnk_14[0x8];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ struct Unk0207d590 *mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ u8 pad_4c[0x4];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 mUnk_58;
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
    virtual s32 ReadSample(TPData *a1) = 0;
    void Reset(s32 a1);
    void ClearPoints(s32 a1);

    // Two positions, each also read one half at a time.
    union {
        struct UnkU16x2 mPos; /* 04 */
        struct {
            /* 04 */ u16 mX;
            /* 06 */ u16 mY;
        };
    };
    union {
        struct UnkU16x2 mLastPos; /* 08 */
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
    /* 18 */ struct UnkU16x2 mPoints[2][4];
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
    virtual s32 ReadSample(TPData *a1);

    /* 44 */ u8 pad_44[0x48];
    /* 8c */ s32 mPointsWritten;
    /* 90 */ u16 mUnk_90;
    /* 92 */ u8 mIsAutoSampling;
    /* 93 */ u8 pad_93[0x1];
};

class CTouchPanelEmulator : public CTouchPanel {
public:
    CTouchPanelEmulator();
    virtual ~CTouchPanelEmulator();
    virtual s32 ReadSample(TPData *a1);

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
    virtual s32 Load(void *a1, s32 a2, void *a3, s32 a4);
    virtual s32 func_v1();
    virtual s32 AdvanceQueue();
    void Init();
    void CloseArchive(s32 a1);
    void CancelAllLoads();
    BOOL SetAsync(s32 a1, const char *file, s32 line, const char *function);
    BOOL AdvanceRequest(LoadRequest *a1);
    BOOL StartLoadThread();
    BOOL CancelRequest(LoadRequest *a1);
    BOOL OpenArchive(u32 a1, char *a2, s32 a3);
    void CancelLoad(class CBinaryFile *a1);
    s32 GetEntrySize(s32 a1);
    BOOL LoadNow(class CBinaryFile *a1, u32 a2, void *a3, s32 a4);
    s32 ReadOnThread(FSFile *a1, void *a2, s32 a3);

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
    virtual s32 ReadSample(TPData *a1);
};

struct TouchInput {
    TouchInput();
    ~TouchInput();
    CTouchPanel *GetTouchPanel();
    void Init(s32 a1);
    void Update();

    /* 000 */ CTouchPanelDirect mDirect;
    /* 094 */ CTouchPanelEmulator mEmulator;
    /* 0e0 */ CTouchPanelNone mNone;
    /* 124 */ s32 mSourceKind;
};

extern CIrqControl gIrqControl;
extern CBinaryFileLoadManage *gBinaryFileLoadManage;

static inline CBinaryFileLoadManage *func_020aa2d4_inline() {
    CBinaryFileLoadManage *const &v1 = gBinaryFileLoadManage;
    return v1;
}

void UpdateTouchPoints(void);
