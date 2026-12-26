#include "code_0207d4d8.h"

OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
OSIntrMode OS_DisableInterrupts(void);
void OS_SleepThread(OSThreadQueue *queue);
u32 FSi_ExecuteSyncCommand(FSFile *file);
BOOL FSi_SendCommand(FSFile *file, FSCommandType command);
BOOL FS_ConvertPathToFileID(FSFileID *fileID, const char *path);

BOOL FS_OpenFileFast(FSFile *file, FSFileID fileID) {
    FSArchive *arc = fileID.mArc;
    if (arc == NULL) {
        return FALSE;
    }
    file->mArc = arc;
    file->mArg.d.mId = fileID;
    if (!FSi_SendCommand(file, FS_COMMAND_OPEN_BY_ID)) {
        return FALSE;
    }
    file->mStat = (file->mStat | FILE_STAT_IS_FILE) & ~FILE_STAT_IS_DIRECTORY;
    return TRUE;
}

BOOL FS_OpenFile(FSFile *file, const char *path) {
    FSFileID fileID;

    if (FS_ConvertPathToFileID(&fileID, path) != FALSE) {
        if (FS_OpenFileFast(file, fileID) != FALSE) {
            return TRUE;
        }
    }
    return FALSE;
}

u32 FS_CloseFile(FSFile *file) {
    if (FSi_SendCommand(file, 8) == FALSE) {
        return 0;
    }
    file->mArc = 0;
    file->mCommand = ARCHIVE_COMMAND_UNSET;
    file->mStat &= ~(FILE_STAT_IS_FILE | FILE_STAT_IS_DIRECTORY);
    return 1;
}

// Waits until the file's pending command is done; returns whether it succeeded.
BOOL FS_WaitAsync(FSFile *file) {
    BOOL needsRun = FALSE;
    u32 intr = OS_DisableInterrupts();
    if (((file->mStat & FILE_STAT_BUSY) ? TRUE : FALSE)) {
        needsRun = !(file->mStat & (FILE_STAT_STARTED | FILE_STAT_SYNC));
        if (needsRun) {
            file->mStat |= FILE_STAT_SYNC;
            do {
                OS_SleepThread(&file->mQueue);
            } while (!(file->mStat & FILE_STAT_STARTED));
        } else {
            do {
                OS_SleepThread(&file->mQueue);
            } while (((file->mStat & FILE_STAT_BUSY) ? TRUE : FALSE));
        }
    }
    OS_RestoreInterrupts(intr);
    if (needsRun) {
        return FSi_ExecuteSyncCommand(file);
    }
    return file->mError == 0;
}
