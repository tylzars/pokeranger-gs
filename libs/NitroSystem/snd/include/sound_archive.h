#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"
#include "sound_sequence_players.h"
#include "sequence_player.h"
#include "linked_list_add_remove_and_walk.h"
#include "sound_archive_stream.h"

// File table entry: offset and size in the archive file, and the address it is loaded at.
typedef struct NNSSndArcFileInfo {
    /* 00 */ u32 mOffset;
    /* 04 */ u32 mSize;
    /* 08 */ void *mMem;
    /* 0c */ u32 mReserved;
} NNSSndArcFileInfo;

// The file table of a sound archive: mCount entries of file info (mFiles).
typedef struct NNSSndArcFat {
    /* 00 */ u8 mBlockHeader[8];
    /* 08 */ u32 mCount;
    /* 0c */ NNSSndArcFileInfo mFiles[1];
} NNSSndArcFat;

// Info block: offsets of the sequence, sequence archive, bank, wave archive, player and group tables.
typedef struct NNSSndArcInfo {
    /* 00 */ u8 mBlockHeader[8];
    /* 08 */ u32 mSeqOffset;
    /* 0c */ u32 mSeqArcOffset;
    /* 10 */ u32 mBankOffset;
    /* 14 */ u32 mWaveArcOffset;
    /* 18 */ u32 mPlayerInfoOffset;
    /* 1c */ u32 mGroupInfoOffset;
    /* 20 */ u32 mStrmPlayerInfoOffset;
    /* 24 */ u32 mStrmInfoOffset;
} NNSSndArcInfo;

// Symbol block of a sound archive; only a pointer to it is kept.
typedef struct NNSSndArcSymbol NNSSndArcSymbol;

// The header of a sound archive file: where the symbol, info, FAT and file image blocks are.
typedef struct NNSSndArcHeader {
    /* 00 */ u8 mFileHeader[0x10];
    /* 10 */ u32 mSymbolDataOffset;
    /* 14 */ u32 mSymbolDataSize;
    /* 18 */ u32 mInfoOffset;
    /* 1c */ u32 mInfoSize;
    /* 20 */ u32 mFatOffset;
    /* 24 */ u32 mFatSize;
    /* 28 */ u32 mFileImageOffset;
    /* 2c */ u32 mFileImageSize;
} NNSSndArcHeader;

// Sound archive.
typedef struct NNSSndArc {
    /* 00 */ NNSSndArcHeader mHeader;
    /* 30 */ u32 mFileOpen;
    /* 34 */ FSFile mFile;
    /* 7c */ FSFileID mFileId;
    /* 84 */ NNSSndArcFat *mFat;
    /* 88 */ NNSSndArcSymbol *mSymbol;
    /* 8c */ NNSSndArcInfo *mInfo;
    /* 90 */ s32 mLoadBlockSize;
} NNSSndArc;

#ifdef __cplusplus
extern "C" {
#endif

extern NNSSndArc *sCurrent;
NNSSndArc *NNS_SndArcSetCurrent(NNSSndArc *arc);

#ifdef __cplusplus
}
#endif

// Sequence file: the file and block headers, the offset of the data and the data.
typedef struct NNSSndSeqData {
    /* 00 */ u8 mUnk_00[0x18];
    /* 18 */ u32 mBaseOffset;
    /* 1c */ u32 mData[1];
} NNSSndSeqData;

typedef enum NNSSndArcGroupItemType {
    GROUP_ITEM_SEQUENCE = 0,
    GROUP_ITEM_SOUND_BANK = 1,
    GROUP_ITEM_WAVE_SET = 2,
    GROUP_ITEM_SEQUENCE_SET = 3,
} NNSSndArcGroupItemType;

typedef enum NNSSndArcLoadResult {
    NNS_SND_ARC_LOAD_SUCESS,
    NNS_SND_ARC_LOAD_ERROR_INVALID_GROUP_NO,
    NNS_SND_ARC_LOAD_ERROR_INVALID_SEQ_NO,
    NNS_SND_ARC_LOAD_ERROR_INVALID_SEQARC_NO,
    NNS_SND_ARC_LOAD_ERROR_INVALID_BANK_NO,
    NNS_SND_ARC_LOAD_ERROR_INVALID_WAVEARC_NO,
    NNS_SND_ARC_LOAD_ERROR_FAILED_LOAD_SEQ,
    NNS_SND_ARC_LOAD_ERROR_FAILED_LOAD_SEQARC,
    NNS_SND_ARC_LOAD_ERROR_FAILED_LOAD_BANK,
    NNS_SND_ARC_LOAD_ERROR_FAILED_LOAD_WAVE
} NNSSndArcLoadResult;

// A sequence archive: mBaseOffset, mCount and the mInfo records.
typedef struct NNSSndSeqArc {
    /* 00 */ u8 mUnk_00[0x18];
    /* 18 */ u32 mBaseOffset;
    /* 1c */ u32 mCount; // number of records
    /* 20 */ u32 mInfo[3];
} NNSSndSeqArc;

#ifdef __cplusplus
extern "C" {
#endif

NNSSndArcLoadResult NNSi_SndArcLoadGroup(s32 groupNo, NNSSndHeap *heap);
NNSSndArcLoadResult NNSi_SndArcLoadSeq(s32 seqNo, u32 loadFlag, NNSSndHeap *heap, BOOL bSetAddr, NNSSndSeqData **pData);
NNSSndArcLoadResult NNSi_SndArcLoadSeqArc(s32 seqArcNo, u32 loadFlag, NNSSndHeap *heap, BOOL bSetAddr,
                                          NNSSndSeqArc **pData);
NNSSndArcLoadResult NNSi_SndArcLoadBank(s32 bankNo, u32 loadFlag, NNSSndHeap *heap, BOOL bSetAddr, SNDBankData **pData);
NNSSndArcLoadResult NNSi_SndArcLoadWaveArc(s32 waveArcNo, u32 loadFlag, NNSSndHeap *heap, BOOL bSetAddr,
                                           SNDWaveArc **pData);

#ifdef __cplusplus
}
#endif

typedef struct NNSSndStrmThread {
    /* 000 */ OSThread mThread;
    /* 0c0 */ u8 mStack[0x400];
    /* 4c0 */ OSThreadQueue mThreadQueue;
    /* 4c8 */ OSMutex mLoadMutex;
    /* 4e0 */ NNSFndList mCommandList;
} NNSSndStrmThread;

struct StreamWork {
    /* 0 */ s32 mStrmInitialized;
    /* 4 */ NNSSndStrmThread *mPrepareThread;
    /* 8 */ u8 *mDecodeBuffer;
};

extern struct StreamWork gStreamWork;
extern NNSSndStrmPlayer sStrmPlayer[];
extern NNSSndStrmThread sStrmThread;

#ifdef __cplusplus
extern "C" {
#endif

void ForceStopStrm_(NNSSndStrmPlayer *player);

void StrmBufferDisposeCallback(void *memory, u32 size, void *playerArg, u32 unused);
void QueueLoadCommand(s32 status, s32 channelCount, void *buffers[], u32 length, u32 format, void *playerArg);
void SetStrmSourceFuncs(NNSSndStrmPlayer *player, s32 fileId);
void StrmWorkerLoop(void *arg);

#ifdef __cplusplus
}
#endif

// Stream player entry of the info block: the channels it may use.
typedef struct StrmPlayerInfo {
    /* 0 */ u8 mChannelCount;
    /* 1 */ u8 mChannelNo[1];
} StrmPlayerInfo;

#ifdef __cplusplus
extern "C" {
#endif

BOOL SetupStrmPlayers(NNSSndHeap *heap);

void InitStrmHandle(NNSSndStrmPlayer **handle);
#ifdef __cplusplus
}
#endif

typedef struct StrmInfo {
    /* 0 */ u32 mFileId;
    /* 4 */ u8 mVolume;
    /* 5 */ u8 mPriority;
    /* 6 */ u8 mPlayerNo;
    /* 7 */ u8 mFlags;
} StrmInfo;

#ifdef __cplusplus
extern "C" {
#endif

BOOL PrepareStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, s32 offsetMs);

#ifdef __cplusplus
}
#endif

static inline BOOL IsStrmHandleValid(NNSSndStrmPlayer *const *handle) {
    return *handle != 0;
}

#ifdef __cplusplus
extern "C" {
#endif

void StartPreparedStrm(NNSSndStrmPlayer **handle);

BOOL StartStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, u32 offsetMs);

void StopStrmHandle(NNSSndStrmPlayer **handle, s32 fadeSteps);
void SetStrmHandleChannelPan(NNSSndStrmPlayer **handle, s32 channel, s32 pan);

void ReleaseStrmHandle(NNSSndStrmPlayer **handle);
s32 GetStrmPlayPositionMs(NNSSndStrmPlayer **handle);
void NNSi_SndArcStrmMain(void);
NNSSndStrmPlayer *AllocStrmPlayer(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority);

void FreePlayer(NNSSndStrmPlayer *player);

BOOL PrepareStrmEx(NNSSndStrmPlayer **handle, StrmInfo *info, s32 playerNo, s32 priority, s32 strmNo, u32 offsetMs,
                   void (*callback)(...), s32 callbackArg,
                   s32 (*nextCallback)(s32 status, void *current, void *next, s32 userArg), s32 nextArg);
void StopStrmPlayer(NNSSndStrmPlayer *player, s32 fadeSteps);
void ShutdownPlayer_(NNSSndStrmPlayer *player);
BOOL AllocStrmPlayerChannels(NNSSndStrmPlayer *player, s32 channelCount, u8 *channels);

void FreeChannel(NNSSndStrmPlayer *player);

#ifdef __cplusplus
}
#endif

// Table in the info block: mCount offsets from the start of the block.
typedef struct NNSSndArcOffsetTable {
    /* 0 */ u32 mCount;
    /* 4 */ u32 mOffset[1];
} NNSSndArcOffsetTable;

// Playback settings of a sequence: bank, volume, priorities and player number.
typedef struct NNSSndSeqParam {
    /* 0 */ u16 mBankNo;
    /* 2 */ u8 mVolume;
    /* 3 */ u8 mChannelPrio;
    /* 4 */ u8 mPlayerPrio;
    /* 5 */ u8 mPlayerNo;
    /* 6 */ u16 mReserved;
} NNSSndSeqParam;

// Sequence entry of the info block: the file holding the sequence data and its playback settings.
typedef struct NNSSndArcSeqInfo {
    /* 00 */ u32 mFileId;
    /* 04 */ NNSSndSeqParam mParam;
} NNSSndArcSeqInfo;

// Entry of the info block for a sequence archive: the file that holds it.
typedef struct NNSSndArcSeqArcInfo {
    /* 0 */ u32 mFileId;
} NNSSndArcSeqArcInfo;

// A bank entry of the info block: the file and the wave archives the bank uses.
typedef struct NNSSndArcBankInfo {
    /* 00 */ u32 mFileId;
    /* 04 */ u16 mWaveArcNo[4];
} NNSSndArcBankInfo;

// Wave archive entry of the info block: the file in the low 24 bits and the flags (bit 0 loads single waves).
typedef struct NNSSndArcWaveArcInfo {
    /* 00 */ u32 mFileId : 24;
    /* 03 */ u32 mFlags : 8;
} NNSSndArcWaveArcInfo;

static inline void *GetOffsetAddress(const void *base, u32 offset) {
    return offset == 0 ? 0 : (u8 *) base + offset;
}

#ifdef __cplusplus
extern "C" {
#endif

NNSSndArcSeqInfo *NNS_SndArcGetSeqInfo(s32 seqNo);
NNSSndArcSeqArcInfo *NNS_SndArcGetSeqArcInfo(s32 seqArcNo);
NNSSndArcBankInfo *NNS_SndArcGetBankInfo(s32 bankNo);
NNSSndArcWaveArcInfo *NNS_SndArcGetWaveArcInfo(s32 waveArcNo);
void GetArcFileId(FSFileID *fileIdOut);

#ifdef __cplusplus
}
#endif

u32 GetArcFileOffset(u32 fileId);
#ifdef __cplusplus
extern "C" {
#endif
s32 NNS_SndArcReadFile(u32 fileId, void *buffer, s32 size, s32 offset);

StrmInfo *GetStrmInfo(s32 strmNo);

#ifdef __cplusplus
}
#endif

// Player entry of the info block: playable sequences, allocatable channels and heap size.
typedef struct NNSSndArcPlayerInfo {
    /* 00 */ u8 mSeqMax;
    /* 02 */ u16 mAllocChBitFlag;
    /* 04 */ u32 mHeapSize;
} NNSSndArcPlayerInfo;

#ifdef __cplusplus
extern "C" {
#endif

NNSSndArcPlayerInfo *NNS_SndArcGetPlayerInfo(s32 playerNo);

void *GetStrmPlayerInfo(s32 playerNo);

#ifdef __cplusplus
}
#endif

// Item of a group: type (NNSSndArcGroupItemType), load flags and number.
typedef struct NNSSndArcGroupItem {
    /* 00 */ u8 mType;
    /* 01 */ u8 mLoadFlag;
    /* 04 */ u32 mIndex;
} NNSSndArcGroupItem;

// Group entry of the info block: mCount items.
typedef struct NNSSndArcGroupInfo {
    /* 00 */ u32 mCount;
    /* 04 */ NNSSndArcGroupItem mItem[1];
} NNSSndArcGroupInfo;

#ifdef __cplusplus
extern "C" {
#endif

NNSSndArcGroupInfo *NNS_SndArcGetGroupInfo(s32 groupNo);

u32 NNS_SndArcGetFileSize(u32 fileId);

void *NNS_SndArcGetFileAddress(u32 fileId);
void NNS_SndArcSetFileAddress(u32 fileId, void *address);

void InfoDisposeCallback(void *mem, u32 size, void *data1, u32 data2);

extern NNSFndList sFreeCommandList;

NNSSndArc *NNS_SndArcGetCurrent(void);

BOOL NNS_SndArcLoadGroup(s32 groupNo, NNSSndHeap *heap);

void NNS_SndArcInit(NNSSndArc *arc, void *filePath, void *heap, s32 symbolLoadFlag);

#ifdef __cplusplus
}
#endif

// Called with the memory of a block, its size and the two values given to NNS_SndHeapAlloc when the heap frees it.
typedef void (*NNSSndHeapDisposeCallback)(void *mem, u32 size, void *data1, u32 data2);

#ifdef __cplusplus
extern "C" {
#endif

void *NNSi_SndArcLoadFile(u32 fileId, NNSSndHeapDisposeCallback callback, void *data1, u32 data2, NNSSndHeap *heap);

s32 NNS_SndArcSetup(NNSSndArc *arc, NNSSndHeap *heap, s32 symbolLoadFlag);

void NNS_SndArcInitOnMemory(NNSSndArc *arc, u8 *data);

#ifdef __cplusplus
}
#endif

typedef struct SNDInstPos {
    /* 00 */ u32 mPrgNo;
    /* 04 */ u32 mIndex;
} SNDInstPos;

typedef struct SNDInstData {
    /* 00 */ u8 mType;
    /* 02 */ UnsignedHalfwordPair mWave;
    /* 06 */ UnsignedHalfwordPair mKeyAndEnvelope;
    /* 0a */ u16 mReleaseAndPan;
} SNDInstData;

// Entry of a sequence archive: where the sequence data starts and its playback settings.
typedef struct NNSSndSeqArcSeqInfo {
    /* 00 */ u32 mOffset;
    /* 04 */ NNSSndSeqParam mParam;
} NNSSndSeqArcSeqInfo;

#ifdef __cplusplus
extern "C" {
#endif

void WaveArcTableDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void SingleWaveDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
BOOL LoadSingleWave(SNDWaveArc *waveArc, s32 waveNo, u32 fileId, NNSSndHeap *heap);
BOOL LoadSingleWaves(SNDWaveArc *waveArc, SNDBankData *bank, s32 waveArcNo, u32 fileId, NNSSndHeap *heap);
BOOL NNS_SndArcPlayerSetup(NNSSndHeap *heap);
BOOL NNS_SndArcPlayerStartSeq(NNSSndSeqPlayer **handle, s32 seqNo);
BOOL NNS_SndArcPlayerStartSeqArc(NNSSndSeqPlayer **handle, u32 seqArcNo, u32 index);
BOOL StartSeq(void *handle, s32 playerNo, s32 bankNo, s32 playerPrio, NNSSndArcSeqInfo *info, s32 seqNo);
s32 StartSeqArc(void *handle, s32 playerNo, u32 bankNo, s32 playerPrio, NNSSndSeqArcSeqInfo *sound,
                NNSSndSeqArc *seqArc, s32 seqArcNo, s32 index);

#ifdef __cplusplus
}
#endif
