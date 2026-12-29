#pragma once

#include "System/types.h"

// The bits of the flags of an overlay (mCompressedSizeAndFlags.f.mFlag)
#define OVERLAY_FLAG_COMPRESSED 1
#define OVERLAY_FLAG_HAS_DIGEST 2
#include "mounted_archive_unmount.h"

// The info of one overlay: its id, RAM address and sizes, static initializers, file id, compressed size with its flags,
// the table selector and the file offset and length.
typedef struct FSOverlayInfo {
    // the first 0x20 bytes are the record of the overlay table
    union {
        /* 00 */ u8 mTableEntry[0x20];
        struct {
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
        };
    };
    /* 20 */ u32 mTarget;
    /* 24 */ u32 mFileOffset;
    /* 28 */ u32 mFileLength;
} FSOverlayInfo;

#ifdef __cplusplus
extern "C" {
#endif

void FS_ClearOverlayImage(FSOverlayInfo *info);
void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info);

s32 FSi_GetOverlayBinarySize(FSOverlayInfo *info);

#ifdef __cplusplus
}
#endif

typedef struct OverlayDigest {
    /* 00 */ u8 mDigest[0x14];
} OverlayDigest;

typedef struct DigestKey {
    /* 00 */ const void *mBytes;
    /* 04 */ u32 mLength;
} DigestKey;

#ifdef __cplusplus
extern "C" {
#endif

u32 FSi_CompareDigest(const OverlayDigest *expected, const u8 *data, u32 size);
void FS_StartOverlay(FSOverlayInfo *info);

#ifdef __cplusplus
}
#endif

// Node of the list at gGlobalDestructorChain that FS_EndOverlay walks.
typedef struct MWiDestructorChain {
    /* 00 */ struct MWiDestructorChain *mNext;
    /* 04 */ void (*mDtor)(void *);
    /* 08 */ void *mObj;
} MWiDestructorChain;

#ifdef __cplusplus
extern "C" {
#endif

void FS_EndOverlay(FSOverlayInfo *info);

u32 FS_UnloadOverlayImage(FSOverlayInfo *info);

u32 FS_LoadOverlay(u32 selector, u32 index);
u32 FS_UnloadOverlay(u32 selector, u32 index);

extern const u8 fsi_def_digest_key[0x40];

u32 FSi_LoadOverlayInfoCore(FSOverlayInfo *info, u32 selector, u32 index, FSArchive *archive, u8 *base0, u32 size0,
                            u8 *base1, u32 size1);

u32 FS_LoadOverlayInfo(FSOverlayInfo *info, u32 selector, u32 index);
u32 FS_LoadOverlayImage(FSOverlayInfo *info);

// The digest table of the overlays, which stands outside the C files.
extern struct OverlayDigest gOverlayDigests[];
extern struct OverlayDigest gOverlayDigestsEnd[];
#ifdef __cplusplus
}
#endif
