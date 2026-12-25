#include "code_0207d19c.h"

BOOL FSi_SendCommand(FSFile *file, FSCommandType command);
BOOL FS_WaitAsync(FSFile *file);
FSArchive *FS_FindArchive(const u8 *name, s32 nameLen);
extern FileCommandData current_dir_pos;
extern int is_init;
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

// Initializes the file system once.
void FS_Init(u32 dmaNo) {
    if (is_init != 0) {
        return;
    }
    is_init = 1;
    FSi_InitRom(dmaNo);
}

// Clears a file record so it is idle and not linked to an archive.
void FS_InitFile(FSFile *file) {
    file->mLink.mPrev = NULL;
    file->mLink.mNext = NULL;
    file->mQueue.mHead = file->mQueue.mTail = NULL;
    file->mArc = NULL;
    file->mCommand = ARCHIVE_COMMAND_UNSET;
    file->mStat = 0;
}

// Starts a path lookup: a leading slash starts at the root of the current archive, an optional "name:" prefix picks a
// loaded archive (returns 0 if it is unknown or not loaded), otherwise it starts at the current directory; the result
// goes to dirPos when that is set, else to fileID.
BOOL FSi_FindPath(FSFile *p_dir, const u8 *path, FSFileID *fileID, FileCommandData *dirPos) {
    FileCommandData pos;
    int i;
    if (path[0] == '/' || path[0] == '\\') {
        pos.h.mOwnId = 0;
        pos.h.mArc = current_dir_pos.h.mArc;
        pos.h.mPos = 0;
        pos.h.mIndex = 0;
        path++;
    } else {
        pos = current_dir_pos;
        for (i = 0; i <= 3; i++) {
            u32 c = path[i];
            if (c == 0 || c == '/' || c == '\\') {
                break;
            }
            if (c == ':') {
                FSArchive *arc = FS_FindArchive(path, i);
                if (arc == NULL) {
                    return FALSE;
                }
                if (!((arc->mFlag & ARCHIVE_FLAG_LOADED) ? TRUE : FALSE)) {
                    return FALSE;
                }
                pos.h.mArc = arc;
                pos.h.mPos = 0;
                pos.h.mIndex = 0;
                pos.h.mOwnId = 0;
                path += i + 1;
                if (*path == '/' || *path == '\\') {
                    path++;
                }
                break;
            }
        }
    }
    p_dir->mArc = pos.h.mArc;
    p_dir->mPath = path;
    p_dir->mArg = pos;
    if (dirPos != NULL) {
        p_dir->mFindDirectory = 1;
        p_dir->mResult = dirPos;
    } else {
        p_dir->mFindDirectory = 0;
        p_dir->mResult = (FileCommandData *) fileID;
    }
    return FSi_SendCommand(p_dir, FS_COMMAND_FIND_PATH);
}

// Reads up to len bytes from the file position; waits for the result unless async is set.
s32 FSi_ReadFileCore(FSFile *p_file, void *dst, s32 len, BOOL async) {
    u32 start = p_file->mPosition;
    int remain = p_file->mProp.w.mUnk_08 - start;
    int requested = len;
    p_file->mArg.p.mUnk_00 = dst;
    if (len > remain) {
        len = remain;
    }
    if (len < 0) {
        len = 0;
    }
    p_file->mArg.p.mUnk_04 = requested;
    p_file->mArg.p.mUnk_08 = len;
    if (!async) {
        p_file->mStat |= FILE_STAT_SYNC;
    }
    FSi_SendCommand(p_file, FS_COMMAND_READ);
    if (!async) {
        if (FS_WaitAsync(p_file)) {
            len = p_file->mPosition - start;
        } else {
            len = -1;
        }
    }
    return len;
}

BOOL FS_ConvertPathToFileID(FSFileID *fileID, const char *path) {
    FSFile file;

    FS_InitFile(&file);
    return FSi_FindPath(&file, path, fileID, 0) != 0;
}
