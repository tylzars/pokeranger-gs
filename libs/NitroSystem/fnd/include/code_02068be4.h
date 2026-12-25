#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_020689cc.h"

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
