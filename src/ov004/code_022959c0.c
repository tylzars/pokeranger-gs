#include "ov004/code_022959c0.h"
#include "lock_id_allocate.h"
#include "code_0207cc78.h"
#include "code_0207d760.h"
#include "code_0207d6e4.h"
#include "code_02076e84.h"
#include "code_020792f0.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02297538.h"
#include "types.h"
#include "code_02083370.h"
#include "code_0207c77c.h"
#include "code_0207cdb0.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_02068e10.h"
#include "code_02076ecc.h"
#include "code_02083c0c.h"
#include "ov004/code_02297ef4_ov004.h"
#include "ov004/code_02297ecc.h"
#include "ov004/code_0227e120.h"
#include "ov004/messages.h"
#include "code_02079fa8.h"
#include "code_0208e2f0.h"
#include "string.h"

const char data_ov004_022afef4[4] = "dwc";

DwcArchive *gDwcArchive;

void func_ov004_022959c0(void) {
    FSFile v6;
    char v1[0x80];
    u32 v2[2];
    u32 v3[2];
    u32 v4;
    u32 v5;

    gDwcArchive = (DwcArchive *) func_ov004_022975e8(sizeof(DwcArchive), 4);
    FS_InitFile(&v6);
    if (FS_OpenFile(&v6, "rom:/dwc/utility.bin") == 0) {
        func_020793c0();
    }
    gDwcArchive->mLockId = OS_GetLockID();
    v4 = v6.mProp.w.mUnk_04;
    func_0207d6e4(&v6, v2, sizeof(v2));
    func_0207d6e4(&v6, v3, sizeof(v3));
    FS_CloseFile(&v6);
    FS_InitArchive(&gDwcArchive->mArchive);
    if (FS_RegisterArchiveName(&gDwcArchive->mArchive, data_ov004_022afef4, 3) == 0) {
        func_020793c0();
    }
    FS_SetArchiveProc(&gDwcArchive->mArchive, func_ov004_02295bfc, 0x602);
    if (FS_LoadArchive(&gDwcArchive->mArchive, (u8 *) v4, v3[0], v3[1], v2[0], v2[1], DwcArchiveReadCallback,
                       func_ov004_02295cb0) == 0) {
        func_020793c0();
    }
    v5 = func_0207cee0(&gDwcArchive->mArchive, NULL, 0);
    gDwcArchive->mTables = func_ov004_022975e8(v5, 4);
    func_0207cee0(&gDwcArchive->mArchive, gDwcArchive->mTables, v5);
    gDwcArchive->mStack = CreateFilledPointerStack(0x20, gDwcArchive->mStackStorage, 4);
    OS_SPrintf(v1, "%s:/", data_ov004_022afef4);
    FS_ChangeDir(v1);
}

void ReleaseDwcArchive(void) {
    FS_ChangeDir("rom:/");
    func_0207d004(&gDwcArchive->mArchive);
    FS_UnloadArchive(&gDwcArchive->mArchive);
    func_0207cd2c(&gDwcArchive->mArchive);
    func_02076e84(gDwcArchive->mLockId);
    gDwcArchive->mLockId = 0;
    FreeExpHeapBlockAndClearPointer(&gDwcArchive->mTables);
    gDwcArchive->mTables = NULL;
    FreeExpHeapBlockAndClearPointer(&gDwcArchive);
}

FSResult func_ov004_02295bfc(FSFile *a0, FSCommandType a1) {
    switch (a1) {
        case 9:
            CARD_LockRom(gDwcArchive->mLockId);
            return 0;
        case 0xa:
            CARD_UnlockRom(gDwcArchive->mLockId);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}

void func_ov004_02295ca0(void *arg);

s32 DwcArchiveReadCallback(FSArchive *archive, void *dst, u32 offset, u32 length) {
    CARDi_ReadRom(0xffffffff, offset + (u32) archive->mBase, dst, length, func_ov004_02295ca0, archive, 1);
    return ARCHIVE_RESULT_RUNNING_IN_BACKGROUND;
}

void func_ov004_02295ca0(void *a0) {
    FS_NotifyArchiveAsyncEnd((FSArchive *) a0, 0);
}

FSResult func_ov004_02295cb0(FSArchive *a0, const void *a1, u32 a2, u32 a3) {
    return 1;
}

void *func_ov004_022975e8(u32 size, s32 alignment);
OamEntry *GetOamBufferEntry(int screen, int index);
void func_ov004_02297fa4(ListNode *list, void *node);
void func_ov004_02297fb4(ListNode *list, void *node);
PointerStack *CreateFilledPointerStack(s32 count, void *buffer, s32 stride);
extern OamRanges *gOamRanges;
void PushPointerStack(PointerStack *stack, void *pointer);
extern DwcArchive *gDwcArchive;
void FreeExpHeapBlockAndClearPointer(void *storage);
void *PopPointerStack(PointerStack *stack);
void *func_ov004_022975e8(u32 size, s32 alignment);

void *LoadFile(const u8 *path, u32 *outSize, s32 alignment) {
    FSFile file;
    void *fileData;
    u32 size;
    s32 readAlignment;

    PopPointerStack(gDwcArchive->mStack);
    FS_InitFile(&file);
    if (FS_OpenFile(&file, path) == 0) {
        func_020793c0();
    }
    size = file.mProp.w.mUnk_08 - file.mProp.w.mUnk_04;
    if (outSize != NULL) {
        *outSize = size;
    }
    if (AreStringEndsEqual(path, ".l", 2) != 0) {
        readAlignment = -4;
    } else {
        readAlignment = alignment;
    }
    fileData = func_ov004_022975e8(size, readAlignment);
    func_0207d6e4(&file, fileData, size);
    FS_CloseFile(&file);
    if (readAlignment > 0) {
        return fileData;
    }
    size = *(u32 *) fileData >> 8;
    if (outSize != NULL) {
        *outSize = size;
    }
    {
        void *uncompressed = func_ov004_022975e8(size, alignment);

        func_02079fa8(fileData, uncompressed);
        FreeExpHeapBlockAndClearPointer(&fileData);
        return uncompressed;
    }
}

void DeleteLoadedFile(void *block, ...) {
    FreeExpHeapBlockAndClearPointer(&block);
    PushPointerStack(gDwcArchive->mStack, block);
}

BOOL AreStringEndsEqual(const u8 *first, const char *second, s32 endLength) {
    s32 firstLength = strlen(first);
    s32 secondLength = strlen(second);

    if (firstLength < endLength || secondLength < endLength) {
        return 0;
    }
    if (memcmp(first + (firstLength - endLength), second + (secondLength - endLength), endLength) == 0) {
        return 1;
    }
    return 0;
}
