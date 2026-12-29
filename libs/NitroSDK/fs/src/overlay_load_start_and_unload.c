#include "overlay_load_start_and_unload.h"
#include "file_open_close_and_wait.h"
#include "file_read.h"
#include "file_direct_open.h"
#include "fs_rom.h"
#include "overlay_digest_and_start.h"
#include "cache_flush_and_invalidate.h"
#include "low_entropy_data_and_halt.h"
#include "cpu_byte_fill_copy.h"
#include "keyed_digest_calc.h"
#include "overlay_binary_size.h"
#include "rom_archive_init_and_callbacks.h"
#include "System/backward_decompress_and_autoload.h"
#include "card_locks_init_and_backup_identify.h"

u32 FSi_LoadOverlayInfoCore(FSOverlayInfo *info, u32 selector, u32 index, FSArchive *archive, u8 *base0, u32 size0,
                            u8 *base1, u32 size1) {
    FSFile file;
    FSFileID fileID;
    u32 offset;
    u8 *base;
    u32 size;

    if (selector == 0) {
        size = size0;
        base = base0;
    } else {
        size = size1;
        base = base1;
    }
    offset = index << 5;
    if (offset >= size) {
        return 0;
    }
    FS_InitFile(&file);
    if (FS_OpenFileDirect(&file, archive, (u32) (base + offset), (u32) (base + size), -1) == 0) {
        return 0;
    }
    if (FS_ReadFile(&file, info, sizeof(info->mTableEntry)) != sizeof(info->mTableEntry)) {
        FS_CloseFile(&file);
        return 0;
    }
    FS_CloseFile(&file);
    info->mTarget = selector;
    FS_GetOverlayFileID(&fileID, info);
    if (FS_OpenFileFast(&file, fileID) == 0) {
        return 0;
    }
    info->mFileOffset = file.mProp.file.mStart;
    info->mFileLength = file.mProp.file.mEnd - file.mProp.file.mStart;
    FS_CloseFile(&file);
    return 1;
}

u32 FS_LoadOverlayInfo(FSOverlayInfo *info, u32 selector, u32 index) {
    FSFile file;
    FSFileID fileID;
    CARDRomRegion *cachedTable;
    CARDRomRegion *overlayTable0;
    CARDRomRegion *overlayTable1;

    if (selector == 0) {
        cachedTable = &gFsRomWork.mFat;
    } else {
        cachedTable = &gFsRomWork.mFnt;
    }
    if (cachedTable->mOffset != 0) {
        if (index << 5 >= cachedTable->mLength) {
            return 0;
        }
        MI_CpuCopy8((u8 *) (cachedTable->mOffset + (index << 5)), info, sizeof(info->mTableEntry));
        info->mTarget = selector;
        FS_InitFile(&file);
        FS_GetOverlayFileID(&fileID, info);
        if (FS_OpenFileFast(&file, fileID) == 0) {
            return 0;
        }
        info->mFileOffset = file.mProp.file.mStart;
        info->mFileLength = file.mProp.file.mEnd - file.mProp.file.mStart;
        FS_CloseFile(&file);
        return 1;
    }
    overlayTable0 = &SYSTEM_WORK_PTR->mRomHeader.mHead.mOverlayTable0;
    overlayTable1 = &SYSTEM_WORK_PTR->mRomHeader.mHead.mOverlayTable1;
    return FSi_LoadOverlayInfoCore(info, selector, index, &fsi_arc_rom, overlayTable0->mOffset, overlayTable0->mLength,
                                   overlayTable1->mOffset, overlayTable1->mLength);
}

u32 FS_LoadOverlayImage(FSOverlayInfo *info) {
    FSFileID fileID;
    FSFile file;
    s32 size;

    FS_InitFile(&file);
    FS_GetOverlayFileID(&fileID, info);
    if (FS_OpenFileFast(&file, fileID) == FALSE) {
        return 0;
    }
    size = FSi_GetOverlayBinarySize(info);
    FS_ClearOverlayImage(info);
    if (size != FS_ReadFile(&file, info->mRamAddress, size)) {
        FS_CloseFile(&file);
        return 0;
    }
    FS_CloseFile(&file);
    return 1;
}

const u8 fsi_def_digest_key[0x40] = {
    0x21, 0x06, 0xc0, 0xde, 0xba, 0x98, 0xce, 0x3f, 0xa6, 0x92, 0xe3, 0x9d, 0x46, 0xf2, 0xed, 0x01,
    0x76, 0xe3, 0xcc, 0x08, 0x56, 0x23, 0x63, 0xfa, 0xca, 0xd4, 0xec, 0xdf, 0x9a, 0x62, 0x78, 0x34,
    0x8f, 0x6d, 0x63, 0x3c, 0xfe, 0x22, 0xca, 0x92, 0x20, 0x88, 0x97, 0x23, 0xd2, 0xcf, 0xae, 0xc2,
    0x32, 0x67, 0x8d, 0xfe, 0xca, 0x83, 0x64, 0x98, 0xac, 0xfd, 0x3e, 0x37, 0x87, 0x46, 0x58, 0x24,
};
DigestKey gDigestKey = {fsi_def_digest_key, sizeof(fsi_def_digest_key)};

u32 FSi_CompareDigest(const OverlayDigest *expected, const u8 *data, u32 size) {
    u8 digest[0x14];
    u8 key[0x40];
    u32 offset;
    u32 *digestWord;

    MI_CpuFill8(digest, 0, sizeof(digest));
    MI_CpuCopy8(gDigestKey.mBytes, key, gDigestKey.mLength);
    DGT_Hash2CalcHmac((s32) digest, (s32) data, (s32) size, (s32) key, (s32) gDigestKey.mLength);
    offset = 0;
    digestWord = digest;
    do {
        if (*digestWord != *((u32 *) ((u8 *) expected + offset))) {
            break;
        }
        offset = (u32) (offset + 4);
        digestWord++;
    } while (offset < 0x14);
    return offset == 0x14;
}

void FS_StartOverlay(FSOverlayInfo *info) {
    s32 binarySize;
    u32 isValid;
    void (**initFunc)(void);
    void (**initEnd)(void);

    binarySize = FSi_GetOverlayBinarySize(info);
    if (SYSTEM_WORK_PTR->mWmBootBuf.mBootType == BOOT_TYPE_MULTIBOOT) {
        isValid = 0;
        if (info->mCompressedSizeAndFlags.f.mFlag & OVERLAY_FLAG_HAS_DIGEST) {
            if (info->mId < (gOverlayDigestsEnd - gOverlayDigests)) {
                isValid = FSi_CompareDigest(&gOverlayDigests[info->mId], info->mRamAddress, binarySize);
            }
        }
        if (isValid == 0) {
            MI_CpuFill8(info->mRamAddress, 0, binarySize);
            OS_Terminate();
            return;
        }
    }
    if (info->mCompressedSizeAndFlags.f.mFlag & OVERLAY_FLAG_COMPRESSED) {
        MIi_UncompressBackward(info->mRamAddress + binarySize);
    }
    DC_FlushRange(info->mRamAddress, info->mRamSize);
    initFunc = info->mSinitInit;
    initEnd = info->mSinitInitEnd;
    for (; initFunc < initEnd; initFunc++) {
        if (*initFunc != 0) {
            (*initFunc)();
        }
    }
}
