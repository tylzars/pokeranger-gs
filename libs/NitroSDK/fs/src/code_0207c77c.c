#include "code_0207c77c.h"
#include "code_0207cd2c.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0207cdb0.h"
#include "archive_register_load_and_command_queue.h"
#include "code_020776b4.h"
#include "code_02079d64.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "code_0207d490.h"

u32 FSi_GetPackedName(const u8 *name, int nameLen);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
OSIntrMode OS_DisableInterrupts(void);
extern UnkStruct_020c84e8 arc_list;
asm void MI_CpuFill8(void *dest, u8 data, u32 size);
void OS_SleepThread(OSThreadQueue *queue);
void FSi_ReleaseCommand(FSFile *file, FSResult result);
FSResult FSi_TranslateCommand(FSFile *file, FSCommandType command);
void OS_WakeupThread(OSThreadQueue *queue);
void FS_InitFile(FSFile *file);

// Cancels flagged commands, then starts the first queued command and returns it; returns 0 when a suspend is requested
// or done, or when the command's own thread waits for it (that thread is woken instead). With nothing to run it stops
// the archive's run and completes a requested suspend.
FSFile *FSi_NextCommand(FSArchive *archive) {
    u32 intr = OS_DisableInterrupts();
    FSFile *file, *next;
    if (((archive->mFlag & ARCHIVE_FLAG_CANCEL_PENDING) ? TRUE : FALSE) != 0) {
        archive->mFlag &= ~ARCHIVE_FLAG_CANCEL_PENDING;
        file = archive->mList.mNext;
        if (file != NULL) {
            do {
                next = file->mLink.mNext;
                if (((file->mStat & FS_FILE_CANCEL_REQUESTED) ? TRUE : FALSE) != 0) {
                    if (archive->mList.mNext == file) {
                        archive->mList.mNext = next;
                    }
                    FSi_ReleaseCommand(file, ARCHIVE_RESULT_CANCELED);
                    if (next == NULL) {
                        next = archive->mList.mNext;
                    }
                }
                file = next;
            } while (file != NULL);
        }
    }
    if (((archive->mFlag & FS_ARCHIVE_STOP_REQUESTED) ? TRUE : FALSE) == 0 &&
        ((archive->mFlag & FS_ARCHIVE_STOPPED) ? TRUE : FALSE) == 0 && (file = archive->mList.mNext) != NULL) {
        BOOL first = ((archive->mFlag & ARCHIVE_FLAG_RUNNING) ? TRUE : FALSE) == 0;
        if (first) {
            archive->mFlag |= ARCHIVE_FLAG_RUNNING;
        }
        OS_RestoreInterrupts(intr);
        if (first && (archive->mProcFlag & (1 << ARCHIVE_COMMAND_START_RUN))) {
            archive->mProc(file, ARCHIVE_COMMAND_START_RUN);
        }
        intr = OS_DisableInterrupts();
        file->mStat |= FILE_STAT_STARTED;
        if (((file->mStat & FILE_STAT_SYNC) ? TRUE : FALSE) != 0) {
            OS_WakeupThread(&file->mQueue);
            OS_RestoreInterrupts(intr);
            return NULL;
        }
        OS_RestoreInterrupts(intr);
        return file;
    }
    if (((archive->mFlag & ARCHIVE_FLAG_RUNNING) ? TRUE : FALSE) != 0) {
        archive->mFlag &= ~ARCHIVE_FLAG_RUNNING;
        if (archive->mProcFlag & (1 << ARCHIVE_COMMAND_STOP_RUN)) {
            FSFile procFile;
            FS_InitFile(&procFile);
            procFile.mArc = archive;
            archive->mProc(&procFile, ARCHIVE_COMMAND_STOP_RUN);
        }
    }
    if (((archive->mFlag & FS_ARCHIVE_STOP_REQUESTED) ? TRUE : FALSE) != 0) {
        archive->mFlag = (archive->mFlag & ~FS_ARCHIVE_STOP_REQUESTED) | FS_ARCHIVE_STOPPED;
        OS_WakeupThread(&archive->mStatQ);
    }
    OS_RestoreInterrupts(intr);
    return NULL;
}

void FSi_ExecuteAsyncCommand(FSFile *file) {
    FSArchive *archive = file->mArc;
    u32 intr;
    if (file == NULL) {
        return;
    }
    do {
        intr = OS_DisableInterrupts();
        file->mStat |= FILE_STAT_STARTED;
        if (((file->mStat & FILE_STAT_SYNC) ? TRUE : FALSE) != 0) {
            OS_WakeupThread(&file->mQueue);
            OS_RestoreInterrupts(intr);
            return;
        }
        file->mStat |= FILE_STAT_ASYNC;
        OS_RestoreInterrupts(intr);
        if (FSi_TranslateCommand(file, file->mCommand) == ARCHIVE_RESULT_RUNNING_IN_BACKGROUND) {
            return;
        }
        file = FSi_NextCommand(archive);
    } while (file != NULL);
}

// Runs one command to completion, then runs the commands queued behind it; returns 1 when the command finished without
// error.
u32 FSi_ExecuteSyncCommand(FSFile *file) {
    FSFile *next;

    FSi_ReleaseCommand(file, FSi_TranslateCommand(file, file->mCommand));
    next = FSi_NextCommand(file->mArc);
    if (next != 0) {
        FSi_ExecuteAsyncCommand(next);
    }
    return file->mError == ARCHIVE_RESULT_SUCCESS;
}

// Queues a command on its archive; returns 0 if the archive is unloading. A command not waited for is started or left
// queued and 1 is returned; a waited-for one runs here once it is its turn and its result is returned.
BOOL FSi_SendCommand(FSFile *file, FSCommandType command) {
    FSArchive *archive = file->mArc;
    u32 bit = 1 << command;
    u32 intr;
    FSFile *tail;
    FSFile *prev;
    FSFile *next;
    file->mCommand = command;
    file->mError = ARCHIVE_RESULT_PENDING;
    file->mStat |= FILE_STAT_BUSY;
    intr = OS_DisableInterrupts();
    if (archive->mFlag & ARCHIVE_FLAG_UNLOADING) {
        FSi_ReleaseCommand(file, ARCHIVE_RESULT_CANCELED);
        OS_RestoreInterrupts(intr);
        return FALSE;
    }
    if (bit & ARCHIVE_SYNC_COMMANDS_MASK) {
        file->mStat |= FILE_STAT_SYNC;
    }
    tail = (FSFile *) &archive->mList;
    prev = file->mLink.mPrev;
    next = file->mLink.mNext;
    if (prev != NULL) {
        prev->mLink.mNext = next;
    }
    if (next != NULL) {
        next->mLink.mPrev = prev;
    }
    while (tail->mLink.mNext != NULL) {
        tail = tail->mLink.mNext;
    }
    tail->mLink.mNext = file;
    file->mLink.mPrev = tail;
    file->mLink.mNext = NULL;
    if (((archive->mFlag & FS_ARCHIVE_STOPPED) ? TRUE : FALSE) == 0 &&
        ((archive->mFlag & ARCHIVE_FLAG_RUNNING) ? TRUE : FALSE) == 0) {
        archive->mFlag |= ARCHIVE_FLAG_RUNNING;
        OS_RestoreInterrupts(intr);
        if (archive->mProcFlag & (1 << ARCHIVE_COMMAND_START_RUN)) {
            archive->mProc(file, ARCHIVE_COMMAND_START_RUN);
        }
        intr = OS_DisableInterrupts();
        file->mStat |= FILE_STAT_STARTED;
        if (((file->mStat & FILE_STAT_SYNC) ? TRUE : FALSE) == 0) {
            OS_RestoreInterrupts(intr);
            FSi_ExecuteAsyncCommand(file);
            return TRUE;
        }
        OS_RestoreInterrupts(intr);
    } else {
        if (((file->mStat & FILE_STAT_SYNC) ? TRUE : FALSE) == 0) {
            OS_RestoreInterrupts(intr);
            return TRUE;
        }
        do {
            OS_SleepThread(&file->mQueue);
        } while (!(file->mStat & FILE_STAT_STARTED));
        OS_RestoreInterrupts(intr);
    }
    return FSi_ExecuteSyncCommand(file);
}

void FS_InitArchive(FSArchive *archive) {
    MI_CpuFill8(archive, 0, sizeof(FSArchive));
    archive->mSyncQ.mTail = NULL;
    archive->mSyncQ.mHead = NULL;
    archive->mStatQ.mTail = NULL;
    archive->mStatQ.mHead = NULL;
}

// Finds a registered archive by name.
FSArchive *FS_FindArchive(const u8 *name, s32 nameLen) {
    u32 packed;
    u32 savedInterrupts;
    FSArchive *archive;

    packed = FSi_GetPackedName(name, nameLen);
    savedInterrupts = OS_DisableInterrupts();
    archive = arc_list.mName;
    while (archive != 0 && archive->mName != packed) {
        archive = archive->mNext;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return archive;
}

BOOL FS_RegisterArchiveName(FSArchive *archive, const char *name, u32 nameLen) {
    BOOL result = FALSE;
    u32 intr = OS_DisableInterrupts();
    if (FS_FindArchive(name, nameLen) == NULL) {
        if (arc_list.mName == NULL) {
            arc_list.mName = archive;
            arc_list.mNext.h.mArc = archive;
            arc_list.mNext.h.mPos = 0;
            arc_list.mNext.h.mIndex = 0;
            arc_list.mNext.h.mOwnId = 0;
        } else {
            FSArchive *tail = arc_list.mName;
            while (tail->mNext != NULL) {
                tail = tail->mNext;
            }
            tail->mNext = archive;
            archive->mPrev = tail;
        }
        archive->mName = FSi_GetPackedName(name, nameLen);
        archive->mFlag |= FS_ARCHIVE_REGISTERED;
        result = TRUE;
    }
    OS_RestoreInterrupts(intr);
    return result;
}

extern UnkStruct_020c84e8 arc_list;

void FS_ReleaseArchiveName(FSArchive *a0) {
    s32 v1;
    FSArchive *v2;
    FSArchive *v3;

    if (a0->mName == 0) {
        return;
    }
    v1 = OS_DisableInterrupts();
    v2 = a0->mNext;
    if (v2 != 0) {
        v2->mPrev = a0->mPrev;
    }
    v3 = a0->mPrev;
    if (v3 != 0) {
        v3->mNext = a0->mNext;
    }
    a0->mName = 0;
    a0->mPrev = 0;
    a0->mNext = 0;
    a0->mFlag &= ~1;
    if (arc_list.mNext.h.mArc == a0) {
        arc_list.mNext.h.mArc = arc_list.mName;
        arc_list.mNext.h.mPos = 0;
        arc_list.mNext.h.mIndex = 0;
        arc_list.mNext.h.mOwnId = 0;
    }
    OS_RestoreInterrupts(v1);
}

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

BOOL FSi_SendCommand(FSFile *file, FSCommandType command);
BOOL FS_WaitAsync(FSFile *file);
FSArchive *FS_FindArchive(const u8 *name, s32 nameLen);
extern FileCommandData current_dir_pos;

void FSi_InitRom(u32 dmaNo);
void FSi_ExecuteAsyncCommand(FSFile *file);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
OSIntrMode OS_DisableInterrupts(void);
FSFile *FSi_NextCommand(FSArchive *archive);
void FSi_ReleaseCommand(FSFile *file, FSResult result);
void OS_WakeupThread(OSThreadQueue *queue);

void FS_SetArchiveProc(FSArchive *archive, FS_ARCHIVE_PROC_FUNC proc, u32 flags) {
    if (flags == 0) {
        proc = NULL;
    } else if (proc == NULL) {
        flags = 0;
    }
    archive->mProc = proc;
    archive->mProcFlag = flags;
}

void FS_NotifyArchiveAsyncEnd(FSArchive *p_arc, FSResult result) {
    if (((p_arc->mFlag & FS_ARCHIVE_ASYNC_BUSY) ? TRUE : FALSE) != 0) {
        FSFile *current = p_arc->mList.mNext;
        FSFile *next;
        p_arc->mFlag &= ~FS_ARCHIVE_ASYNC_BUSY;
        FSi_ReleaseCommand(current, result);
        next = FSi_NextCommand(p_arc);
        if (next != NULL) {
            FSi_ExecuteAsyncCommand(next);
        }
    } else {
        FSFile *file = p_arc->mList.mNext;
        u32 intr = OS_DisableInterrupts();
        file->mError = result;
        p_arc->mFlag &= ~FS_ARCHIVE_SYNC_BUSY;
        OS_WakeupThread(&p_arc->mSyncQ);
        OS_RestoreInterrupts(intr);
    }
}
