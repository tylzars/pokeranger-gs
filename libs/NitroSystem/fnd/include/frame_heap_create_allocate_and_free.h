#pragma once

#include "System/types.h"
#include "linked_list_add_remove_and_walk.h"

#ifdef __cplusplus
extern "C" {
#endif

void *NNS_FndAllocFromFrmHeapEx(NNSFndHeapHandle heap, u32 size, int alignment);
void NNS_FndFreeToFrmHeap(NNSFndHeapHandle heap, int mode);

#ifdef __cplusplus
}
#endif

u32 Abs(u32 value);

static inline s32 AbsWrapper(s32 value) {
    return Abs(value);
}

#ifdef __cplusplus
extern "C" {
#endif

u32 NNS_FndGetAllocatableSizeForFrmHeapEx(NNSFndHeapHandle heap, s32 alignment);

#ifdef __cplusplus
}
#endif

typedef struct NNSiFndArchiveHeader {
    /* 00 */ u32 mSignature;
    /* 04 */ u16 mByteOrder;
    /* 06 */ u16 mVersion;
    /* 08 */ u8 mFileSize[4];
    /* 0c */ u16 mHeaderSize;
    /* 0e */ u16 mDataBlocks;
} NNSiFndArchiveHeader;

// Values of NNSiFndArchiveHeader.mSignature, mByteOrder and mVersion that ArchiveHeaderMatches accepts; the
// signature is the ASCII tag "NARC".
#define ARCHIVE_HEADER_SIGNATURE 0x4352414e

#define ARCHIVE_HEADER_BYTE_ORDER 0xfffe

#define ARCHIVE_HEADER_VERSION 0x100

// Tags of the blocks of an archive file and the size of the header each starts with
#define ARCHIVE_BLOCK_FAT 0x46415442
#define ARCHIVE_BLOCK_FNT 0x464e5442
#define ARCHIVE_BLOCK_IMAGE 0x46494d47
#define ARCHIVE_BLOCK_HEADER_SIZE 8
#ifdef __cplusplus
extern "C" {
#endif

BOOL NNS_FndRecordStateForFrmHeap(NNSFndHeapHandle heap, u32 tagName);
BOOL NNS_FndFreeByStateToFrmHeap(NNSFndHeapHandle heap, u32 tagName);
u32 ArchiveHeaderMatches(NNSiFndArchiveHeader *header);

#ifdef __cplusplus
}
#endif
