#pragma once

#include "System/types.h"
#include "multiboot.h"

#ifdef __cplusplus
extern "C" {
#endif

void MBi_EndTaskThread(void (*done)(void));

#ifdef __cplusplus
}
#endif

struct PieceState;

struct PieceState {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ MbRequestPieceBuf *mPieceBuffer;
    /* 08 */ s32 mPieceSize;
    /* 0c */ s32 mPieceCount;
    /* 10 */ s32 mBufSize;
};

#ifdef __cplusplus
extern "C" {
#endif

void MBi_SetChildMPMaxSize(s32 packetSize);
void MBi_SetParentPieceBuffer(MbRequestPieceBuf *buffer);
void MBi_ClearParentPieceBuffer(s32 child);

#ifdef __cplusplus
}
#endif

// Values of MBiCacheInfo.mState.
enum {
    MULTIBOOT_CACHE_EMPTY,
    MULTIBOOT_CACHE_LOADING,
    MULTIBOOT_CACHE_LOADED, // dropped when a block outside the cache is read
    MULTIBOOT_CACHE_FIXED
};

#ifdef __cplusplus
extern "C" {
#endif

void MBi_InitCache(MBiCacheList *table);
void MBi_AttachCacheBuffer(MBiCacheList *table, u32 offset, u32 size, u8 *data, u32 value);

s32 MBi_ReadFromCache(MBiCacheList *table, s32 offset, void *destination, u32 byteCount);

void MBi_ReloadCache(WorkerTask *job);

#ifdef __cplusplus
}
#endif
