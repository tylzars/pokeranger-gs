#include "code_0207c77c.h"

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
    archive = arc_list.mUnk_00;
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
        if (arc_list.mUnk_00 == NULL) {
            arc_list.mUnk_00 = archive;
            arc_list.mUnk_04.h.mArc = archive;
            arc_list.mUnk_04.h.mPos = 0;
            arc_list.mUnk_04.h.mIndex = 0;
            arc_list.mUnk_04.h.mOwnId = 0;
        } else {
            FSArchive *tail = arc_list.mUnk_00;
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
