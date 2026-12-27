#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"
#include "code_02068e10.h"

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
#ifdef __cplusplus
}
#endif

#include "sound_archive_stream_player.h"

#ifdef __cplusplus
extern "C" {
#endif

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

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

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

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u32 NNS_SndArcGetFileSize(u32 fileId);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void *NNS_SndArcGetFileAddress(u32 fileId);
void NNS_SndArcSetFileAddress(u32 fileId, void *address);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void InfoDisposeCallback(void *mem, u32 size, void *data1, u32 data2);

#ifdef __cplusplus
}
#endif
