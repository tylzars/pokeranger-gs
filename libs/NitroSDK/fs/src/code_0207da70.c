#include "code_0207da70.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "overlay_rom_loader.h"
#include "code_0207d490.h"
#include "fs_rom.h"
#include "code_0207dcf4.h"
#include "cache_flush_and_invalidate.h"
#include "code_020792f0.h"
#include "code_02079d64.h"
#include "code_0207e930.h"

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
    if (FS_ReadFile(&file, info, 0x20) != 0x20) {
        FS_CloseFile(&file);
        return 0;
    }
    FS_CloseFile(&file);
    info->mTarget = selector;
    FS_GetOverlayFileID(&fileID, info);
    if (FS_OpenFileFast(&file, fileID) == 0) {
        return 0;
    }
    info->mFileOffset = file.mProp.p.mUnk_04;
    info->mFileLength = file.mProp.p.mUnk_08 - file.mProp.p.mUnk_04;
    FS_CloseFile(&file);
    return 1;
}

s32 FS_ReadFile(FSFile *a0, void *a1, s32 a2);
void FS_ClearOverlayImage(FSOverlayInfo *info);
void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info);
u32 FS_CloseFile(FSFile *file);
BOOL FS_OpenFileFast(FSFile *file, FSFileID fileID);
s32 FSi_GetOverlayBinarySize(FSOverlayInfo *a0);
void FS_InitFile(FSFile *file);
extern FSArchive fsi_arc_rom;
asm void MI_CpuCopy8(const void *src, void *dest, u32 size);

u32 FS_LoadOverlayInfo(FSOverlayInfo *info, u32 selector, u32 index) {
    FSFile d;
    FSFileID e;
    CARDRomRegion *f;
    CARDRomRegion *h;
    CARDRomRegion *i;

    if (selector == 0) {
        f = &data_020c84fc.mFat;
    } else {
        f = &data_020c84fc.mFnt;
    }
    if (f->mOffset != 0) {
        if (index << 5 >= f->mLength) {
            return 0;
        }
        MI_CpuCopy8((u8 *) (f->mOffset + (index << 5)), info, 0x20);
        info->mTarget = selector;
        FS_InitFile(&d);
        FS_GetOverlayFileID(&e, info);
        if (FS_OpenFileFast(&d, e) == 0) {
            return 0;
        }
        info->mFileOffset = d.mProp.p.mUnk_04;
        info->mFileLength = d.mProp.p.mUnk_08 - d.mProp.p.mUnk_04;
        FS_CloseFile(&d);
        return 1;
    }
    h = &SYSTEM_WORK_PTR->mRomHeader.mHead.mOverlayTable0;
    i = &SYSTEM_WORK_PTR->mRomHeader.mHead.mOverlayTable1;
    return FSi_LoadOverlayInfoCore(info, selector, index, &fsi_arc_rom, h->mOffset, h->mLength, i->mOffset, i->mLength);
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

s32 FSi_GetOverlayBinarySize(FSOverlayInfo *a0);
extern OverlayDigest data_020aa084_end[];
extern OverlayDigest data_020aa084[];
void MIi_UncompressBackward(void *bottom);
extern const u8 data_020a18b4[0x40];
const u8 data_020a18b4[0x40] = {
    0x21, 0x06, 0xc0, 0xde, 0xba, 0x98, 0xce, 0x3f, 0xa6, 0x92, 0xe3, 0x9d, 0x46, 0xf2, 0xed, 0x01,
    0x76, 0xe3, 0xcc, 0x08, 0x56, 0x23, 0x63, 0xfa, 0xca, 0xd4, 0xec, 0xdf, 0x9a, 0x62, 0x78, 0x34,
    0x8f, 0x6d, 0x63, 0x3c, 0xfe, 0x22, 0xca, 0x92, 0x20, 0x88, 0x97, 0x23, 0xd2, 0xcf, 0xae, 0xc2,
    0x32, 0x67, 0x8d, 0xfe, 0xca, 0x83, 0x64, 0x98, 0xac, 0xfd, 0x3e, 0x37, 0x87, 0x46, 0x58, 0x24,
};
DigestKey data_020a9834 = {data_020a18b4, sizeof(data_020a18b4)};

u32 FSi_CompareDigest(const OverlayDigest *v1, const u8 *v2, u32 v3) {
    u8 d[0x14];
    u8 e[0x40];
    u32 f;
    u32 *g;

    MI_CpuFill8(d, 0, sizeof(d));
    MI_CpuCopy8(data_020a9834.mBytes, e, data_020a9834.mLength);
    DGT_Hash2CalcHmac((s32) d, (s32) v2, (s32) v3, (s32) e, (s32) data_020a9834.mLength);
    f = 0;
    g = d;
    do {
        if (*g != *((u32 *) ((u8 *) v1 + f))) {
            break;
        }
        f = (u32) (f + 4);
        g++;
    } while (f < 0x14);
    return f == 0x14;
}

void FS_StartOverlay(FSOverlayInfo *info) {
    s32 b;
    u32 c;
    void (**d)(void);
    void (**e)(void);

    b = FSi_GetOverlayBinarySize(info);
    if (SYSTEM_WORK_PTR->mWmBootBuf.mBootType == 2) {
        c = 0;
        if (info->mCompressedSizeAndFlags.f.mFlag & 2) {
            if (info->mId < (data_020aa084_end - data_020aa084)) {
                c = FSi_CompareDigest(&data_020aa084[info->mId], info->mRamAddress, b);
            }
        }
        if (c == 0) {
            MI_CpuFill8(info->mRamAddress, 0, b);
            OS_Terminate();
            return;
        }
    }
    if (info->mCompressedSizeAndFlags.f.mFlag & 1) {
        MIi_UncompressBackward(info->mRamAddress + b);
    }
    DC_FlushRange(info->mRamAddress, info->mRamSize);
    d = info->mSinitInit;
    e = info->mSinitInitEnd;
    for (; d < e; d++) {
        if (*d != 0) {
            (*d)();
        }
    }
}
