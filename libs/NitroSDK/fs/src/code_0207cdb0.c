#include "code_0207cdb0.h"
#include "archive_register_load_and_command_queue.h"
#include "code_020776b4.h"
#include "code_02079d64.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0207d490.h"
#include "code_0207c77c.h"

u32 FS_SuspendArchive(FSArchive *a0);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
OSIntrMode OS_DisableInterrupts(void);
u32 FS_ResumeArchive(FSArchive *a0);
void FSi_ReleaseCommand(FSFile *file, FSResult result);
FSResult FSi_WriteMemCallback(FSArchive *archive, const void *src, u32 pos, u32 size);
FSResult FSi_ReadMemCallback(FSArchive *archive, void *dst, u32 pos, u32 size);

BOOL FS_LoadArchive(FSArchive *archive, u8 *base, u32 fat, u32 fat_size, u32 fnt, u32 fnt_size,
                    FS_ARCHIVE_READ_FUNC read_func, FS_ARCHIVE_WRITE_FUNC write_func) {
    archive->mBase = base;
    archive->mFatSize = fat_size;
    archive->mFat = archive->mFatBak = fat;
    archive->mFntSize = fnt_size;
    archive->mFnt = archive->mFntBak = fnt;
    archive->mRead = read_func != NULL ? read_func : FSi_ReadMemCallback;
    archive->mWrite = write_func != NULL ? write_func : FSi_WriteMemCallback;
    archive->mTable = archive->mRead;
    archive->mLoadMem = 0;
    archive->mFlag |= ARCHIVE_FLAG_LOADED;
    return TRUE;
}

u32 FS_UnloadArchive(FSArchive *archive) {
    u32 savedInterrupts;
    FSFile *file;
    FSFile *next;
    u32 suspendedHere;

    savedInterrupts = OS_DisableInterrupts();
    if (((archive->mFlag & ARCHIVE_FLAG_LOADED) ? 1 : 0) != 0) {
        archive->mFlag;
        suspendedHere = FS_SuspendArchive(archive);
        archive->mFlag |= ARCHIVE_FLAG_UNLOADING;
        file = archive->mList.mNext;
        if (file != 0) {
            do {
                next = file->mLink.mNext;
                FSi_ReleaseCommand(file, ARCHIVE_RESULT_CANCELED);
                file = next;
            } while (next != 0);
        }
        archive->mList.mNext = 0;
        if (suspendedHere != 0) {
            FS_ResumeArchive(archive);
        }
        archive->mBase = 0;
        archive->mFat = 0;
        archive->mFatSize = 0;
        archive->mFnt = 0;
        archive->mFntSize = 0;
        archive->mFntBak = 0;
        archive->mFatBak = archive->mFntBak;
        archive->mFlag &= ~(ARCHIVE_FLAG_LOADED | ARCHIVE_FLAG_CANCEL_PENDING | ARCHIVE_FLAG_UNLOADING);
    }
    OS_RestoreInterrupts(savedInterrupts);
    return 1;
}

u32 FS_LoadArchiveTables(FSArchive *archive, void *mem, u32 maxSize) {
    FSFile tableFile;
    u32 totalSize;

    totalSize = ((archive->mFatSize + archive->mFntSize + 32) + 31) & ~31;
    if (totalSize <= maxSize) {
        u8 *tableDst = (u8 *) (((u32) mem + 31) & ~31);
        FS_InitFile(&tableFile);
        if (FS_OpenFileDirect(&tableFile, archive, archive->mFat, archive->mFat + archive->mFatSize, -1) != 0) {
            if (FS_ReadFile(&tableFile, tableDst, archive->mFatSize) < 0) {
                MI_CpuFill8(tableDst, 0, archive->mFatSize);
            }
            FS_CloseFile(&tableFile);
        }
        archive->mFat = (u32) tableDst;
        tableDst += archive->mFatSize;
        if (FS_OpenFileDirect(&tableFile, archive, archive->mFnt, archive->mFnt + archive->mFntSize, -1) != 0) {
            if (FS_ReadFile(&tableFile, tableDst, archive->mFntSize) < 0) {
                MI_CpuFill8(tableDst, 0, archive->mFntSize);
            }
            FS_CloseFile(&tableFile);
        }
        archive->mFnt = (u32) tableDst;
        archive->mLoadMem = (u32) mem;
        archive->mTable = FSi_ReadMemoryCore;
        archive->mFlag |= 4;
    }
    return totalSize;
}

s32 FS_UnloadArchiveTables(FSArchive *archive) {
    s32 mem;
    s32 isLoaded;
    s32 suspendedHere;
    s32 tablesInMemory;

    mem = 0;
    isLoaded = (archive->mFlag & 2) != 0;
    if (isLoaded != 0) {
        suspendedHere = FS_SuspendArchive(archive);
        tablesInMemory = (archive->mFlag & 4) != 0;
        if (tablesInMemory != 0) {
            archive->mFlag = archive->mFlag & ~4;
            mem = archive->mLoadMem;
            archive->mLoadMem = 0;
            archive->mFat = archive->mFatBak;
            archive->mFnt = archive->mFntBak;
            archive->mTable = archive->mRead;
        }
        if (suspendedHere != 0) {
            FS_ResumeArchive(archive);
        }
    }
    return mem;
}

u32 FS_SuspendArchive(FSArchive *archive) {
    u32 savedInterrupts = OS_DisableInterrupts();
    u32 result = ((archive->mFlag & FS_ARCHIVE_STOPPED) ? TRUE : FALSE) == 0;
    if (result) {
        BOOL isRunning = (archive->mFlag & ARCHIVE_FLAG_RUNNING) ? TRUE : FALSE;
        u32 flags = archive->mFlag;
        if (isRunning != 0) {
            archive->mFlag = flags | FS_ARCHIVE_STOP_REQUESTED;
            do {
                OS_SleepThread(&archive->mStatQ);
            } while (((archive->mFlag & FS_ARCHIVE_STOP_REQUESTED) ? TRUE : FALSE) != 0);
        } else {
            archive->mFlag = flags | FS_ARCHIVE_STOPPED;
        }
    }
    OS_RestoreInterrupts(savedInterrupts);
    return result;
}

// Lets a suspended archive start commands again; returns whether it was not suspended.
u32 FS_ResumeArchive(FSArchive *archive) {
    FSFile *next = NULL;
    u32 savedInterrupts = OS_DisableInterrupts();
    u32 result = ((archive->mFlag & FS_ARCHIVE_STOPPED) ? TRUE : FALSE) == 0;
    if (!result) {
        archive->mFlag &= ~FS_ARCHIVE_STOPPED;
        next = FSi_NextCommand(archive);
    }
    OS_RestoreInterrupts(savedInterrupts);
    if (next != NULL) {
        FSi_ExecuteAsyncCommand(next);
    }
    return result;
}
