#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_020689cc.h"

#ifdef __cplusplus
extern "C" {
#endif

void *NNS_FndAllocFromFrmHeapEx(NNSFndHeapHandle heap, u32 size, int alignment);
void NNS_FndFreeToFrmHeap(NNSFndHeapHandle heap, int mode);

#ifdef __cplusplus
}
#endif

s32 func_0208dc10(s32 a);

static inline s32 func_020567f4_inline(s32 a) {
    return func_0208dc10(a);
}

#ifdef __cplusplus
extern "C" {
#endif

u32 NNS_FndGetAllocatableSizeForFrmHeapEx(NNSFndHeapHandle heap, s32 alignment);

#ifdef __cplusplus
}
#endif

#define ARCHIVE_BLOCK_FAT 0x46415442
#define ARCHIVE_BLOCK_FNT 0x464e5442
#define ARCHIVE_BLOCK_IMAGE 0x46494d47
#define ARCHIVE_BLOCK_HEADER_SIZE 8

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

#ifdef __cplusplus
extern "C" {
#endif

BOOL NNS_FndRecordStateForFrmHeap(NNSFndHeapHandle heap, u32 tagName);
BOOL NNS_FndFreeByStateToFrmHeap(NNSFndHeapHandle heap, u32 tagName);
u32 ArchiveHeaderMatches(NNSiFndArchiveHeader *header);

#ifdef __cplusplus
}
#endif
