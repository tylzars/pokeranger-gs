#include "ov004/code_02295cb8.h"
#include "ov004/wifi_utility_archive.h"
#include "ov004/pointer_stack.h"
#include "ov004/exp_heap.h"
#include "main/code_02274d3c_types.h"
#include "types.h"
#include "code_02083370.h"
#include "code_02083c0c.h"
#include "code_0207c77c.h"
#include "code_0207cc78.h"
#include "code_0207cdb0.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "code_0207d760.h"
#include "code_0207d82c.h"
#include "fs_archive.h"
#include "code_02076e84.h"
#include "code_02076ecc.h"
#include "code_0207bba0.h"
#include "code_02068e10.h"
#include "code_020792f0.h"

const char gDwcArchiveName[4] = "dwc";

DwcArchive *gDwcArchive;

void InitDwcArchive(void) {
    FSFile file;
    char dirPath[0x80];
    u32 fntRegion[2];
    u32 fatRegion[2];
    u32 base;
    u32 tablesSize;

    gDwcArchive = (DwcArchive *) AllocZeroedExpHeapBlock(sizeof(DwcArchive), 4);
    FS_InitFile(&file);
    if (FS_OpenFile(&file, "rom:/dwc/utility.bin") == FALSE) {
        OS_Terminate();
    }
    gDwcArchive->mLockId = OS_GetLockID();
    base = file.mProp.w.mUnk_04;
    FS_ReadFile(&file, fntRegion, sizeof(fntRegion));
    FS_ReadFile(&file, fatRegion, sizeof(fatRegion));
    FS_CloseFile(&file);
    FS_InitArchive(&gDwcArchive->mArchive);
    if (FS_RegisterArchiveName(&gDwcArchive->mArchive, gDwcArchiveName, 3) == FALSE) {
        OS_Terminate();
    }
    FS_SetArchiveProc(&gDwcArchive->mArchive, DwcArchiveProc,
                      (1 << FS_COMMAND_WRITE) | (1 << ARCHIVE_COMMAND_START_RUN) | (1 << ARCHIVE_COMMAND_STOP_RUN));
    if (FS_LoadArchive(&gDwcArchive->mArchive, (u8 *) base, fatRegion[0], fatRegion[1], fntRegion[0], fntRegion[1],
                       DwcArchiveReadCallback, DwcArchiveWriteCallback) == FALSE) {
        OS_Terminate();
    }
    tablesSize = FS_LoadArchiveTables(&gDwcArchive->mArchive, NULL, 0);
    gDwcArchive->mTables = AllocZeroedExpHeapBlock(tablesSize, 4);
    FS_LoadArchiveTables(&gDwcArchive->mArchive, gDwcArchive->mTables, tablesSize);
    gDwcArchive->mStack = CreateFilledPointerStack(0x20, gDwcArchive->mStackStorage, 4);
    OS_SPrintf(dirPath, "%s:/", gDwcArchiveName);
    FS_ChangeDir(dirPath);
}

void ReleaseDwcArchive(void) {
    FS_ChangeDir("rom:/");
    FS_UnloadArchiveTables(&gDwcArchive->mArchive);
    FS_UnloadArchive(&gDwcArchive->mArchive);
    FS_ReleaseArchiveName(&gDwcArchive->mArchive);
    OS_ReleaseLockID(gDwcArchive->mLockId);
    gDwcArchive->mLockId = 0;
    FreeExpHeapBlockAndClearPointer(&gDwcArchive->mTables);
    gDwcArchive->mTables = NULL;
    FreeExpHeapBlockAndClearPointer(&gDwcArchive);
}

FSResult DwcArchiveProc(FSFile *file, FSCommandType command) {
    switch (command) {
        case ARCHIVE_COMMAND_START_RUN:
            CARD_LockRom(gDwcArchive->mLockId);
            return ARCHIVE_RESULT_SUCCESS;
        case ARCHIVE_COMMAND_STOP_RUN:
            CARD_UnlockRom(gDwcArchive->mLockId);
            return ARCHIVE_RESULT_SUCCESS;
        case FS_COMMAND_WRITE:
            return ARCHIVE_RESULT_UNSUPPORTED;
        default:
            return ARCHIVE_RESULT_NOT_HANDLED;
    }
}

s32 DwcArchiveReadCallback(FSArchive *archive, void *dst, u32 offset, u32 length) {
    CARDi_ReadRom(0xffffffff, offset + (u32) archive->mBase, dst, length, DwcArchiveReadEndCallback, archive, 1);
    return ARCHIVE_RESULT_RUNNING_IN_BACKGROUND;
}

void DwcArchiveReadEndCallback(void *arg) {
    FS_NotifyArchiveAsyncEnd((FSArchive *) arg, ARCHIVE_RESULT_SUCCESS);
}

FSResult DwcArchiveWriteCallback(FSArchive *archive, const void *src, u32 offset, u32 length) {
    return ARCHIVE_RESULT_FAILED;
}
