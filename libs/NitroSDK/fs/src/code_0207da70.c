#include "code_0207da70.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "overlay_rom_loader.h"
#include "code_0207d490.h"
#include "fs_rom.h"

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
