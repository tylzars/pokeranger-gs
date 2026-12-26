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
    u32 v1;
    FSFile *v2;
    FSFile *v3;
    u32 v4;

    v1 = OS_DisableInterrupts();
    if (((archive->mFlag & ARCHIVE_FLAG_LOADED) ? 1 : 0) != 0) {
        archive->mFlag;
        v4 = FS_SuspendArchive(archive);
        archive->mFlag |= ARCHIVE_FLAG_UNLOADING;
        v2 = archive->mList.mNext;
        if (v2 != 0) {
            do {
                v3 = v2->mLink.mNext;
                FSi_ReleaseCommand(v2, ARCHIVE_RESULT_CANCELED);
                v2 = v3;
            } while (v3 != 0);
        }
        archive->mList.mNext = 0;
        if (v4 != 0) {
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
    OS_RestoreInterrupts(v1);
    return 1;
}

u32 FS_LoadArchiveTables(FSArchive *a0, void *a1, u32 a2) {
    FSFile v1;
    u32 v2;

    v2 = ((a0->mFatSize + a0->mFntSize + 32) + 31) & ~31;
    if (v2 <= a2) {
        u8 *v3 = (u8 *) (((u32) a1 + 31) & ~31);
        FS_InitFile(&v1);
        if (FS_OpenFileDirect(&v1, a0, a0->mFat, a0->mFat + a0->mFatSize, -1) != 0) {
            if (FS_ReadFile(&v1, v3, a0->mFatSize) < 0) {
                MI_CpuFill8(v3, 0, a0->mFatSize);
            }
            FS_CloseFile(&v1);
        }
        a0->mFat = (u32) v3;
        v3 += a0->mFatSize;
        if (FS_OpenFileDirect(&v1, a0, a0->mFnt, a0->mFnt + a0->mFntSize, -1) != 0) {
            if (FS_ReadFile(&v1, v3, a0->mFntSize) < 0) {
                MI_CpuFill8(v3, 0, a0->mFntSize);
            }
            FS_CloseFile(&v1);
        }
        a0->mFnt = (u32) v3;
        a0->mLoadMem = (u32) a1;
        a0->mTable = FSi_ReadMemoryCore;
        a0->mFlag |= 4;
    }
    return v2;
}

s32 FS_UnloadArchiveTables(FSArchive *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    v2 = (a0->mFlag & 2) != 0;
    if (v2 != 0) {
        v3 = FS_SuspendArchive(a0);
        v4 = (a0->mFlag & 4) != 0;
        if (v4 != 0) {
            a0->mFlag = a0->mFlag & ~4;
            v1 = a0->mLoadMem;
            a0->mLoadMem = 0;
            a0->mFat = a0->mFatBak;
            a0->mFnt = a0->mFntBak;
            a0->mTable = a0->mRead;
        }
        if (v3 != 0) {
            FS_ResumeArchive(a0);
        }
    }
    return v1;
}

u32 FS_SuspendArchive(FSArchive *a0) {
    u32 v1 = OS_DisableInterrupts();
    u32 v2 = ((a0->mFlag & FS_ARCHIVE_STOPPED) ? TRUE : FALSE) == 0;
    if (v2) {
        BOOL v3 = (a0->mFlag & ARCHIVE_FLAG_RUNNING) ? TRUE : FALSE;
        u32 v4 = a0->mFlag;
        if (v3 != 0) {
            a0->mFlag = v4 | FS_ARCHIVE_STOP_REQUESTED;
            do {
                OS_SleepThread(&a0->mStatQ);
            } while (((a0->mFlag & FS_ARCHIVE_STOP_REQUESTED) ? TRUE : FALSE) != 0);
        } else {
            a0->mFlag = v4 | FS_ARCHIVE_STOPPED;
        }
    }
    OS_RestoreInterrupts(v1);
    return v2;
}

// Lets a suspended archive start commands again; returns whether it was not suspended.
u32 FS_ResumeArchive(FSArchive *archive) {
    FSFile *next;
    u32 savedInterrupts;
    u32 result;

    next = 0;
    savedInterrupts = OS_DisableInterrupts();
    result = ((archive->mFlag & ARCHIVE_FLAG_BIT_SUSPENDED) ? 1 : 0) == 0;
    if (!result) {
        archive->mFlag &= ~ARCHIVE_FLAG_BIT_SUSPENDED;
        next = FSi_NextCommand(archive);
    }
    OS_RestoreInterrupts(savedInterrupts);
    if (next != 0) {
        FSi_ExecuteAsyncCommand(next);
    }
    return result;
}
