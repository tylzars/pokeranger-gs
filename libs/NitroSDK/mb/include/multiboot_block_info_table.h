#pragma once

#include "System/types.h"
#include "multiboot_child_user_queries.h"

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

#ifdef __cplusplus
}
#endif
