#include "code_0207db68.h"

s32 func_0207d6e4(FSFile *a0, void *a1, s32 a2);
void FS_ClearOverlayImage(FSOverlayInfo *info);
void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info);
u32 FS_CloseFile(FSFile *file);
BOOL FS_OpenFileFast(FSFile *file, FSFileID fileID);
s32 func_0207d9f0(FSOverlayInfo *a0);
void FS_InitFile(FSFile *file);
extern FSArchive fsi_arc_rom;
asm void MI_CpuCopy8(const void *src, void *dest, u32 size);
u32 func_0207da70(FSOverlayInfo *v1, u32 v2, u32 v3, FSArchive *v4, u32 v5, u32 v6, u32 v7, u32 v8);
extern CARDRomRegion data_020c8504;
extern CARDRomRegion data_020c850c;

u32 FS_LoadOverlayInfo(FSOverlayInfo *info, u32 selector, u32 index) {
    FSFile d;
    FSFileID e;
    CARDRomRegion *f;
    CARDRomRegion *h;
    CARDRomRegion *i;

    if (selector == 0) {
        f = &data_020c8504;
    } else {
        f = &data_020c850c;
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
    return func_0207da70(info, selector, index, &fsi_arc_rom, h->mOffset, h->mLength, i->mOffset, i->mLength);
}

u32 FS_LoadOverlayImage(FSOverlayInfo *info) {
    FSFileID fileID;
    FSFile file;
    s32 size;

    FS_InitFile(&file);
    FS_GetOverlayFileID(&fileID, info);
    if (FS_OpenFileFast(&file, fileID) == 0) {
        return 0;
    }
    size = func_0207d9f0(info);
    FS_ClearOverlayImage(info);
    if (size != func_0207d6e4(&file, info->mRamAddress, size)) {
        FS_CloseFile(&file);
        return 0;
    }
    FS_CloseFile(&file);
    return 1;
}
