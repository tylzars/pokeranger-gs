#pragma once

#include "types.h"
#include "code_02087454.h"

// Filled by MBi_get_blockinfo.
typedef struct MB_BlockInfo {
    /* 00 */ u32 mChildAddress;
    /* 04 */ u32 mSize;
    /* 08 */ u32 mOffset;
    /* 0c */ u8 mSegmentNo;
    /* 0d */ u8 mUnk_0d[3];
} MB_BlockInfo;

// The block table made for a multiboot file: three mRangeOffsets and the four mChunkStarts.
typedef struct MB_BlockInfoTable {
    /* 00 */ u32 mRangeOffsets[3];
    /* 0c */ u16 mChunkStarts[4];
} MB_BlockInfoTable;

// The download file info of a multiboot file: ARM9 and ARM7 entry addresses, three segments and the auth code.
typedef struct MBDownloadFileInfo {
    /* 00 */ u32 mArm9EntryAddr;
    /* 04 */ u32 mArm7EntryAddr;
    /* 08 */ u8 mUnk_08[4];
    /* 0c */ MbSegmentInfo mSeg[3];
    /* 3c */ u8 mAuthCode[0x88];
    /* c4 */ u8 mReserved[0x20];
} MBDownloadFileInfo;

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
BOOL MBi_get_blockinfo(MB_BlockInfo *result, void *chunkTableData, u16 chunk, void *recordData);

#ifdef __cplusplus
}
#endif
