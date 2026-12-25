#pragma once

#include "types.h"
#include "code_02068e10.h"

#define DIR_ID_LOW12_MASK 0xfff

// The info of one overlay: its id, RAM address and sizes, static initializers, file id, compressed size with its flags,
// the table selector and the file offset and length.
typedef struct FSOverlayInfo {
    /* 00 */ u32 mId;
    /* 04 */ u8 *mRamAddress;
    /* 08 */ s32 mRamSize;
    /* 0c */ s32 mBssSize;
    /* 10 */ void (**mSinitInit)(void);
    /* 14 */ void (**mSinitInitEnd)(void);
    /* 18 */ s32 mFileId;
    /* 1c */ union {
        struct {
            u32 mCompressed : 24;
            u32 mFlag : 8;
        } f;
        u8 bytes[4];
    } mCompressedSizeAndFlags;
    /* 20 */ u32 mTarget;
    /* 24 */ u32 mFileOffset;
    /* 28 */ u32 mFileLength;
} FSOverlayInfo;

#ifdef __cplusplus
extern "C" {
#endif

void FS_ClearOverlayImage(FSOverlayInfo *info);
void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info);

#ifdef __cplusplus
}
#endif
